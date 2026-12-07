/*
 * XREFs of KeRestoreSupervisorState
 * Callers:
 *     IopLiveDumpProcessCorralStateChange
 *     KdExitDebugger
 *     KiFreezeTargetExecution
 * Callees:
 *     KiRestoreIptState
 *     RtlXRestoreS
 */

unsigned __int64 __fastcall KeRestoreSupervisorState(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // r9
  unsigned __int64 result; // rax

  v2 = a1;
  if ( a1 )
  {
    v3 = a2 & 0x100;
    if ( (KeFeatureBits & 0x800000) != 0 && KeEnabledSupervisorXStateFeatures )
    {
      result = RtlXRestoreS(a1 - 512, a2 & KeEnabledSupervisorXStateFeatures);
    }
    if ( *(_DWORD *)&KeNumberProcessorsGroup0[13] )
    {
      if ( v3 )
      {
        return KiRestoreIptState((unsigned __int64 *)(v2
                                                    + 64
                                                    + SharedUserData.XState.AllFeatureSize
                                                    - (unsigned __int64)SharedUserData.XState.Size));
      }
    }
  }
  return result;
}
