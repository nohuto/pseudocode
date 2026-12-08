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

__int64 __fastcall xxxShowScrollBar(struct tagWND *a1, int a2, int a3)
{
  int v3; // esi
  int v4; // ebx
  int v5; // r13d
  int v6; // ebp
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // r12
  void *v11; // r9
  int v12; // r14d
  int v13; // r14d
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  int v16; // ecx
  char v17; // r14
  char v18; // bp
  __int64 v19; // rax
  __int64 v21; // [rsp+20h] [rbp-88h]
  __int64 v22; // [rsp+28h] [rbp-80h]
  __int64 v23; // [rsp+30h] [rbp-78h]
  __int64 v24; // [rsp+38h] [rbp-70h]
  char v25; // [rsp+B8h] [rbp+10h]

  v3 = 0;
  v4 = a3;
  v5 = 0;
  v6 = 0;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    W32GetUserSessionState(WPP_GLOBAL_Control);
    GetScrollbarTypeString(a2);
    v4 = a3;
    WPP_RECORDER_AND_TRACE_SF_qslll(WPP_GLOBAL_Control->Logger, v10, v25, v11, v21, v22, v23, v24);
  }
  if ( a2 )
  {
    v12 = a2 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        UserSessionState = W32GetUserSessionState(v9);
        LOBYTE(v3) = v4 != 0;
        xxxShowWindowEx(
          a1,
          v3 | *(_DWORD *)(UserSessionState + 54352) & 0x10000u,
          v3 & 0x10000 | *(_DWORD *)(UserSessionState + 54352) & 0x10000);
        return 1LL;
      }
      if ( v13 == 1 )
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
  v15 = *((_QWORD *)a1 + 5);
  v16 = *(_DWORD *)(v15 + 28);
  if ( v4 )
  {
    if ( (v6 & v16) != v6 )
    {
      v5 = 1;
      *(_DWORD *)(v15 + 28) = v6 | v16;
    }
    if ( !*((_QWORD *)a1 + 19) )
    {
      InitPwSB((__int64 *)a1);
    }
  }
  else
  {
    if ( (v16 & v6) == 0 )
    {
      return 1LL;
    }
    v5 = 1;
    *(_DWORD *)(v15 + 28) = v16 & ~v6;
  }
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v18 = 0;
    }
    if ( v17 || v18 )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qll(WPP_GLOBAL_Control->Logger, v17, v18, *(void **)(v19 + 56744), v21, v22, v23, v24);
    }
    xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, 55);
  }
  return 1LL;
}
