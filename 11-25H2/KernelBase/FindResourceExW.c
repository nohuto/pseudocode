/*
 * XREFs of FindResourceExW @ 0x180093610
 * Callers:
 *     GetStringTableEntry @ 0x180091970 (GetStringTableEntry.c)
 *     FindResourceW @ 0x1800F0D40 (FindResourceW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseDllMapResourceIdW @ 0x180093780 (BaseDllMapResourceIdW.c)
 *     BaseDllFreeResourceId @ 0x1800938F0 (BaseDllFreeResourceId.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

HRSRC __stdcall FindResourceExW(HMODULE hModule, LPCWSTR lpType, LPCWSTR lpName, WORD wLanguage)
{
  ULONG_PTR v4; // rbx
  int Resource_U; // edx
  int v9; // [rsp+20h] [rbp-48h]
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+28h] [rbp-40h] BYREF
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+30h] [rbp-38h] BYREF

  v4 = wLanguage;
  ResourceDataEntry = 0LL;
  ResourceInfo.Name = 0LL;
  ResourceInfo.Type = BaseDllMapResourceIdW(lpType);
  if ( ResourceInfo.Type == -1LL )
  {
    Resource_U = -1073741811;
    v9 = -1073741811;
  }
  else
  {
    ResourceInfo.Name = BaseDllMapResourceIdW(lpName);
    if ( ResourceInfo.Name == -1LL )
    {
      Resource_U = -1073741811;
      v9 = -1073741811;
    }
    else
    {
      ResourceInfo.Language = v4;
      ResourceDataEntry = 0LL;
      if ( !hModule )
        hModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
      Resource_U = LdrFindResource_U(hModule, &ResourceInfo, 3u, &ResourceDataEntry);
      v9 = Resource_U;
    }
  }
  if ( ResourceInfo.Type - 0x10000 <= 0xFFFFFFFFFFFEFFFEuLL )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)ResourceInfo.Type);
    Resource_U = v9;
  }
  if ( ResourceInfo.Name - 0x10000 <= 0xFFFFFFFFFFFEFFFEuLL )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)ResourceInfo.Name);
    Resource_U = v9;
  }
  if ( Resource_U >= 0 )
    return (HRSRC)ResourceDataEntry;
  BaseSetLastNTError(Resource_U);
  return 0LL;
}
