/*
 * XREFs of xxxSysCommand
 * Callers:
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?DelegateMoveSizeToShell@@YA_NPEAUtagWND@@I@Z
 *     ?DragOperationFromMaximizedAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?HasPendingPromotion@PointerPromotion@@YAHPEAUtagTHREADINFO@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?MoveWithArrangementAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?StartScreenSaver@@YAXH@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxMenuBarActivate@Menus@@YAXPEAUtagWND@@K_J@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     _GetMessagePos
 *     AreUserModeMenusEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxHelpLoop
 *     xxxIsDragging
 *     xxxMNEndMenuState
 *     xxxMNKeyFilter
 *     xxxMNLoop
 *     xxxMNStartMenuState
 *     xxxPlayEventSound
 *     xxxSBTrackInit
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 */

void __fastcall xxxSysCommand(struct tagWND *a1, __int64 a2, __int64 a3)
{
  char *v3; // r13
  unsigned int v4; // edi
  unsigned int v5; // r12d
  unsigned int v6; // esi
  __int64 v7; // r15
  struct tagTHREADINFO *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rcx
  const struct tagWND *v14; // rdx
  unsigned int v15; // esi
  unsigned int v16; // esi
  unsigned int v17; // esi
  unsigned int v18; // esi
  unsigned int v19; // esi
  unsigned int v20; // esi
  unsigned int v21; // esi
  unsigned int v22; // esi
  unsigned __int16 KeyState; // ax
  int v24; // ebx
  __int64 v25; // rcx
  int MessagePos; // esi
  int v27; // r12d
  const struct tagWND *v28; // rdx
  __int64 v29; // rcx
  int v30; // r8d
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rcx
  char v34; // al
  __int64 v35; // r8
  __int64 v36; // rdx
  struct tagWND *v37; // rcx
  struct tagTHREADINFO **v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rax
  struct tagWND *v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rcx
  struct tagTHREADINFO *v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  struct tagTHREADINFO *v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 *v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // rax
  char v56; // al
  __int64 v57; // rcx
  __int64 UserSessionState; // rax
  char v59; // al
  struct tagTHREADINFO **v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rdx
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-28h] BYREF
  __int64 v64; // [rsp+58h] [rbp-20h]
  __int64 v65; // [rsp+60h] [rbp-18h]
  __int64 v66; // [rsp+68h] [rbp-10h]
  int v67; // [rsp+C0h] [rbp+48h] BYREF
  int v68; // [rsp+C8h] [rbp+50h]
  __int64 v69; // [rsp+D0h] [rbp+58h] BYREF
  PointerPromotion *v70; // [rsp+D8h] [rbp+60h]

  v3 = (char *)a1 + 40;
  v4 = 0;
  v70 = (PointerPromotion *)*((_QWORD *)a1 + 2);
  v67 = 0;
  v5 = a2 & 0xF;
  v6 = a2 - v5;
  v7 = 0LL;
  if ( a3 != 0x10000 )
  {
    v7 = a3;
  }
  if ( !*(_QWORD *)(*((_QWORD *)v70 + 59) + 128LL) && (*(_BYTE *)(*(_QWORD *)v3 + 31LL) & 8) == 0
    || v6 == 61760
    || v6 == 61808
    || v6 == 61744 )
  {
    v9 = PtiCurrent((__int64)a1, a2);
    v12 = PtiCurrent(v11, v10);
    v13 = (unsigned int)(*((_DWORD *)v9 + 182) | *(_DWORD *)(**((_QWORD **)v12 + 64) + 16LL));
    if ( ((*((_BYTE *)v9 + 728) | *(_BYTE *)(**((_QWORD **)v12 + 64) + 16LL)) & 0x40) == 0
      || !(unsigned int)xxxCallHook(8, v6, (unsigned int)v7, 5) )
    {
      v14 = *(const struct tagWND **)v3;
      if ( *(char *)(*(_QWORD *)v3 + 19LL) >= 0 )
      {
        if ( v6 <= 0xF090 )
        {
          if ( v6 != 61584 )
          {
            v15 = v6 - 61440;
            if ( v15 )
            {
              v16 = v15 - 16;
              if ( v16 )
              {
                v17 = v16 - 16;
                if ( v17 )
                {
                  v18 = v17 - 16;
                  if ( v18 )
                  {
                    v19 = v18 - 16;
                    if ( v19 && (v20 = v19 - 16) != 0 )
                    {
                      v21 = v20 - 16;
                      if ( v21 )
                      {
                        v22 = v21 - 16;
                        if ( !v22 || v22 == 16 )
                        {
                          KeyState = _GetKeyState(16);
                          xxxSBTrackInit(a1, v7, v5, KeyState >> 15);
                        }
                      }
                      else
                      {
                        xxxSendTransformableMessageTimeout(a1, 0x10u, 0, 0, 0LL, 1, 1);
                      }
                    }
                    else
                    {
                      v68 = 0x20000;
                      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 672);
                    }
                    return;
                  }
                  v24 = 3;
                  if ( (*((_BYTE *)v14 + 31) & 1) != 0 )
                  {
                    return;
                  }
                  v25 = 12LL;
                }
                else
                {
                  v24 = 6;
                  if ( (*((_BYTE *)v14 + 31) & 0x20) != 0 )
                  {
                    return;
                  }
                  v25 = 11LL;
                }
LABEL_83:
                xxxPlayEventSound(v25, (__int64)v14);
                UserSessionState = W32GetUserSessionState(v57);
                xxxShowWindowEx(
                  a1,
                  v24 | *(_DWORD *)(UserSessionState + 54352) & 0x10000u,
                  v24 & 0x10000 | *(_DWORD *)(UserSessionState + 54352) & 0x10000);
                return;
              }
              MessagePos = GetMessagePos(v13, (__int64)v14);
              LODWORD(v69) = (__int16)MessagePos;
              HIDWORD(v69) = SHIWORD(MessagePos);
              if ( v5
                && !(unsigned int)PointerPromotion::HasPendingPromotion(
                                    v70,
                                    (struct tagTHREADINFO *)(unsigned int)SHIWORD(MessagePos))
                && !(unsigned int)xxxIsDragging(a1, v69) )
              {
                xxxSetWindowPos(a1, 0, 0, 3);
                if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
                {
                  xxxSendTransformableMessageTimeout(a1, 0x112u, 0, 0, 0LL, 1, 0);
                }
                goto LABEL_43;
              }
              v27 = -v5;
              if ( DelegateMoveSizeToShell(a1, 10 - (v27 != 0))
                || (v29 = *((_QWORD *)a1 + 5), (*(_BYTE *)(v29 + 30) & 4) != 0)
                && (*(_BYTE *)(v29 + 31) & 1) != 0
                && !WindowArrangement::DragOperationFromMaximizedAllowed(a1, v28) )
              {
LABEL_43:
                xxxDeliverRestoreFocusMessage(a1);
                return;
              }
              v30 = MessagePos;
              v31 = 10 - (unsigned int)(v27 != 0);
            }
            else
            {
              if ( v5 > 0xA || DelegateMoveSizeToShell(a1, v5) )
              {
                goto LABEL_43;
              }
              v30 = GetMessagePos(v33, v32);
              v31 = v5;
            }
            xxxMoveSize(a1, v31, v30);
            goto LABEL_43;
          }
LABEL_60:
          if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != *(_QWORD *)(W32GetUserSessionState(v13) + 20064) )
          {
            return;
          }
          v34 = AreUserModeMenusEnabled();
          v35 = v7;
          v36 = v6;
          v37 = a1;
          if ( !v34 )
          {
            v38 = (struct tagTHREADINFO **)xxxMNStartMenuState(a1, v6, v7);
            v39 = (__int64)v38;
            if ( !v38 )
            {
              return;
            }
            MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v69, v38);
            **(_DWORD **)v39 |= 0x80000000;
            SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, *(_QWORD *)v39);
            LOBYTE(v4) = v6 == 61792;
            xxxMNLoop(&BugCheckParameter3, v39, v7, v4);
LABEL_88:
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&BugCheckParameter3);
            if ( (*(_DWORD *)(v39 + 8) & 0x100) == 0 )
            {
              xxxMNEndMenuState(v39, v62);
            }
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v69, v62);
            return;
          }
          goto LABEL_85;
        }
        switch ( v6 )
        {
          case 0xF100u:
            v59 = AreUserModeMenusEnabled();
            v35 = v7;
            v36 = 61696LL;
            v37 = a1;
            if ( !v59 )
            {
              v60 = (struct tagTHREADINFO **)xxxMNStartMenuState(a1, 0xF100u, v7);
              v39 = (__int64)v60;
              if ( !v60 )
              {
                return;
              }
              MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v69, v60);
              **(_DWORD **)v39 |= 0x80000000;
              v61 = *(_QWORD *)v39;
              *(_DWORD *)(v39 + 8) |= 0x20u;
              SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, v61);
              xxxMNKeyFilter((__int64 **)&BugCheckParameter3, v39, v7);
              goto LABEL_88;
            }
