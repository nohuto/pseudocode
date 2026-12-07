/*
 * XREFs of rimConfidenceBitPolicyUpdateStateAndApply
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     EtwTraceTouchPadConfidenceCleared
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmRemoveContactSuppressionReasons
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall rimConfidenceBitPolicyUpdateStateAndApply(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // ebp
  __int64 result; // rax
  _DWORD *v7; // rbx
  char v8; // bp
  char v9; // r14
  void *v10; // r9
  unsigned int IsContactDeliveringPointerData; // eax
  _BOOL8 v12; // rdx
  char v13; // bp
  char v14; // r14
  void *v15; // r9
  unsigned int v16; // [rsp+40h] [rbp-18h]
  unsigned int v17; // [rsp+40h] [rbp-18h]

  v3 = a3;
  if ( (_DWORD)a3 )
  {
    v7 = a2 + 611;
  }
  else
  {
    result = *(unsigned int *)(a1 + 368);
    if ( (result & 4) == 0 )
    {
      goto LABEL_4;
    }
    v7 = a2 + 611;
    if ( (a2[611] & 0x4000) != 0 )
    {
      goto LABEL_4;
    }
  }
  if ( *(_DWORD *)(a1 + 24) == 7 && (a2[2] & 0x10) == 0 )
  {
    IsContactDeliveringPointerData = RIMCmIsContactDeliveringPointerData((__int64)a2);
    v12 = (*v7 & 4) != 0 && (a2[681] & 4) == 0;
    EtwTraceTouchPadConfidenceCleared(*a2, v12, IsContactDeliveringPointerData);
  }
  if ( v3 )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = *a2;
      v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3) + 20520);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        v15,
        4u,
        1u,
        0x29u,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
        v17);
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = *a2;
      v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3) + 20520);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        v10,
        4u,
        1u,
        0x2Au,
        (GUID *)&WPP_3dca57b3ab913ba8c52471887c34582c_Traceguids,
        v16);
    }
  }
  result = RIMCmAddContactSuppressionReasons(a1, a2, 0x10u);
  a2[611] |= 0x8000u;
LABEL_4:
  if ( *(_DWORD *)(a1 + 24) == 7 )
  {
    result = a2[2];
    if ( (result & 0x10) != 0 )
    {
      result = a2[611] & 0x1004000;
      if ( (_DWORD)result == 16793600 )
      {
        return RIMCmRemoveContactSuppressionReasons(a1, a2, 0x10u);
      }
    }
  }
  return result;
}
