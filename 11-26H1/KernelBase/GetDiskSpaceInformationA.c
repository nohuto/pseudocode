/*
 * XREFs of GetDiskSpaceInformationA @ 0x180190C10
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetDiskSpaceInformationW @ 0x180190C90 (GetDiskSpaceInformationW.c)
 */

HRESULT __stdcall GetDiskSpaceInformationA(LPCSTR rootPath, DISK_SPACE_INFORMATION *diskSpaceInfo)
{
  const CHAR *v3; // rdx
  HRESULT result; // eax
  HRESULT DiskSpaceInformationW; // ebx
  _UNICODE_STRING rootPatha; // [rsp+20h] [rbp-18h] BYREF

  v3 = "\\";
  if ( rootPath )
    v3 = rootPath;
  rootPatha = 0LL;
  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&rootPatha, v3) )
  {
    DiskSpaceInformationW = GetDiskSpaceInformationW(rootPatha.Buffer, diskSpaceInfo);
    RtlFreeUnicodeString(&rootPatha);
    return DiskSpaceInformationW;
  }
  else
  {
    result = NtCurrentTeb()->LastErrorValue;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
