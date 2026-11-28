/*
 * XREFs of CopySid @ 0x1800C77E0
 * Callers:
 *     AppXGetPackageSid @ 0x1800C7390 (AppXGetPackageSid.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x180119B8C (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall CopySid(DWORD nDestinationSidLength, PSID pDestinationSid, PSID pSourceSid)
{
  int v3; // eax

  v3 = RtlCopySid(nDestinationSidLength, pDestinationSid, pSourceSid);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
