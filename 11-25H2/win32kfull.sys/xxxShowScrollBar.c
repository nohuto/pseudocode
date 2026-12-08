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
  void *v11; // r9
  __int64 *v12; // rdx
  int v13; // r14d
  int v14; // r14d
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  int v17; // ecx
  char v18; // r14
  char v19; // bp
  __int64 v20; // rax
  __int64 v22; // [rsp+20h] [rbp-88h]
  __int64 v23; // [rsp+28h] [rbp-80h]
  __int64 v24; // [rsp+30h] [rbp-78h]
  __int64 v25; // [rsp+38h] [rbp-70h]
  char v26; // [rsp+B8h] [rbp+10h]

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
  v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    GetScrollbarTypeString(v7);
    v4 = a3;
    WPP_RECORDER_AND_TRACE_SF_qslll(WPP_GLOBAL_Control->Logger, v10, v26, v11, v22, v23, v24, v25);
  }
  v12 = a1 + 5;
  if ( v7 )
  {
    v13 = v7 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
      {
        UserSessionState = W32GetUserSessionState(v9, v12);
        LOBYTE(v3) = v4 != 0;
        xxxShowWindowEx(
          (const struct tagWND *)a1,
          v4 != 0,
          v3 & 0x10000 | *(_DWORD *)(UserSessionState + 54352) & 0x10000);
        return 1LL;
      }
      if ( v14 == 1 )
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
  v16 = *v12;
  v17 = *(_DWORD *)(v16 + 28);
  if ( v4 )
  {
    if ( (v6 & v17) != v6 )
    {
      v5 = 1;
      *(_DWORD *)(v16 + 28) = v6 | v17;
    }
    if ( !a1[19] )
    {
      InitPwSB(a1);
    }
  }
  else
  {
    if ( (v17 & v6) == 0 )
    {
      return 1LL;
    }
    v5 = 1;
    *(_DWORD *)(v16 + 28) = v17 & ~v6;
  }
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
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
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
      WPP_RECORDER_AND_TRACE_SF_qll(WPP_GLOBAL_Control->Logger, v18, v19, *(void **)(v20 + 56744), v22, v23, v24, v25);
    }
    xxxSetWindowPos((struct tagWND *)a1, 0LL, 0, 0, 0, 0, 55);
  }
  return 1LL;
}
