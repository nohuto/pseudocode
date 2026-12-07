/*
 * XREFs of ?HitTestScrollBar@@YAHPEAUtagWND@@HUtagPOINT@@@Z
 * Callers:
 *     FindNCHitEx
 * Callees:
 *     CalcSBStuff
 *     GetHitTestCodeString
 *     GetWndSBDisableFlags
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_qddsdddd
 *     WPP_RECORDER_AND_TRACE_SF_qldddddddd
 */

__int64 __fastcall HitTestScrollBar(struct tagWND *a1, int a2, struct tagPOINT a3)
{
  int v3; // edi
  __int64 *v4; // r14
  char v5; // r15
  char v6; // al
  char v7; // r13
  LONG y; // ebp
  __int64 *v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rcx
  int v12; // r12d
  int v13; // ebp
  char WndSBDisableFlags; // bl
  char v15; // di
  __int64 v16; // rbx
  __int64 v17; // rax
  int v19; // eax
  unsigned int v20; // edi
  char v21; // si
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  void *v25; // r9
  __int64 v26; // [rsp+20h] [rbp-108h]
  __int64 v27; // [rsp+28h] [rbp-100h]
  __int64 v28; // [rsp+30h] [rbp-F8h]
  __int64 v29; // [rsp+38h] [rbp-F0h]
  int v30[34]; // [rsp+A0h] [rbp-88h] BYREF
  char v34; // [rsp+148h] [rbp+20h]

  v3 = a2;
  v4 = (__int64 *)a1;
  memset_0(v30, 0, 0x40uLL);
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  v34 = v6;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  y = a3.y;
  if ( v6 || v7 )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
    v3 = a2;
    y = a3.y;
    WPP_RECORDER_AND_TRACE_SF_qldddddddd(
      WPP_GLOBAL_Control->Logger,
      v34,
      v7,
      *(void **)(UserSessionState + 56744),
      v26,
      v27,
      v28,
      v29);
    v9 = v4 + 5;
    v4 = (__int64 *)a1;
  }
  else
  {
    v9 = v4 + 5;
  }
  v11 = *v9;
  if ( (*(_BYTE *)(v11 + 26) & 0x40) == 0 || v3 )
  {
    v12 = a3.x - *(_DWORD *)(v11 + 88);
  }
  else
  {
    v12 = *(_DWORD *)(v11 + 96) - a3.x;
  }
  v13 = y - *(_DWORD *)(v11 + 92);
  WndSBDisableFlags = GetWndSBDisableFlags(v4, v3);
  if ( (WndSBDisableFlags & 3) == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = *v4;
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qdd(
        WPP_GLOBAL_Control->Logger,
        v5,
        v15,
        *(void **)(v17 + 56744),
        3u,
        9u,
        0xBu,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
        v16,
        v12,
        v13);
    }
    return 4294967294LL;
  }
  else
  {
    CalcSBStuff((const struct tagWND *)v4, v30, v3);
    v19 = v13;
    if ( !v3 )
    {
      v19 = v12;
    }
    if ( v19 >= v30[9] )
    {
      if ( v19 < v30[10] )
      {
        if ( v19 >= v30[13] )
        {
          v20 = (v19 < v30[12]) + 63;
        }
        else
        {
          v20 = 62;
        }
      }
      else
      {
        v20 = (WndSBDisableFlags & 2) != 0 ? -2 : 61;
      }
    }
    else
    {
      v20 = (WndSBDisableFlags & 1) != 0 ? -2 : 60;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v5 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control);
      GetHitTestCodeString(v20, v23, v24, *(_QWORD *)(v22 + 56744));
      WPP_RECORDER_AND_TRACE_SF_qddsdddd(WPP_GLOBAL_Control->Logger, v5, v21, v25, v26, v27, v28, v29);
    }
    return v20;
  }
}
