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
  void *v11; // r9
  BOOL v12; // eax
  __int64 v13; // rcx
  char v14; // r8
  BOOL v15; // ebx
  __int64 v16; // rcx
  unsigned int v17; // r8d
  int v18; // esi
  int v19; // esi
  __int64 v20; // rax
  struct tagWND *v21; // rdx
  __int64 v22; // [rsp+20h] [rbp-78h]
  __int64 v23; // [rsp+28h] [rbp-70h]
  __int64 v24; // [rsp+38h] [rbp-60h]
  POINT pt; // [rsp+A0h] [rbp+8h]

  v7 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL);
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    W32GetUserSessionState(WPP_GLOBAL_Control);
    v10 = a4 >> 16;
    GetMouseMessageString(a2);
    WPP_RECORDER_AND_TRACE_SF_qsDdd(WPP_GLOBAL_Control->Logger, v8, v9, v11, v22, v23, 0x2Fu, v24);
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
    v12 = PtInRect((const RECT *)(v7 + 32), pt);
    v15 = v12;
    if ( v12 == (v14 & 1)
      || (zzzDrawInvertScrollArea((HWND)a1, (struct tagSBTRACK *)v7, v12, *(_DWORD *)(v7 + 56)),
          v13 = *((_QWORD *)a1 + 2),
          v7 == *(_QWORD *)(v13 + 760)) )
    {
      v16 = *(_QWORD *)(W32GetUserSessionState(v13) + 21056);
      v17 = *(_DWORD *)(v16 + 4976) >> 3;
      v18 = a2 - 512;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 == 1 )
          {
            xxxEndScroll((HWND)a1, 0LL);
          }
LABEL_26:
          if ( v7 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 760LL) )
          {
            *(_DWORD *)v7 ^= (v15 ^ (unsigned __int8)*(_DWORD *)v7) & 1;
          }
          return;
        }
        *(_QWORD *)(v7 + 64) = 0LL;
        v17 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v16) + 21056) + 4976LL);
      }
      if ( v15 )
      {
        if ( v15 != (*(_DWORD *)v7 & 1) )
        {
          v20 = SetSystemTimer((__int64)a1, 65534LL, v17, (__int64)xxxContScroll, 0);
          v21 = *(struct tagWND **)(v7 + 24);
          *(_QWORD *)(v7 + 64) = v20;
          if ( v21 )
          {
            xxxDoScroll(*(struct tagWND **)(v7 + 16), v21, *(_DWORD *)(v7 + 56), 0LL, (*(_DWORD *)v7 >> 1) & 1);
          }
        }
      }
      goto LABEL_26;
    }
  }
}
