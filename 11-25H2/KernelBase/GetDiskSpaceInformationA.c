/*
 * XREFs of GetDiskSpaceInformationA @ 0x180192050
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069390 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetDiskSpaceInformationW @ 0x1801920D0 (GetDiskSpaceInformationW.c)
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
