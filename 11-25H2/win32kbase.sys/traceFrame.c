/*
 * XREFs of traceFrame
 * Callers:
 *     RIMFixUpCompleteFrame
 * Callees:
 *     tracePointerInfo
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall traceFrame(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // bl
  _UNKNOWN **v5; // rdx
  char v6; // di
  __int64 UserSessionState; // rax
  unsigned int v8; // ebp
  __int64 result; // rax
  int *v10; // rdi
  char v11; // si
  char v12; // r15
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // [rsp+40h] [rbp-28h]

  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = &WPP_RECORDER_INITIALIZED;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, &WPP_RECORDER_INITIALIZED, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v6,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x2Cu,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
    v5 = &WPP_RECORDER_INITIALIZED;
  }
  v8 = 0;
  result = *(unsigned int *)(a1 + 24);
  if ( (_DWORD)result )
  {
    v10 = (int *)(*(_QWORD *)(a1 + 232) + 16LL);
    do
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = *((unsigned __int16 *)v10 - 4);
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, a3);
        LODWORD(v15) = v13;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(v14 + 20520),
          4u,
          1u,
          0x2Du,
          &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
          v15);
      }
      tracePointerInfo(v10, (__int64)v5, a3);
      result = *(unsigned int *)(a1 + 24);
      v5 = &WPP_RECORDER_INITIALIZED;
      ++v8;
      v10 += 58;
    }
    while ( v8 < (unsigned int)result );
  }
  return result;
}
