/*
 * XREFs of rimDigitizerActiveBitPolicyUpdateStateAndApply
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmRemoveContactSuppressionReasons
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

int __fastcall rimDigitizerActiveBitPolicyUpdateStateAndApply(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // edx
  _UNKNOWN **v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  char v7; // di
  char v8; // si
  void *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12; // di
  char v13; // si
  void *v14; // r9
  unsigned int v16; // [rsp+40h] [rbp-18h]
  unsigned int v17; // [rsp+40h] [rbp-18h]

  v3 = a2[611];
  if ( (v3 & 0x1000002) == 0x1000000 )
  {
    RIMCmAddContactSuppressionReasons(a1, a2, 0x40u);
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v4 = &WPP_RECORDER_INITIALIZED;
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = *a2;
      v9 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6) + 20520);
      LODWORD(v4) = WPP_RECORDER_AND_TRACE_SF_d(
                      WPP_GLOBAL_Control->Logger,
                      v7,
                      v8,
                      v9,
                      4u,
                      1u,
                      0x2Bu,
                      (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
                      v16);
    }
  }
  else
  {
    LODWORD(v4) = a2[2];
    if ( ((unsigned __int8)v4 & 0x40) != 0 && (v3 & 2) != 0 )
    {
      RIMCmRemoveContactSuppressionReasons(a1, a2, 0x40u);
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v4 = &WPP_RECORDER_INITIALIZED;
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = *a2;
        v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11) + 20520);
        LODWORD(v4) = WPP_RECORDER_AND_TRACE_SF_d(
                        WPP_GLOBAL_Control->Logger,
                        v12,
                        v13,
                        v14,
                        4u,
                        1u,
                        0x2Cu,
                        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
                        v17);
      }
    }
  }
  return (int)v4;
}
