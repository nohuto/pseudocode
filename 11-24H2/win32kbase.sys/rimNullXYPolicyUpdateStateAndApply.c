/*
 * XREFs of rimNullXYPolicyUpdateStateAndApply
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmRemoveContactSuppressionReasons
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall rimNullXYPolicyUpdateStateAndApply(__int64 a1, unsigned int *a2, __int64 a3, int a4)
{
  int v6; // esi
  char v7; // r14
  char v8; // r15
  unsigned int v9; // ebx
  __int64 UserSessionState; // rax
  unsigned int v11; // r8d
  char v12; // si
  char v13; // r14
  unsigned int v14; // ebx
  __int64 v15; // rax

  if ( *(_DWORD *)(a1 + 24) == 5 )
  {
    if ( !(_DWORD)a3 && !a4 )
    {
      RIMCmRemoveContactSuppressionReasons(a1, a2, 0x20u);
      return;
    }
    v6 = 2;
    if ( (a2[611] & 6) == 2 )
    {
      v6 = 32;
    }
    else
    {
      v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = *a2;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(UserSessionState + 20520),
          4u,
          1u,
          0x2Du,
          (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
          v9);
      }
    }
    v11 = v6;
    goto LABEL_28;
  }
  if ( (_DWORD)a3 || a4 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = *a2;
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v15 + 20520),
        4u,
        1u,
        0x2Eu,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
        v14);
    }
    v11 = 2;
LABEL_28:
    RIMCmAddContactSuppressionReasons(a1, a2, v11);
    a2[611] |= 0x8000u;
  }
}