LABEL_85:
            Menus::xxxMenuBarActivate(v37, v36, v35);
            return;
          case 0xF120u:
            v56 = *((_BYTE *)v14 + 31);
            v25 = 9LL;
            v24 = 9;
            if ( (v56 & 0x20) == 0 && (v56 & 1) != 0 )
            {
              if ( WindowArrangement::MoveWithArrangementAllowed(a1, v14) )
              {
                IsArranged(a1);
              }
              v25 = 10LL;
            }
            goto LABEL_83;
          case 0xF130u:
            v44 = *(_QWORD *)(W32GetUserSessionState(0LL) + 21056);
            if ( (*(_DWORD *)(v44 + 2120) & 8) != 0 )
            {
              v45 = PtiCurrent(v44, v43);
              v48 = **((_QWORD **)PtiCurrent(v47, v46) + 64);
              v49 = (unsigned int)(*((_DWORD *)v45 + 182) | *(_DWORD *)(v48 + 16));
              if ( ((*((_WORD *)v45 + 364) | *(_WORD *)(v48 + 16)) & 0x800) != 0
                || (v49 = *(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL), *(_QWORD *)(v49 + 184)) )
              {
                v50 = PtiCurrent(v49, v48);
                if ( ((*((_DWORD *)v50 + 182) | *(_DWORD *)(**((_QWORD **)PtiCurrent(v52, v51) + 64) + 16LL)) & 0x800) != 0 )
                {
                  xxxCallHook(7, *(_QWORD *)a1, 0LL, 10);
                }
                v53 = *(__int64 **)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 184LL);
                if ( v53 )
                {
                  LastWokenThread::Set(v53[2], 1LL, 0LL);
                  v55 = W32GetUserSessionState(v54);
                  _PostTransformableMessageExtended(
                    (struct tagWND *)v53,
                    *(_DWORD *)(*(_QWORD *)(v55 + 21056) + 928LL),
                    7uLL,
                    0LL,
                    0LL,
                    1);
                }
              }
            }
            break;
          case 0xF140u:
            StartScreenSaver(0LL);
            return;
          case 0xF150u:
            v40 = ValidateHwnd(v7);
            if ( v40 )
            {
              v41 = *(struct tagWND **)(v40 + 200);
              if ( !v41 )
              {
                v41 = (struct tagWND *)v40;
              }
              Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, (__int64)v41);
              xxxSetForegroundWindowWithOptions(v41, 2LL, 0LL);
              if ( (*(_BYTE *)(*((_QWORD *)v41 + 5) + 31LL) & 0x20) != 0 )
              {
                _PostTransformableMessageExtended(v41, 0x112u, 0xF120uLL, 0LL, 0LL, 1);
              }
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v42);
            }
            break;
          default:
            v13 = v6 - 61792;
            switch ( v6 )
            {
              case 0xF160u:
                goto LABEL_60;
              case 0xF170u:
                if ( v7 == -1 )
                {
                  BugCheckParameter3 = 0LL;
                  v66 = 3LL;
                  v64 = 0LL;
                  v65 = 4LL;
                }
                else
                {
                  if ( v7 != 2 )
                  {
                    return;
                  }
                  BugCheckParameter3 = 0LL;
                  v64 = 0LL;
                  v65 = 5LL;
                  if ( (unsigned int)PowerIsDisplayIdleExpired(0LL, (__int64)&v67) )
                  {
                    v66 = v67;
                  }
                  else
                  {
                    v66 = (unsigned int)PowerIsDisplayIdleExpired(5000LL, 0LL) != 0 ? 17LL : 3LL;
                  }
                }
                QueuePowerRequest((__int64)&BugCheckParameter3, 0LL);
                break;
              case 0xF180u:
                xxxHelpLoop(a1, (__int64)v14);
                break;
            }
            break;
        }
      }
    }
  }
}
