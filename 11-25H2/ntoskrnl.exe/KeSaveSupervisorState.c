/*
 * XREFs of KeSaveSupervisorState
 * Callers:
 *     IopLiveDumpCollectPages
 *     IopLiveDumpProcessCorralStateChange
 *     KdEnterDebugger
 *     KeBugCheck2
 *     KiFreezeTargetExecution
 * Callees:
 *     KiSaveIptState
 *     RtlXSaveS
 */

void __fastcall KeSaveSupervisorState(__int64 a1, __int64 a2)
{
  int v2; // et0
  __int64 v3; // r11
  unsigned __int64 v5; // rdx

  if ( a1 )
  {
    v2 = *(_DWORD *)&KeNumberProcessorsGroup0[13];
    v3 = a2;
    if ( v2 && (a2 & 0x100) != 0 )
    {
      KiSaveIptState((unsigned __int64 *)(a1
                                        + SharedUserData.XState.AllFeatureSize
                                        - (unsigned __int64)SharedUserData.XState.Size
                                        + 64));
    }
    if ( (KeFeatureBits & 0x800000) != 0 )
    {
      if ( KeEnabledSupervisorXStateFeatures )
      {
        v5 = KeEnabledSupervisorXStateFeatures & v3;
        *(_QWORD *)(a1 + 8) = KeEnabledSupervisorXStateFeatures & v3;
        RtlXSaveS(a1 - 512, v5);
      }
    }
  }
}
