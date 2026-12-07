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

void __fastcall xxxTrackBox(struct tagWND *a1, int a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v7; // rdi
  char v8; // r15
  char v9; // r13
  unsigned __int64 v10; // rbp
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  void *v14; // r9
  BOOL v15; // eax
  __int64 v16; // rcx
  char v17; // r8
  BOOL v18; // ebx
  __int64 v19; // rcx
  unsigned int v20; // r8d
  int v21; // esi
  int v22; // esi
  __int64 v23; // rax
  struct tagWND *v24; // rdx
  __int64 v25; // [rsp+20h] [rbp-78h]
  __int64 v26; // [rsp+28h] [rbp-70h]
  __int64 v27; // [rsp+38h] [rbp-60h]
  POINT pt; // [rsp+A0h] [rbp+8h]

  v7 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL);
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    v10 = a4 >> 16;
    GetMouseMessageString(a2, v12, v13, *(_QWORD *)(UserSessionState + 56744));
    WPP_RECORDER_AND_TRACE_SF_qsDdd(WPP_GLOBAL_Control->Logger, v8, v9, v14, v25, v26, 0x2Fu, v27);
  }
  else
  {
    v10 = a4 >> 16;
  }
  if ( v7 && (!a2 || BYTE1(a2) == 2) )
  {
    if ( (*(_DWORD *)v7 & 8) != 0 )
    {
      RecalcTrackRect((struct tagSBTRACK *)v7);
      *(_DWORD *)v7 &= ~8u;
    }
    pt.x = (__int16)a4;
    pt.y = (__int16)v10;
    v15 = PtInRect((const RECT *)(v7 + 32), pt);
    v18 = v15;
    if ( v15 == (v17 & 1)
      || (zzzDrawInvertScrollArea((HWND)a1, (struct tagSBTRACK *)v7, v15, *(_DWORD *)(v7 + 56)),
          v16 = *((_QWORD *)a1 + 2),
          v7 == *(_QWORD *)(v16 + 760)) )
    {
      v19 = *(_QWORD *)(W32GetUserSessionState(v16) + 21056);
      v20 = *(_DWORD *)(v19 + 4976) >> 3;
      v21 = a2 - 512;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          if ( v22 == 1 )
          {
            xxxEndScroll((HWND)a1, 0LL);
          }
LABEL_26:
          if ( v7 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL) )
          {
            *(_DWORD *)v7 ^= (v18 ^ (unsigned __int8)*(_DWORD *)v7) & 1;
          }
          return;
        }
        *(_QWORD *)(v7 + 64) = 0LL;
        v20 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v19) + 21056) + 4976LL);
      }
      if ( v18 )
      {
        if ( v18 != (*(_DWORD *)v7 & 1) )
        {
          v23 = SetSystemTimer((__int64)a1, 65534LL, v20, (__int64)xxxContScroll, 0);
          v24 = *(struct tagWND **)(v7 + 24);
          *(_QWORD *)(v7 + 64) = v23;
          if ( v24 )
          {
            xxxDoScroll(*(struct tagWND **)(v7 + 16), v24, *(_DWORD *)(v7 + 56), 0LL, (*(_DWORD *)v7 >> 1) & 1);
          }
        }
      }
      goto LABEL_26;
    }
  }
}
