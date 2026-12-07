/*
 * XREFs of ?xxxInterceptSetSnapArrangementPos@WindowActions@@YAXPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@WindowArrangement@@K@Z
 * Callers:
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 * Callees:
 *     ?SaveShellRequestedOperationData@@YA_NPEAUtagWND@@AEBUtagRECT@@W4State@AdvancedWindowPos@@K@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_dddddds
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendTransformableMessageTimeout
 */

char __fastcall WindowActions::xxxInterceptSetSnapArrangementPos(struct tagWND *a1, __int128 *a2, int a3, int a4)
{
  char v8; // si
  char v9; // di
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  int v12; // ecx
  int v13; // edx
  int v14; // r9d
  int v15; // eax
  int v16; // eax
  char result; // al
  char v18; // r12
  char v19; // r15
  int v20; // ebx
  int v21; // edi
  int v22; // esi
  int v23; // r14d
  void *v24; // r9
  const char *v25; // rax
  int v27; // [rsp+90h] [rbp-49h] BYREF
  int v28; // [rsp+94h] [rbp-45h]
  int v29; // [rsp+9Ch] [rbp-3Dh]
  int v30; // [rsp+A0h] [rbp-39h]
  int v31; // [rsp+A4h] [rbp-35h]
  int v32; // [rsp+A8h] [rbp-31h]
  int v33; // [rsp+B8h] [rbp-21h]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    v10 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x3Fu,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v10);
  }
  memset_0(&v27, 0, 0x60uLL);
  v12 = *(_DWORD *)a2;
  v13 = *((_DWORD *)a2 + 1);
  v14 = v28 | 1;
  v15 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  v33 = 3;
  v31 = v15;
  v16 = *((_DWORD *)a2 + 3) - v13;
  v28 |= 1u;
  v29 = v12;
  v30 = v13;
  v27 = 38;
  v32 = v16;
  if ( a3 != 2 )
  {
    v27 = 54;
    if ( a3 == 1 )
    {
      v28 = v14 | 2;
    }
  }
  result = SaveShellRequestedOperationData(a1, a2, 3, a4);
  if ( result )
  {
    v27 |= 0x400u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v19 = 0;
    }
    if ( v18 || v19 )
    {
      v20 = *((_DWORD *)a2 + 3);
      v21 = *((_DWORD *)a2 + 2);
      v22 = *((_DWORD *)a2 + 1);
      v23 = *(_DWORD *)a2;
      v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v25 = "no";
      if ( a3 == 2 )
      {
        v25 = "forground";
      }
      WPP_RECORDER_AND_TRACE_SF_dddddds(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        v24,
        5u,
        4u,
        0x40u,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        v23,
        v22,
        v21,
        v20,
        v31,
        v32,
        v25);
    }
    return xxxSendTransformableMessageTimeout(a1, 0x346u, 0, 0, 0LL, 1, 1);
  }
  return result;
}
