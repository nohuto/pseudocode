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
  char v4; // di
  char v5; // bp
  __int64 UserSessionState; // rax
  __int64 v7; // rdi
  int v8; // ebx
  void (__fastcall *v9)(struct tagWND *, unsigned int, unsigned __int64, __int64, struct tagSBCALC *); // rax
  struct tagSBCALC *v10; // rdx
  int MessagePos; // eax
  __int64 v12; // r8
  struct tagWND *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  struct tagWND *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // [rsp+28h] [rbp-40h]
  __int64 v27; // [rsp+38h] [rbp-30h]
  POINT pt; // [rsp+70h] [rbp+8h]

  v2 = a2;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_ql(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56744),
      4u,
      v26,
      0x2Cu,
      v27);
  }
  v7 = *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL);
  if ( v7 )
  {
    if ( *(HWND *)(*((_QWORD *)PtiCurrent() + 59) + 128LL) == hWnd )
    {
      if ( *(_QWORD *)(v7 + 48) )
      {
        v8 = *(_DWORD *)(v7 + 56);
        *(_DWORD *)(v7 + 56) = 0;
        xxxReleaseCapture();
        if ( v7 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL) )
        {
          v9 = *(void (__fastcall **)(struct tagWND *, unsigned int, unsigned __int64, __int64, struct tagSBCALC *))(v7 + 48);
          if ( (char *)v9 != (char *)xxxTrackThumb )
          {
            if ( v9 == xxxTrackBox )
            {
              if ( *(_QWORD *)(v7 + 64) )
              {
                FindTimer((__int64)hWnd, 65534LL, 2u, 1, 0LL);
                *(_QWORD *)(v7 + 64) = 0LL;
              }
              MessagePos = GetMessagePos();
              v12 = *((_QWORD *)hWnd + 5);
              if ( (*(_BYTE *)(v12 + 26) & 0x40) != 0 )
              {
                pt.x = *(_DWORD *)(v12 + 96) - (__int16)MessagePos;
              }
              else
              {
                pt.x = (__int16)MessagePos - *(_DWORD *)(v12 + 88);
              }
              pt.y = SHIWORD(MessagePos) - *(_DWORD *)(v12 + 92);
              if ( PtInRect((const RECT *)(v7 + 32), pt) )
              {
                zzzDrawInvertScrollArea(hWnd, (struct tagSBTRACK *)v7, 0, v8);
              }
            }
            goto LABEL_27;
          }
          if ( v2 )
          {
            *(_DWORD *)(v7 + 80) = *(_DWORD *)(*(_QWORD *)(v7 + 96) + 12LL);
          }
          v10 = *(struct tagSBCALC **)(v7 + 24);
          if ( !v10
            || (xxxDoScroll(*(struct tagWND **)(v7 + 16), v10, 4, *(unsigned int *)(v7 + 80), (*(_DWORD *)v7 >> 1) & 1),
                v7 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL)) )
          {
            DrawThumb((struct tagWND *)hWnd, v10, (*(_DWORD *)v7 >> 1) & 1);
LABEL_27:
            if ( v7 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL) )
            {
              v13 = *(struct tagWND **)(v7 + 24);
              if ( !v13
                || (xxxDoScroll(*(struct tagWND **)(v7 + 16), v13, 8, 0LL, (*(_DWORD *)v7 >> 1) & 1),
                    v7 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL)) )
              {
                SetOrClrWF(0, (struct tagWND *)hWnd, 0x610u, 1);
                SetOrClrWF(0, (struct tagWND *)hWnd, 0x620u, 1);
                if ( !*(_QWORD *)(W32GetUserSessionState(v15, v14) + 20064)
                  || (v19 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20064), !*(_QWORD *)(v19 + 136))
                  || (v20 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20064), v20 != *((_QWORD *)PtiCurrent() + 59))
                  || (v23 = W32GetUserSessionState(v22, v21),
                      xxxWindowEvent(0x80000005, *(struct tagWND **)(*(_QWORD *)(v23 + 20064) + 136LL), 0, 3, 33),
                      v7 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL)) )
                {
                  xxxWindowEvent(0x13u, (struct tagWND *)hWnd, ((*(_DWORD *)v7 & 2) != 0) | 0xFFFFFFFA, 0, 0);
                  if ( v7 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL) )
                  {
                    v24 = *(struct tagWND **)(v7 + 16);
                    if ( !v24 || (zzzShowCaret(v24), v7 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL)) )
                    {
                      *(_QWORD *)(v7 + 48) = 0LL;
                      *(_QWORD *)(*((_QWORD *)hWnd + 2) + 760LL) = 0LL;
                      HMAssignmentUnlock(v7 + 16);
                      HMAssignmentUnlock(v7 + 24);
                      HMAssignmentUnlock(v7 + 8);
                      UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>((void *)v7, v25);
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
