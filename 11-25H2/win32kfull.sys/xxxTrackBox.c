/*
 * XREFs of ?xxxTrackBox@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 * Callers:
 *     ?xxxContScroll@@YAXPEAUtagWND@@I_K_J@Z
 * Callees:
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     _SetSystemTimer
 *     GetMouseMessageString
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_qsDdd
 *     xxxEndScroll
 */

void __fastcall xxxTrackBox(struct tagWND *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  int v5; // esi
  __int64 v7; // rdi
  char v8; // r15
  char v9; // r13
  unsigned __int64 v10; // rbp
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  void *v14; // r9
  BOOL v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // r8
  BOOL v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // r8d
  int v23; // esi
  int v24; // esi
  __int64 v25; // rax
  struct tagWND *v26; // rdx
  __int64 v27; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+38h] [rbp-60h]
  POINT pt; // [rsp+A0h] [rbp+8h]

  v5 = a2;
  v7 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL);
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    v10 = a4 >> 16;
    GetMouseMessageString(v5, v12, v13, *(_QWORD *)(UserSessionState + 56744));
    WPP_RECORDER_AND_TRACE_SF_qsDdd(WPP_GLOBAL_Control->Logger, v8, v9, v14, v27, v28, 0x2Fu, v29);
  }
  else
  {
    v10 = a4 >> 16;
  }
  if ( v7 && (!v5 || BYTE1(v5) == 2) )
  {
    if ( (*(_DWORD *)v7 & 8) != 0 )
    {
      RecalcTrackRect((struct tagSBTRACK *)v7);
      *(_DWORD *)v7 &= ~8u;
    }
    pt.x = (__int16)a4;
    pt.y = (__int16)v10;
    v15 = PtInRect((const RECT *)(v7 + 32), pt);
    v19 = v15;
    if ( v15 == (v18 & 1)
      || (zzzDrawInvertScrollArea((HWND)a1, (struct tagSBTRACK *)v7, v15, *(_DWORD *)(v7 + 56)),
          v17 = *((_QWORD *)a1 + 2),
          v7 == *(_QWORD *)(v17 + 760)) )
    {
      v21 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21056);
      v22 = *(_DWORD *)(v21 + 4976) >> 3;
      v23 = v5 - 512;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 == 1 )
          {
            xxxEndScroll((HWND)a1, 0LL);
          }
LABEL_26:
          if ( v7 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL) )
          {
            *(_DWORD *)v7 ^= (v19 ^ (unsigned __int8)*(_DWORD *)v7) & 1;
          }
          return;
        }
        *(_QWORD *)(v7 + 64) = 0LL;
        v22 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, v20) + 21056) + 4976LL);
      }
      if ( v19 )
      {
        if ( v19 != (*(_DWORD *)v7 & 1) )
        {
          v25 = SetSystemTimer((__int64)a1, 65534LL, v22, (__int64)xxxContScroll, 0);
          v26 = *(struct tagWND **)(v7 + 24);
          *(_QWORD *)(v7 + 64) = v25;
          if ( v26 )
          {
            xxxDoScroll(*(struct tagWND **)(v7 + 16), v26, *(_DWORD *)(v7 + 56), 0LL, (*(_DWORD *)v7 >> 1) & 1);
          }
        }
      }
      goto LABEL_26;
    }
  }
}
