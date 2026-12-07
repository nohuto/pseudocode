/*
 * XREFs of xxxShowScrollBar
 * Callers:
 *     NtUserShowScrollBar
 * Callees:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     _InitPwSB
 *     GetScrollbarTypeString
 *     WPP_RECORDER_AND_TRACE_SF_qll
 *     WPP_RECORDER_AND_TRACE_SF_qslll
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxShowScrollBar(__int64 *a1, __int64 a2, int a3)
{
  int v3; // esi
  int v4; // ebx
  int v5; // r13d
  int v6; // ebp
  int v7; // r14d
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // r12
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  void *v14; // r9
  __int64 *v15; // rdx
  int v16; // r14d
  int v17; // r14d
  __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // ecx
  char v21; // r14
  char v22; // bp
  __int64 v23; // rax
  __int64 v25; // [rsp+20h] [rbp-88h]
  __int64 v26; // [rsp+28h] [rbp-80h]
  __int64 v27; // [rsp+30h] [rbp-78h]
  __int64 v28; // [rsp+38h] [rbp-70h]
  char v29; // [rsp+B8h] [rbp+10h]

  v3 = 0;
  v4 = a3;
  v5 = 0;
  v6 = 0;
  v7 = a2;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    GetScrollbarTypeString(v7, v12, v13, *(_QWORD *)(UserSessionState + 56744));
    v4 = a3;
    WPP_RECORDER_AND_TRACE_SF_qslll(WPP_GLOBAL_Control->Logger, v10, v29, v14, v25, v26, v27, v28);
  }
  v15 = a1 + 5;
  if ( v7 )
  {
    v16 = v7 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        v18 = W32GetUserSessionState(v9, v15);
        LOBYTE(v3) = v4 != 0;
        xxxShowWindowEx((const struct tagWND *)a1, v4 != 0, v3 & 0x10000 | *(_DWORD *)(v18 + 54352) & 0x10000);
        return 1LL;
      }
      if ( v17 == 1 )
      {
        v6 = 3145728;
      }
    }
    else
    {
      v6 = 0x200000;
    }
  }
  else
  {
    v6 = 0x100000;
  }
  v19 = *v15;
  v20 = *(_DWORD *)(v19 + 28);
  if ( v4 )
  {
    if ( (v6 & v20) != v6 )
    {
      v5 = 1;
      *(_DWORD *)(v19 + 28) = v6 | v20;
    }
    if ( !a1[19] )
    {
      InitPwSB(a1);
    }
  }
  else
  {
    if ( (v20 & v6) == 0 )
    {
      return 1LL;
    }
    v5 = 1;
    *(_DWORD *)(v19 + 28) = v20 & ~v6;
  }
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v22 = 0;
    }
    if ( v21 || v22 )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
      WPP_RECORDER_AND_TRACE_SF_qll(WPP_GLOBAL_Control->Logger, v21, v22, *(void **)(v23 + 56744), v25, v26, v27, v28);
    }
    xxxSetWindowPos((struct tagWND *)a1, 0LL, 0, 0, 0, 0, 55);
  }
  return 1LL;
}
