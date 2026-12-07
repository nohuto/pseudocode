/*
 * XREFs of MmUnloadSystemImage
 * Callers:
 *     IopDeleteDriver
 *     IopLoadDriver
 *     MiApplyHotPatchToLoadedDriver
 *     NtSetSystemInformation
 *     PnpReplacePartitionUnit
 *     PnprLoadPluginDriver
 * Callees:
 *     MiUnloadSystemImage
 *     PdcCreateWatchdogAroundClientCall
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall MmUnloadSystemImage(unsigned int *P)
{
  _EJOB *v2; // rbx
  char v3; // di
  __int64 v4; // rcx
  _DWORD *CurrentServerSiloGlobals; // r8
  __int64 v6; // r9
  _EJOB *v7; // rax

  v2 = 0LL;
  v3 = 0;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( CurrentServerSiloGlobals[334] < (unsigned int)(unsigned __int16)NtBuildNumber )
  {
    v7 = (_EJOB *)PdcCreateWatchdogAroundClientCall(v4, (unsigned __int16)NtBuildNumber, CurrentServerSiloGlobals, v6);
    v2 = PsAttachSiloToCurrentThread(v7);
    v3 = 1;
  }
  MiUnloadSystemImage(P);
  if ( v3 )
  {
    PsDetachSiloFromCurrentThread(v2);
  }
  return 0LL;
}
