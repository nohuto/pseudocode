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

char __fastcall SetPointerInternal(__int64 a1, __int64 a2)
{
  int v2; // r15d
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  int v7; // r8d
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  struct tagCURSOR *CurrentCursorFrame; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbp
  struct tagCURSOR *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r14
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // esi
  CursorApiRouter *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned int v37; // r9d
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // ebx
  __int64 v43; // rax
  int CurrentCursorSize; // eax
  __int64 v45; // rax
  struct tagTHREADINFO *v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rcx

  v2 = a2;
  if ( !(_BYTE)a1 )
  {
    v3 = *(_DWORD *)(W32GetUserSessionState(a1, a2) + 37476);
    UserSessionState = W32GetUserSessionState(v5, v4);
    v7 = 32;
    v8 = 1;
    if ( v3 != 1 )
    {
      v7 = 0;
    }
    CursorApiRouter::SetPointerShape(*(CursorApiRouter **)(UserSessionState + 37496), 0LL, v7, 0, 0);
    InputTraceLogging::Cursor::SetCursorImageNull(v2);
LABEL_19:
    LOBYTE(CurrentCursorFrame) = NotifySetPointerGraphicDevice(v8);
    return (char)CurrentCursorFrame;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064)
    || (v45 = W32GetUserSessionState(v10, v9),
        v46 = (struct tagTHREADINFO *)PtiMouseFromQ(*(_QWORD *)(v45 + 20064)),
        v10 = *(_QWORD *)(W32GetUserSessionState(v48, v47) + 20064),
        *(int *)(v10 + 496) >= 0)
    || (LOBYTE(CurrentCursorFrame) = TestRawInputModeCaptureMouse(v46), !(_BYTE)CurrentCursorFrame) )
  {
    v11 = W32GetUserSessionState(v10, v9);
    v8 = *(_QWORD *)(v11 + 20360) == 0LL ? 3 : 0;
    CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(-*(_QWORD *)(v11 + 20360), v12);
    if ( *((_QWORD *)CurrentCursorFrame + 2545) )
    {
      CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(v15, v14);
      v17 = *((_QWORD *)CurrentCursorFrame + 2545);
      if ( *(int *)(v17 + 496) >= 0 )
      {
        CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(v17, v16);
        v19 = *((_QWORD *)CurrentCursorFrame + 2545);
        if ( *(_QWORD *)(v19 + 488) )
        {
          CurrentCursorFrame = (struct tagCURSOR *)W32GetUserSessionState(v19, v18);
          v21 = *((_QWORD *)CurrentCursorFrame + 2632);
          if ( *(_DWORD *)(v21 + 1972) )
          {
            v22 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, v20) + 20360) + 488LL);
            v23 = FixupCursorForMonitor((struct tagCURSOR *)v22);
            CurrentCursorFrame = GetCurrentCursorFrame(v23);
            v25 = (__int64)CurrentCursorFrame;
            if ( CurrentCursorFrame )
            {
              v26 = 16 * (unsigned __int8)FCursorShadowed((struct _CURSINFO *)(v22 + 80), v24);
              v31 = v26 | 0x20;
              if ( *(_DWORD *)(W32GetUserSessionState(v28, v27) + 37476) != 1 )
              {
                v31 = v26;
              }
              v32 = *(CursorApiRouter **)(W32GetUserSessionState(v30, v29) + 37496);
              if ( IsRemoteConnection(v34, v33) )
              {
                v37 = 0;
              }
              else
              {
                v37 = *(_DWORD *)(W32GetUserSessionState(v36, v35) + 17320);
              }
              CursorApiRouter::SetPointerShape(v32, (struct _CURSINFO *)(v25 + 80), v31, v37, 0x32u);
              v8 = 2;
              if ( IsRemoteConnection(v39, v38) )
              {
                v42 = 0;
              }
              else
              {
                v42 = *(_DWORD *)(W32GetUserSessionState(v41, v40) + 17320);
              }
              v43 = W32GetUserSessionState(v41, v40);
              CurrentCursorSize = CCursorSizes::GetCurrentCursorSize(*(CCursorSizes **)(v43 + 37536));
              LOBYTE(CurrentCursorFrame) = InputTraceLogging::Cursor::SetCursorImage(
                                             v25,
                                             (struct tagCURSOR *)v22,
                                             CurrentCursorSize,
                                             v2,
                                             v31,
                                             v42);
            }
          }
        }
      }
    }
    if ( v8 )
    {
      goto LABEL_19;
    }
  }
  return (char)CurrentCursorFrame;
}
