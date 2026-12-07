/*
 * XREFs of zzzUpdateCursorImage
 * Callers:
 *     ?OnHideAppStartCursor@@YAXXZ
 *     ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 *     ?zzzFixupGlobalCursorWhenChanged@@YAXPEAUtagCURSOR@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzShowCursor@@YAH_N@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     _anonymous_namespace_::HandlePointerCursorSideOp
 *     HideAutorunCursor
 *     NtUserSetCursor
 *     xxxSwitchDesktop
 *     zzzCalcStartCursorHide
 *     zzzClearStartGlass
 *     zzzSetStartGlass
 * Callees:
 *     ?FCursorShadowed@@YA_NPEAU_CURSINFO@@@Z
 *     ?FixupCursorForMonitor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?GetCurrentCursorFrame@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?GetCurrentCursorSize@CCursorSizes@@QEBAIXZ
 *     ?IsCursorImageSuppressed@@YA_NXZ
 *     ?SetCursorImage@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@0IW4CursorImageReason@12@KK@Z
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 *     ?TestRawInputModeCaptureMouse@@YA_NPEAUtagTHREADINFO@@@Z
 *     ?zzzSendCursorChangeWinEvent@@YAXPEAUtagCURSOR@@0@Z
 *     FindTimer
 *     IsRemoteConnection
 *     PtiMouseFromQ
 *     SetRITTimer
 */

void __fastcall zzzUpdateCursorImage(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rbp
  int v3; // r14d
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  struct tagCURSOR *v9; // rax
  struct tagCURSOR *CurrentCursorFrame; // r15
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r13
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rcx
  int v17; // edi
  __int64 v18; // rcx
  int v19; // r12d
  CursorApiRouter *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int v23; // r9d
  __int64 v24; // rcx
  struct tagCURSOR *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // ebx
  __int64 v38; // rax
  int CurrentCursorSize; // eax
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rcx
  unsigned int v45; // ebx
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // [rsp+60h] [rbp+8h]

  v1 = 0;
  v2 = 0LL;
  v3 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 20064) )
  {
    UserSessionState = W32GetUserSessionState(v4);
    v6 = (struct tagTHREADINFO *)PtiMouseFromQ(*(_QWORD *)(UserSessionState + 20064));
    if ( TestRawInputModeCaptureMouse(v6) )
    {
      v4 = *(_QWORD *)(W32GetUserSessionState(v4) + 20064);
      if ( *(int *)(v4 + 496) < 0 )
      {
        goto LABEL_4;
      }
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v4) + 20360) )
  {
    if ( IsCursorImageSuppressed(v31) )
    {
      v3 = 7;
    }
    else
    {
      v4 = *(_QWORD *)(W32GetUserSessionState(v4) + 20360);
      if ( *(int *)(v4 + 496) < 0 )
      {
        v3 = 4;
      }
      else
      {
        v3 = 3;
        v32 = *(_QWORD *)(W32GetUserSessionState(v4) + 20360);
        v2 = *(_QWORD *)(v32 + 488);
        if ( *(_DWORD *)(W32GetUserSessionState(v32) + 37432) || *(_QWORD *)(W32GetUserSessionState(v4) + 50224) )
        {
          v33 = *(_QWORD *)(W32GetUserSessionState(v4) + 20360);
          if ( *(_QWORD *)(v33 + 488) == *(_QWORD *)(W32GetUserSessionState(v34) + 23064)
            || (v40 = *(_QWORD *)(W32GetUserSessionState(v4) + 20360),
                *(_QWORD *)(v40 + 488) == *(_QWORD *)(W32GetUserSessionState(v41) + 31896))
            || (v42 = *(_QWORD *)(W32GetUserSessionState(v4) + 20360),
                *(_QWORD *)(v42 + 488) == *(_QWORD *)(W32GetUserSessionState(v43) + 29136)) )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v4) + 50224) )
            {
              v3 = 1;
              v2 = *(_QWORD *)(W32GetUserSessionState(v35) + 31896);
            }
            else if ( !(unsigned __int8)isChildPartition() )
            {
              v3 = 2;
              v2 = *(_QWORD *)(W32GetUserSessionState(v4) + 29136);
            }
          }
        }
      }
    }
