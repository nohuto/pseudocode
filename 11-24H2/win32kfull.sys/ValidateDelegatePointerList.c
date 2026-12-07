/*
 * XREFs of ValidateDelegatePointerList
 * Callers:
 *     ?DelegateCapturePointersMitOn@@YAHIPEAI0@Z
 * Callees:
 *     ?PointerDelegateGetClient@@YAHGKPEAUtagDELEGATEPOINTERMAP@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetLastNtError
 *     WPP_RECORDER_AND_TRACE_SF_LLL
 */

__int64 __fastcall ValidateDelegatePointerList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v5; // r14
  unsigned int v6; // edi
  unsigned int v7; // ebx
  unsigned int v8; // esi
  int *v9; // rdx
  int v10; // r14d
  unsigned int *v11; // rdx
  unsigned int v12; // r13d
  char v13; // di
  char v14; // r12
  __int64 UserSessionState; // rax
  char v17; // di
  __int64 v18; // rax
  __int64 v19; // [rsp+20h] [rbp-98h]
  __int64 v20; // [rsp+28h] [rbp-90h]
  __int64 v21; // [rsp+38h] [rbp-80h]
  unsigned int v22; // [rsp+C0h] [rbp+8h]

  v22 = a1;
  v4 = a3;
  v5 = a2;
  v6 = a1;
  PtiCurrent(a1, a2);
  v7 = 1;
  v8 = 0;
  while ( v8 < v6 )
  {
    v9 = (int *)(v5 + 4LL * v8);
    if ( (unsigned __int64)v9 >= MmUserProbeAddress )
    {
      v9 = (int *)MmUserProbeAddress;
    }
    v10 = *v9;
    v11 = (unsigned int *)(v4 + 4LL * v8);
    if ( (unsigned __int64)v11 >= MmUserProbeAddress )
    {
      v11 = (unsigned int *)MmUserProbeAddress;
    }
    v12 = *v11;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v13 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_LLL(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(UserSessionState + 56744),
        v19,
        v20,
        0x17u,
        v21);
    }
    if ( !v10 || HIWORD(v10) || !v12 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        LOBYTE(v7) = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_LLL(
          WPP_GLOBAL_Control->Logger,
          v7,
          v17,
          *(void **)(v18 + 56744),
          v19,
          v20,
          0x18u,
          v21);
      }
      return 0;
    }
    PointerDelegateGetClient(
      (unsigned __int16)v10,
      v12,
      (struct tagDELEGATEPOINTERMAP *)(a4 + ((unsigned __int64)v8++ << 7)));
    v6 = v22;
    v4 = a3;
    v5 = a2;
  }
  return v7;
}
