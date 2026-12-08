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
  void *v11; // r9
  BOOL v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  char v15; // r8
  BOOL v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // r8d
  int v20; // esi
  int v21; // esi
  __int64 v22; // rax
  struct tagWND *v23; // rdx
  __int64 v24; // [rsp+20h] [rbp-78h]
  __int64 v25; // [rsp+28h] [rbp-70h]
  __int64 v26; // [rsp+38h] [rbp-60h]
  POINT pt; // [rsp+A0h] [rbp+8h]

  v5 = a2;
  v7 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL);
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    v10 = a4 >> 16;
    GetMouseMessageString(v5);
    WPP_RECORDER_AND_TRACE_SF_qsDdd(WPP_GLOBAL_Control->Logger, v8, v9, v11, v24, v25, 0x2Fu, v26);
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
    v12 = PtInRect((const RECT *)(v7 + 32), pt);
    v16 = v12;
    if ( v12 == (v15 & 1)
      || (zzzDrawInvertScrollArea((HWND)a1, (struct tagSBTRACK *)v7, v12, *(_DWORD *)(v7 + 56)),
          v14 = *((_QWORD *)a1 + 2),
          v7 == *(_QWORD *)(v14 + 760)) )
    {
      v18 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056);
      v19 = *(_DWORD *)(v18 + 4976) >> 3;
      v20 = v5 - 512;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          if ( v21 == 1 )
          {
            xxxEndScroll((HWND)a1, 0LL);
          }
LABEL_26:
          if ( v7 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL) )
          {
            *(_DWORD *)v7 ^= (v16 ^ (unsigned __int8)*(_DWORD *)v7) & 1;
          }
          return;
        }
        *(_QWORD *)(v7 + 64) = 0LL;
        v19 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v17) + 21056) + 4976LL);
      }
      if ( v16 )
      {
        if ( v16 != (*(_DWORD *)v7 & 1) )
        {
          v22 = SetSystemTimer((__int64)a1, 65534LL, v19, (__int64)xxxContScroll, 0);
          v23 = *(struct tagWND **)(v7 + 24);
          *(_QWORD *)(v7 + 64) = v22;
          if ( v23 )
          {
            xxxDoScroll(*(struct tagWND **)(v7 + 16), v23, *(_DWORD *)(v7 + 56), 0LL, (*(_DWORD *)v7 >> 1) & 1);
          }
        }
      }
      goto LABEL_26;
    }
  }
}
