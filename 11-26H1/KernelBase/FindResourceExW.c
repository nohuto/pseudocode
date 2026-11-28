/*
 * XREFs of FindResourceExW @ 0x1800891C0
 * Callers:
 *     GetStringTableEntry @ 0x1800879D0 (GetStringTableEntry.c)
 *     FindResourceW @ 0x1800891A0 (FindResourceW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseDllMapResourceIdW @ 0x180089320 (BaseDllMapResourceIdW.c)
 *     BaseDllFreeResourceId @ 0x180089480 (BaseDllFreeResourceId.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRSRC __stdcall FindResourceExW(HMODULE hModule, LPCWSTR lpType, LPCWSTR lpName, WORD wLanguage)
{
  ULONG_PTR v4; // rdi
  int Resource_U; // ebx
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+28h] [rbp-40h] BYREF
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+30h] [rbp-38h] BYREF

  v4 = wLanguage;
  ResourceDataEntry = 0LL;
  ResourceInfo.Name = 0LL;
  ResourceInfo.Type = BaseDllMapResourceIdW(lpType);
  if ( ResourceInfo.Type == -1LL )
  {
    Resource_U = -1073741811;
  }
  else
  {
    ResourceInfo.Name = BaseDllMapResourceIdW(lpName);
    if ( ResourceInfo.Name == -1LL )
    {
      Resource_U = -1073741811;
    }
    else
    {
      ResourceInfo.Language = v4;
      ResourceDataEntry = 0LL;
      if ( !hModule )
        hModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
      Resource_U = LdrFindResource_U(hModule, &ResourceInfo, 3u, &ResourceDataEntry);
    }
  }
  if ( ResourceInfo.Type - 0x10000 <= 0xFFFFFFFFFFFEFFFEuLL )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)ResourceInfo.Type);
  if ( ResourceInfo.Name - 0x10000 <= 0xFFFFFFFFFFFEFFFEuLL )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)ResourceInfo.Name);
  if ( Resource_U >= 0 )
    return (HRSRC)ResourceDataEntry;
  BaseSetLastNTError(Resource_U);
  return 0LL;
}
