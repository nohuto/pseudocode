/*
 * XREFs of LoadMUIFileV @ 0x180291654
 * Callers:
 *     LoadMUIFile @ 0x180291250 (LoadMUIFile.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180013600 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     GetOSType @ 0x18029111C (GetOSType.c)
 *     MapMUIFile @ 0x180291474 (MapMUIFile.c)
 *     ValidateMUIFile @ 0x1802915C4 (ValidateMUIFile.c)
 */

HMODULE LoadMUIFileV(HMODULE a1, const unsigned __int16 *a2, ...)
{
  HMODULE v4; // rbx
  int v5; // ebx
  char OSType; // al
  HMODULE v7; // rax
  wchar_t Buffer[264]; // [rsp+30h] [rbp-238h] BYREF
  va_list va; // [rsp+280h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !a1 )
    return 0LL;
  v4 = 0LL;
  if ( (int)StringCchVPrintfW(Buffer, 260LL, a2, va) >= 0 )
  {
    v5 = GetOSType() & 0x26;
    OSType = GetOSType();
    v7 = MapMUIFile((const WCHAR *)Buffer, OSType & 0x38, v5);
    v4 = v7;
    if ( v7 )
    {
      if ( !(unsigned int)ValidateMUIFile(a1, v7) )
      {
        if ( ((unsigned __int8)v4 & 1) != 0 )
          UnmapViewOfFile(v4);
        else
          FreeLibrary(v4);
        return 0LL;
      }
    }
  }
  return v4;
}
