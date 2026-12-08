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
 *     _anonymous_namespace_::xxxRestoreMouseCursors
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

void __fastcall zzzUpdateCursorImage(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 v3; // rbp
  unsigned int v4; // r14d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagCURSOR *v13; // rax
  struct tagCURSOR *CurrentCursorFrame; // r15
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r13
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // edi
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // r12d
  CursorApiRouter *v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned int v35; // r9d
  __int64 v36; // rdx
  __int64 v37; // rcx
  struct tagCURSOR *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // ebx
  __int64 v59; // rax
  int CurrentCursorSize; // eax
  __int64 v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rbx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rdx
  unsigned int v69; // ebx
  __int64 v70; // rax
  __int64 v71; // rbx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // [rsp+60h] [rbp+8h]

  v2 = 0;
  v3 = 0LL;
  v4 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5);
    v8 = (struct tagTHREADINFO *)PtiMouseFromQ(*(_QWORD *)(UserSessionState + 20064));
    if ( TestRawInputModeCaptureMouse(v8) )
    {
      v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20064);
      if ( *(int *)(v6 + 496) < 0 )
      {
        goto LABEL_4;
      }
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20360) )
  {
    if ( IsCursorImageSuppressed(v48, v47) )
    {
      v4 = 7;
    }
    else
    {
      v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20360);
      if ( *(int *)(v6 + 496) < 0 )
      {
        v4 = 4;
      }
      else
      {
        v4 = 3;
        v49 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20360);
        v3 = *(_QWORD *)(v49 + 488);
        if ( *(_DWORD *)(W32GetUserSessionState(v49, v50) + 37432)
          || *(_QWORD *)(W32GetUserSessionState(v6, v5) + 50224) )
        {
          v51 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20360);
          if ( *(_QWORD *)(v51 + 488) == *(_QWORD *)(W32GetUserSessionState(v53, v52) + 23064)
            || (v61 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20360),
                *(_QWORD *)(v61 + 488) == *(_QWORD *)(W32GetUserSessionState(v63, v62) + 31896))
            || (v64 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20360),
                *(_QWORD *)(v64 + 488) == *(_QWORD *)(W32GetUserSessionState(v66, v65) + 29136)) )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 50224) )
            {
              v4 = 1;
              v3 = *(_QWORD *)(W32GetUserSessionState(v55, v54) + 31896);
            }
            else if ( !(unsigned __int8)isChildPartition() )
            {
              v4 = 2;
              v3 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 29136);
            }
          }
        }
      }
    }
LABEL_4:
    v74 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 37512);
    if ( v3 != *(_QWORD *)(W32GetUserSessionState(v10, v9) + 37512) )
    {
      v40 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 37456);
      if ( v3 && (*(_DWORD *)(v3 + 80) & 8) != 0 && *(_QWORD *)(v3 + 112) )
      {
        if ( !v40 )
        {
          *(_DWORD *)(v3 + 120) = 0;
          *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v39) + 37528) = (SharedUserData.TickCountQuad
                                                                                   * SharedUserData.TickCountMultiplier) >> 24;
          v67 = (unsigned int)(100 * **(_DWORD **)(v3 + 112));
          LODWORD(v68) = (2863311531u * (unsigned __int64)(unsigned int)v67) >> 32;
          v69 = (unsigned int)v67 / 6;
          v70 = W32GetUserSessionState(v67, v68);
          v71 = SetRITTimer(*(_QWORD *)(v70 + 37456), v69, (__int64)zzzAnimateCursor, 1);
          *(_QWORD *)(W32GetUserSessionState(v73, v72) + 37456) = v71;
        }
      }
      else if ( v40 )
      {
        v41 = W32GetUserSessionState(v40, v39);
        FindTimer(0LL, *(_QWORD *)(v41 + 37456), 4u, 1, 0LL);
        *(_QWORD *)(W32GetUserSessionState(v43, v42) + 37456) = 0LL;
      }
      v44 = W32GetUserSessionState(v40, v39);
      EtwTraceWaitCursor(v3, *(_QWORD *)(v44 + 37512));
      *(_QWORD *)(W32GetUserSessionState(v46, v45) + 37512) = v3;
    }
    v13 = FixupCursorForMonitor((struct tagCURSOR *)v3);
    CurrentCursorFrame = GetCurrentCursorFrame(v13);
    if ( *(struct tagCURSOR **)(W32GetUserSessionState(v16, v15) + 37520) == CurrentCursorFrame )
    {
      v38 = *(struct tagCURSOR **)(W32GetUserSessionState(v18, v17) + 37520);
LABEL_18:
      zzzSendCursorChangeWinEvent(v38, CurrentCursorFrame);
      return;
    }
    v19 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 37520);
    *(_QWORD *)(W32GetUserSessionState(v21, v20) + 37520) = CurrentCursorFrame;
    if ( CurrentCursorFrame )
    {
      v23 = *(_DWORD *)(v3 + 80) & 8;
      v26 = v23 | 0x10;
      if ( !FCursorShadowed((struct _CURSINFO *)(v3 + 80), v22) )
      {
        v26 = v23;
      }
      v29 = v26 | 0x20;
      if ( *(_DWORD *)(W32GetUserSessionState(v25, v24) + 37476) != 1 )
      {
        v29 = v26;
      }
      v30 = *(CursorApiRouter **)(W32GetUserSessionState(v28, v27) + 37496);
      if ( IsRemoteConnection(v32, v31) )
      {
        v35 = 0;
      }
      else
      {
        v35 = *(_DWORD *)(W32GetUserSessionState(v34, v33) + 17320);
      }
      CursorApiRouter::SetPointerShape(v30, (struct tagCURSOR *)((char *)CurrentCursorFrame + 80), v29, v35, 0x32u);
      if ( v74 == v3 )
      {
        if ( *((_DWORD *)CurrentCursorFrame + 19) == *(_DWORD *)(v19 + 76) )
        {
LABEL_15:
          LOBYTE(v2) = v19 != 0;
          if ( (*(_QWORD *)(W32GetUserSessionState(v37, v36) + 37520) != 0LL) != v2 )
          {
            SendVisibilityChanged();
          }
          v38 = (struct tagCURSOR *)v19;
          goto LABEL_18;
        }
        v4 = 5;
      }
      if ( IsRemoteConnection(v37, v36) )
      {
        v58 = 0;
      }
      else
      {
        v58 = *(_DWORD *)(W32GetUserSessionState(v57, v56) + 17320);
      }
      v59 = W32GetUserSessionState(v57, v56);
      CurrentCursorSize = CCursorSizes::GetCurrentCursorSize(*(CCursorSizes **)(v59 + 37536));
      InputTraceLogging::Cursor::SetCursorImage(
        (__int64)CurrentCursorFrame,
        (struct tagCURSOR *)v3,
        CurrentCursorSize,
        v4,
        v29,
        v58);
      goto LABEL_15;
    }
    SetPointerInternal(0LL, v4);
    goto LABEL_15;
  }
}
