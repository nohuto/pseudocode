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
  __int64 v18; // rdx
  char v19; // r12
  char v20; // r15
  int v21; // ebx
  int v22; // edi
  int v23; // esi
  int v24; // r14d
  void *v25; // r9
  const char *v26; // rax
  int v28; // [rsp+90h] [rbp-49h] BYREF
  int v29; // [rsp+94h] [rbp-45h]
  int v30; // [rsp+9Ch] [rbp-3Dh]
  int v31; // [rsp+A0h] [rbp-39h]
  int v32; // [rsp+A4h] [rbp-35h]
  int v33; // [rsp+A8h] [rbp-31h]
  int v34; // [rsp+B8h] [rbp-21h]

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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x41u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v10);
  }
  memset_0(&v28, 0, 0x60uLL);
  v12 = *(_DWORD *)a2;
  v13 = *((_DWORD *)a2 + 1);
  v14 = v29 | 1;
  v15 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  v34 = 3;
  v32 = v15;
  v16 = *((_DWORD *)a2 + 3) - v13;
  v29 |= 1u;
  v30 = v12;
  v31 = v13;
  v28 = 38;
  v33 = v16;
  if ( a3 != 2 )
  {
    v28 = 54;
    if ( a3 == 1 )
    {
      v29 = v14 | 2;
    }
  }
  result = SaveShellRequestedOperationData(a1, a2, 3, a4);
  if ( result )
  {
    v28 |= 0x400u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v20 = 0;
    }
    if ( v19 || v20 )
    {
      v21 = *((_DWORD *)a2 + 3);
      v22 = *((_DWORD *)a2 + 2);
      v23 = *((_DWORD *)a2 + 1);
      v24 = *(_DWORD *)a2;
      v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18) + 56744);
      v26 = "no";
      if ( a3 == 2 )
      {
        v26 = "forground";
      }
      WPP_RECORDER_AND_TRACE_SF_dddddds(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        v25,
        5u,
        4u,
        0x42u,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        v24,
        v23,
        v22,
        v21,
        v32,
        v33,
        v26);
    }
    return xxxSendTransformableMessageTimeout(a1, 0x346u, 0, 0, 0LL, 1, 1);
  }
  return result;
}
