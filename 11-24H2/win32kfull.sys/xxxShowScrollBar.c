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
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  void *v14; // r9
  int v15; // r14d
  int v16; // r14d
  __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // ecx
  char v20; // r14
  char v21; // bp
  __int64 v22; // rax
  __int64 v24; // [rsp+20h] [rbp-88h]
  __int64 v25; // [rsp+28h] [rbp-80h]
  __int64 v26; // [rsp+30h] [rbp-78h]
  __int64 v27; // [rsp+38h] [rbp-70h]
  char v28; // [rsp+B8h] [rbp+10h]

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
  v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    GetScrollbarTypeString(a2, v12, v13, *(_QWORD *)(UserSessionState + 56744));
    v4 = a3;
    WPP_RECORDER_AND_TRACE_SF_qslll(WPP_GLOBAL_Control->Logger, v10, v28, v14, v24, v25, v26, v27);
  }
  if ( a2 )
  {
    v15 = a2 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        v17 = W32GetUserSessionState(v9);
        LOBYTE(v3) = v4 != 0;
        xxxShowWindowEx(a1, v3 | *(_DWORD *)(v17 + 54352) & 0x10000u, v3 & 0x10000 | *(_DWORD *)(v17 + 54352) & 0x10000);
        return 1LL;
      }
      if ( v16 == 1 )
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
  v18 = *((_QWORD *)a1 + 5);
  v19 = *(_DWORD *)(v18 + 28);
  if ( v4 )
  {
    if ( (v6 & v19) != v6 )
    {
      v5 = 1;
      *(_DWORD *)(v18 + 28) = v6 | v19;
    }
    if ( !*((_QWORD *)a1 + 19) )
    {
      InitPwSB((__int64 *)a1);
    }
  }
  else
  {
    if ( (v19 & v6) == 0 )
    {
      return 1LL;
    }
    v5 = 1;
    *(_DWORD *)(v18 + 28) = v19 & ~v6;
  }
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v20 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v21 = 0;
    }
    if ( v20 || v21 )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qll(WPP_GLOBAL_Control->Logger, v20, v21, *(void **)(v22 + 56744), v24, v25, v26, v27);
    }
    xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, 55);
  }
  return 1LL;
}
