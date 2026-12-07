/*
 * XREFs of ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 * Callers:
 *     ?ResetCursorPointerInternal@@YAXXZ
 *     RemoteShadowCleanup
 *     SetPointer
 *     xxxUserResetDisplayDevice
 *     zzzEnableDwmPointerSupport
 *     zzzUpdateCursorImage
 * Callees:
 *     ?FCursorShadowed@@YA_NPEAU_CURSINFO@@@Z
 *     ?FixupCursorForMonitor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?GetCurrentCursorFrame@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?GetCurrentCursorSize@CCursorSizes@@QEBAIXZ
 *     ?SetCursorImage@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@0IW4CursorImageReason@12@KK@Z
 *     ?SetCursorImageNull@Cursor@InputTraceLogging@@SAXW4CursorImageReason@12@@Z
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 *     ?TestRawInputModeCaptureMouse@@YA_NPEAUtagTHREADINFO@@@Z
 *     IsRemoteConnection
 *     PtiMouseFromQ
 */

char __fastcall SetPointerInternal(__int64 a1, int a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  unsigned int v6; // r8d
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  struct tagCURSOR *CurrentCursorFrame; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rbp
  struct tagCURSOR *v16; // rax
  __int64 v17; // r14
  int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // esi
  CursorApiRouter *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // r9d
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // ebx
  __int64 v29; // rax
  int CurrentCursorSize; // eax
  __int64 v31; // rax
  struct tagTHREADINFO *v32; // rbx
  __int64 v33; // rcx

  if ( !(_BYTE)a1 )
  {
    v3 = *(_DWORD *)(W32GetUserSessionState(a1) + 37476);
    UserSessionState = W32GetUserSessionState(v4);
    v6 = 32;
    v7 = 1;
    if ( v3 != 1 )
    {
      v6 = 0;
    }
    CursorApiRouter::SetPointerShape(*(CursorApiRouter **)(UserSessionState + 37496), 0LL, v6, 0, 0);
    InputTraceLogging::Cursor::SetCursorImageNull(a2);
LABEL_19:
    LOBYTE(CurrentCursorFrame) = NotifySetPointerGraphicDevice(v7);
    return (char)CurrentCursorFrame;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 20064)
    || (v31 = W32GetUserSessionState(v8),
        v32 = (struct tagTHREADINFO *)PtiMouseFromQ(*(_QWORD *)(v31 + 20064)),
        v8 = *(_QWORD *)(W32GetUserSessionState(v33) + 20064),
        *(int *)(v8 + 496) >= 0)
    || (LOBYTE(CurrentCursorFrame) = TestRawInputModeCaptureMouse(v32), !(_BYTE)CurrentCursorFrame) )
  {
    v9 = W32GetUserSessionState(v8);
    v7 = *(_QWORD *)(v9 + 20360) == 0LL ? 3 : 0;
    CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(-*(_QWORD *)(v9 + 20360));
    if ( *((_QWORD *)CurrentCursorFrame + 2545) )
    {
      CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(v11);
      v12 = *((_QWORD *)CurrentCursorFrame + 2545);
      if ( *(int *)(v12 + 496) >= 0 )
      {
        CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(v12);
        v13 = *((_QWORD *)CurrentCursorFrame + 2545);
        if ( *(_QWORD *)(v13 + 488) )
        {
          CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(v13);
          v14 = *((_QWORD *)CurrentCursorFrame + 2632);
          if ( *(_DWORD *)(v14 + 1972) )
          {
            v15 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14) + 20360) + 488LL);
            v16 = FixupCursorForMonitor((struct tagCURSOR *)v15);
            CurrentCursorFrame = GetCurrentCursorFrame(v16);
            v17 = (__int64)CurrentCursorFrame;
            if ( CurrentCursorFrame )
            {
              v18 = 16 * (unsigned __int8)FCursorShadowed((struct _CURSINFO *)(v15 + 80));
              v21 = v18 | 0x20;
              if ( *(_DWORD *)(W32GetUserSessionState(v19) + 37476) != 1 )
              {
                v21 = v18;
              }
              v22 = *(CursorApiRouter **)(W32GetUserSessionState(v20) + 37496);
              if ( IsRemoteConnection(v23) )
              {
                v25 = 0;
              }
              else
              {
                v25 = *(_DWORD *)(W32GetUserSessionState(v24) + 17320);
              }
              CursorApiRouter::SetPointerShape(v22, (struct _CURSINFO *)(v17 + 80), v21, v25, 0x32u);
              v7 = 2;
              if ( IsRemoteConnection(v26) )
              {
                v28 = 0;
              }
              else
              {
                v28 = *(_DWORD *)(W32GetUserSessionState(v27) + 17320);
              }
              v29 = W32GetUserSessionState(v27);
              CurrentCursorSize = CCursorSizes::GetCurrentCursorSize(*(CCursorSizes **)(v29 + 37536));
              LOBYTE(CurrentCursorFrame) = InputTraceLogging::Cursor::SetCursorImage(
                                             v17,
                                             (struct tagCURSOR *)v15,
                                             CurrentCursorSize,
                                             a2,
                                             v21,
                                             v28);
            }
          }
        }
      }
    }
    if ( v7 )
    {
      goto LABEL_19;
    }
  }
  return (char)CurrentCursorFrame;
}
