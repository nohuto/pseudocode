/*
 * XREFs of SetCurrentDirectoryW @ 0x1801052A0
 * Callers:
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180006B4C (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetCurrentDirectoryW(LPCWSTR lpPathName)
{
  NTSTATUS inited; // eax
  NTSTATUS v3; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( lpPathName )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
    if ( inited >= 0 )
    {
      inited = RtlSetCurrentDirectory_U(&DestinationString);
      if ( inited >= 0 )
        return 1;
    }
    v3 = inited;
  }
  else
  {
    v3 = -1073741811;
  }
  BaseSetLastNTError(v3);
  return 0;
}
