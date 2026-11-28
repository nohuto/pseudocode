/*
 * XREFs of SetCurrentDirectoryA @ 0x180114310
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 */

BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)
{
  int v2; // eax
  BOOL v3; // ebx
  _UNICODE_STRING name; // [rsp+20h] [rbp-18h] BYREF

  name = 0LL;
  if ( lpPathName )
  {
    if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&name, lpPathName) )
    {
      v2 = RtlSetCurrentDirectory_U(&name);
      if ( v2 >= 0 )
      {
LABEL_4:
        v3 = 1;
LABEL_5:
        RtlFreeUnicodeString(&name);
        return v3;
      }
      if ( name.Length <= 2u || *name.Buffer != 34 )
      {
LABEL_12:
        BaseSetLastNTError(v2);
        v3 = 0;
        goto LABEL_5;
      }
      RtlFreeUnicodeString(&name);
      if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&name, lpPathName + 1) )
      {
        v2 = RtlSetCurrentDirectory_U(&name);
        if ( v2 >= 0 )
          goto LABEL_4;
        goto LABEL_12;
      }
    }
  }
  else
  {
    BaseSetLastNTError(-1073741811);
  }
  return 0;
}
