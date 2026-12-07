/*
 * XREFs of xxxEndScroll
 * Callers:
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxTrackBox@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 *     ?xxxTrackThumb@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 * Callees:
 *     ??$UserFreeIsolatedType@V?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?DrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     _GetMessagePos
 *     FindTimer
 *     PtInRect
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_ql
 *     xxxReleaseCapture
 *     xxxWindowEvent
 *     zzzShowCaret
 */

void __fastcall xxxEndScroll(HWND hWnd, __int64 a2)
{
  int v2; // r14d
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // di
  char v6; // bp
  __int64 UserSessionState; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rdx
  void (__fastcall *v13)(struct tagWND *, unsigned int, unsigned __int64, __int64, struct tagSBCALC *); // rax
  struct tagSBCALC *v14; // rdx
  void (__fastcall *v15)(struct tagWND *, unsigned int, unsigned __int64, __int64, struct tagSBCALC *); // rcx
  int MessagePos; // eax
  __int64 v17; // r8
  struct tagWND *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  struct tagWND *v28; // rcx
  __int64 v29; // [rsp+28h] [rbp-40h]
  __int64 v30; // [rsp+38h] [rbp-30h]
  POINT pt; // [rsp+70h] [rbp+8h]

  v2 = a2;
  v4 = WPP_GLOBAL_Control;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_ql(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      v29,
      0x2Cu,
      v30);
  }
  v8 = *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL);
  if ( v8 )
  {
    v10 = *((_QWORD *)PtiCurrent((__int64)v4, a2) + 59);
    if ( *(HWND *)(v10 + 128) == hWnd )
    {
      if ( *(_QWORD *)(v8 + 48) )
      {
        v11 = *(_DWORD *)(v8 + 56);
        *(_DWORD *)(v8 + 56) = 0;
        xxxReleaseCapture(v10, v9);
        if ( v8 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL) )
        {
          v13 = *(void (__fastcall **)(struct tagWND *, unsigned int, unsigned __int64, __int64, struct tagSBCALC *))(v8 + 48);
          if ( (char *)v13 != (char *)xxxTrackThumb )
          {
            v15 = xxxTrackBox;
            if ( v13 == xxxTrackBox )
            {
              if ( *(_QWORD *)(v8 + 64) )
              {
                FindTimer((__int64)hWnd, 65534LL, 2u, 1, 0LL);
                *(_QWORD *)(v8 + 64) = 0LL;
              }
              MessagePos = GetMessagePos((__int64)v15, v12);
              v17 = *((_QWORD *)hWnd + 5);
              if ( (*(_BYTE *)(v17 + 26) & 0x40) != 0 )
              {
                pt.x = *(_DWORD *)(v17 + 96) - (__int16)MessagePos;
              }
              else
              {
                pt.x = (__int16)MessagePos - *(_DWORD *)(v17 + 88);
              }
              pt.y = SHIWORD(MessagePos) - *(_DWORD *)(v17 + 92);
              if ( PtInRect((const RECT *)(v8 + 32), pt) )
              {
                zzzDrawInvertScrollArea(hWnd, (struct tagSBTRACK *)v8, 0, v11);
              }
            }
            goto LABEL_27;
          }
          if ( v2 )
          {
            *(_DWORD *)(v8 + 80) = *(_DWORD *)(*(_QWORD *)(v8 + 96) + 12LL);
          }
          v14 = *(struct tagSBCALC **)(v8 + 24);
          if ( !v14
            || (xxxDoScroll(*(struct tagWND **)(v8 + 16), v14, 4, *(unsigned int *)(v8 + 80), (*(_DWORD *)v8 >> 1) & 1),
                v8 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL)) )
          {
            DrawThumb((struct tagWND *)hWnd, v14, (*(_DWORD *)v8 >> 1) & 1);
LABEL_27:
            if ( v8 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL) )
            {
              v18 = *(struct tagWND **)(v8 + 24);
              if ( !v18
                || (xxxDoScroll(*(struct tagWND **)(v8 + 16), v18, 8, 0LL, (*(_DWORD *)v8 >> 1) & 1),
                    v8 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL)) )
              {
                SetOrClrWF(0, (struct tagWND *)hWnd, 0x610u, 1);
                SetOrClrWF(0, (struct tagWND *)hWnd, 0x620u, 1);
                if ( !*(_QWORD *)(W32GetUserSessionState(v19) + 20064)
                  || (v21 = *(_QWORD *)(W32GetUserSessionState(v20) + 20064), !*(_QWORD *)(v21 + 136))
                  || (v22 = *(_QWORD *)(W32GetUserSessionState(v21) + 20064),
                      v22 != *((_QWORD *)PtiCurrent(v24, v23) + 59))
                  || (v26 = W32GetUserSessionState(v25),
                      xxxWindowEvent(0x80000005, *(struct tagWND **)(*(_QWORD *)(v26 + 20064) + 136LL), 0, 3, 33),
                      v8 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL)) )
                {
                  xxxWindowEvent(0x13u, (struct tagWND *)hWnd, ((*(_DWORD *)v8 & 2) != 0) | 0xFFFFFFFA, 0, 0);
                  if ( v8 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL) )
                  {
                    v28 = *(struct tagWND **)(v8 + 16);
                    if ( !v28 || (zzzShowCaret(v28, v27), v8 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL)) )
                    {
                      *(_QWORD *)(v8 + 48) = 0LL;
                      *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL) = 0LL;
                      HMAssignmentUnlock(v8 + 16);
                      HMAssignmentUnlock(v8 + 24);
                      HMAssignmentUnlock(v8 + 8);
                      UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>((void *)v8);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