LABEL_4:
    v49 = *(_QWORD *)(W32GetUserSessionState(v4) + 37512);
    if ( v2 != *(_QWORD *)(W32GetUserSessionState(v7) + 37512) )
    {
      v26 = *(_QWORD *)(W32GetUserSessionState(v8) + 37456);
      if ( v2 && (*(_DWORD *)(v2 + 80) & 8) != 0 && *(_QWORD *)(v2 + 112) )
      {
        if ( !v26 )
        {
          *(_DWORD *)(v2 + 120) = 0;
          *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL) + 37528) = (SharedUserData.TickCountQuad
                                                                              * SharedUserData.TickCountMultiplier) >> 24;
          v44 = (unsigned int)(100 * **(_DWORD **)(v2 + 112));
          v45 = (unsigned int)v44 / 6;
          v46 = W32GetUserSessionState(v44);
          v47 = SetRITTimer(*(_QWORD *)(v46 + 37456), v45, (__int64)zzzAnimateCursor, 1);
          *(_QWORD *)(W32GetUserSessionState(v48) + 37456) = v47;
        }
      }
      else if ( v26 )
      {
        v27 = W32GetUserSessionState(v26);
        FindTimer(0LL, *(_QWORD *)(v27 + 37456), 4u, 1, 0LL);
        *(_QWORD *)(W32GetUserSessionState(v28) + 37456) = 0LL;
      }
      v29 = W32GetUserSessionState(v26);
      EtwTraceWaitCursor(v2, *(_QWORD *)(v29 + 37512));
      *(_QWORD *)(W32GetUserSessionState(v30) + 37512) = v2;
    }
    v9 = FixupCursorForMonitor((struct tagCURSOR *)v2);
    CurrentCursorFrame = GetCurrentCursorFrame(v9);
    if ( *(struct tagCURSOR **)(W32GetUserSessionState(v11) + 37520) == CurrentCursorFrame )
    {
      v25 = *(struct tagCURSOR **)(W32GetUserSessionState(v12) + 37520);
LABEL_18:
      zzzSendCursorChangeWinEvent(v25, CurrentCursorFrame);
      return;
    }
    v13 = *(_QWORD *)(W32GetUserSessionState(v12) + 37520);
    *(_QWORD *)(W32GetUserSessionState(v14) + 37520) = CurrentCursorFrame;
    if ( CurrentCursorFrame )
    {
      v15 = *(_DWORD *)(v2 + 80) & 8;
      v17 = v15 | 0x10;
      if ( !FCursorShadowed((struct _CURSINFO *)(v2 + 80)) )
      {
        v17 = v15;
      }
      v19 = v17 | 0x20;
      if ( *(_DWORD *)(W32GetUserSessionState(v16) + 37476) != 1 )
      {
        v19 = v17;
      }
      v20 = *(CursorApiRouter **)(W32GetUserSessionState(v18) + 37496);
      if ( IsRemoteConnection(v21) )
      {
        v23 = 0;
      }
      else
      {
        v23 = *(_DWORD *)(W32GetUserSessionState(v22) + 17320);
      }
      CursorApiRouter::SetPointerShape(v20, (struct tagCURSOR *)((char *)CurrentCursorFrame + 80), v19, v23, 0x32u);
      if ( v49 == v2 )
      {
        if ( *((_DWORD *)CurrentCursorFrame + 19) == *(_DWORD *)(v13 + 76) )
        {
LABEL_15:
          LOBYTE(v1) = v13 != 0;
          if ( (*(_QWORD *)(W32GetUserSessionState(v24) + 37520) != 0LL) != v1 )
          {
            SendVisibilityChanged();
          }
          v25 = (struct tagCURSOR *)v13;
          goto LABEL_18;
        }
        v3 = 5;
      }
      if ( IsRemoteConnection(v24) )
      {
        v37 = 0;
      }
      else
      {
        v37 = *(_DWORD *)(W32GetUserSessionState(v36) + 17320);
      }
      v38 = W32GetUserSessionState(v36);
      CurrentCursorSize = CCursorSizes::GetCurrentCursorSize(*(CCursorSizes **)(v38 + 37536));
      InputTraceLogging::Cursor::SetCursorImage(
        (__int64)CurrentCursorFrame,
        (struct tagCURSOR *)v2,
        CurrentCursorSize,
        v3,
        v19,
        v37);
      goto LABEL_15;
    }
    SetPointerInternal(0LL, v3);
    goto LABEL_15;
  }
}
