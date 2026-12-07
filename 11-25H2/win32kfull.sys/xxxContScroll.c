/*
 * XREFs of ?xxxContScroll@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?xxxTrackBox@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 *     _GetMessagePos
 *     _SetSystemTimer
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qddddddd
 */

void __fastcall xxxContScroll(struct tagWND *a1, __int64 a2)
{
  struct tagWND *v2; // r14
  __int64 v3; // r12
  char v4; // r15
  char v5; // di
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned int MessagePos; // eax
  __int64 v9; // rdi
  __int64 v10; // rdx
  int v11; // r13d
  int v12; // r13d
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  int v14; // esi
  int v15; // ebp
  int v16; // ebx
  int v17; // edi
  __int64 v18; // r14
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  struct tagWND *v24; // rdx
  char v25; // [rsp+80h] [rbp-38h]
  char v26; // [rsp+81h] [rbp-37h]

  v2 = a1;
  v3 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL);
  if ( v3 )
  {
    MessagePos = GetMessagePos();
    v9 = *((_QWORD *)v2 + 5);
    v10 = MessagePos;
    if ( (*(_BYTE *)(v9 + 26) & 0x40) != 0 )
    {
      v11 = (unsigned __int16)(*(_WORD *)(v9 + 96) - MessagePos);
    }
    else
    {
      LOWORD(v10) = MessagePos - *(_WORD *)(v9 + 88);
      v11 = (unsigned __int16)v10;
    }
    v12 = ((unsigned __int16)(HIWORD(MessagePos) - *(_WORD *)(v9 + 92)) << 16) | v11;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (LOBYTE(v13) = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      LOBYTE(v13) = 0;
    }
    v25 = (char)v13;
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(_DWORD *)(v9 + 100);
      v15 = *(_DWORD *)(v9 + 92);
      v16 = *(_DWORD *)(v9 + 96);
      v17 = *(_DWORD *)(v9 + 88);
      v18 = *(_QWORD *)v2;
      UserSessionState = W32GetUserSessionState(v13, v10);
      WPP_RECORDER_AND_TRACE_SF_qddddddd(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(UserSessionState + 56744),
        4u,
        9u,
        0x2Eu,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
        v18,
        v12,
        v17,
        v15,
        v14,
        v16,
        v16 - v17,
        v14 - v15);
      v2 = a1;
    }
    xxxTrackBox(v2, 0LL, 0LL, v12);
    if ( v3 == *(_QWORD *)(*((_QWORD *)v2 + 2) + 760LL) && (*(_DWORD *)v3 & 1) != 0 )
    {
      v22 = W32GetUserSessionState(v21, v20);
      v23 = SetSystemTimer(
              (__int64)v2,
              65534LL,
              *(_DWORD *)(*(_QWORD *)(v22 + 21056) + 4976LL) >> 3,
              (__int64)xxxContScroll,
              0);
      v24 = *(struct tagWND **)(v3 + 24);
      *(_QWORD *)(v3 + 64) = v23;
      if ( v24 )
      {
        xxxDoScroll(*(struct tagWND **)(v3 + 16), v24, *(_DWORD *)(v3 + 56), 0LL, (*(_DWORD *)v3 >> 1) & 1);
      }
    }
  }
  else
  {
    v4 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v5 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = 0;
    }
    if ( v5 || v4 )
    {
      v6 = *(_QWORD *)a1;
      v7 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v5,
        v4,
        *(void **)(v7 + 56744),
        5u,
        9u,
        0x2Du,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
        v6);
    }
  }
}
