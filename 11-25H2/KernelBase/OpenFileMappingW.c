/*
 * XREFs of OpenFileMappingW @ 0x180067F50
 * Callers:
 *     OutputDebugStringA @ 0x1800C52F0 (OutputDebugStringA.c)
 *     OpenFileMappingFromApp @ 0x18010EF00 (OpenFileMappingFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x180068820 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall OpenFileMappingW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  int v4; // edi
  void *v5; // rsi
  int NamedObjectDirectory; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-60h] BYREF
  int v9; // [rsp+30h] [rbp-50h]
  int v10; // [rsp+34h] [rbp-4Ch]
  void *v11; // [rsp+38h] [rbp-48h]
  int v12; // [rsp+40h] [rbp-40h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  void *v14; // [rsp+B0h] [rbp+30h] BYREF
  HANDLE SectionHandle; // [rsp+B8h] [rbp+38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v10 = 0;
  SectionHandle = 0LL;
  DestinationString = 0LL;
  if ( lpName )
  {
    v14 = 0LL;
    if ( bInheritHandle )
    {
      v9 = 24;
      v11 = 0LL;
      v12 = 1;
      RtlInitUnicodeString(&DestinationString, lpName);
      v5 = v11;
      v4 = v12 != 0 ? 2 : 0;
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, lpName);
      v4 = 0;
      v5 = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v14);
    if ( NamedObjectDirectory < 0 )
      goto LABEL_11;
    ObjectAttributes.RootDirectory = v14;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = v4 | 0x80;
    ObjectAttributes.SecurityDescriptor = v5;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
    if ( dwDesiredAccess == 1 )
    {
      dwDesiredAccess = 4;
    }
    else if ( (dwDesiredAccess & 0x20) != 0 )
    {
      dwDesiredAccess = dwDesiredAccess & 0xFFFFFFD7 | 8;
    }
    NamedObjectDirectory = NtOpenSection(&SectionHandle, dwDesiredAccess, &ObjectAttributes);
    if ( NamedObjectDirectory >= 0 )
    {
      return SectionHandle;
    }
    else
    {
LABEL_11:
      BaseSetLastNTError(NamedObjectDirectory);
      return 0LL;
    }
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
}
