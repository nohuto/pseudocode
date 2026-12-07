/*
 * XREFs of ACPIDevicePowerProcessPhase5WarmEjectSubPhase2
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     ACPIDockFindCorrespondingDock
 *     ACPIGet
 *     AMLIIsNamedChildPresent
 *     WPP_RECORDER_SF_qLqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase5WarmEjectSubPhase2(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // esi
  char *CorrespondingDock; // rax
  __int64 v5; // rdx
  const char *v6; // rax
  const char *v7; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  v3 = 0;
  *(_DWORD *)(a1 + 212) = 0;
  if ( !AMLIIsNamedChildPresent(*(__int64 **)(v1 + 760), 1262699615) )
  {
    goto LABEL_11;
  }
  CorrespondingDock = ACPIDockFindCorrespondingDock(v1);
  if ( !CorrespondingDock || *((_DWORD *)CorrespondingDock + 50) != 2 )
  {
    goto LABEL_11;
  }
  *((_DWORD *)CorrespondingDock + 50) = 1;
  KdDisableDebugger();
  v3 = ACPIGet((__int64 *)v1, 1262699615, 546308096, 0LL, 4, (__int64)ACPIDeviceCompleteGenericPhase, a1, 0LL, 0LL);
  KdEnableDebugger();
  v5 = *(_QWORD *)(v1 + 8);
  v6 = byte_140073290;
  if ( (v5 & 0x200000000000LL) != 0 )
  {
    v7 = *(const char **)(v1 + 608);
    if ( (v5 & 0x400000000000LL) != 0 )
    {
      v6 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v7 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x5Bu,
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      v3,
      v1,
      v7,
      v6);
  }
  result = 259LL;
  if ( v3 != 259 )
  {
LABEL_11:
    ACPIDeviceCompleteGenericPhase(0LL, v3, 0LL, a1);
    return 0LL;
  }
  return result;
}
