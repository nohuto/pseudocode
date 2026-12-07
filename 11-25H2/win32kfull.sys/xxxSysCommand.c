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

void __fastcall xxxSysCommand(struct tagWND *a1, int a2, __int64 a3)
{
  char *v3; // r13
  unsigned int v4; // edi
  unsigned int v5; // r12d
  unsigned int v6; // esi
  __int64 v7; // r15
  struct tagTHREADINFO *v9; // rbx
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rcx
  const struct tagWND *v12; // rdx
  unsigned int v13; // esi
  unsigned int v14; // esi
  unsigned int v15; // esi
  unsigned int v16; // esi
  unsigned int v17; // esi
  unsigned int v18; // esi
  unsigned int v19; // esi
  unsigned int v20; // esi
  unsigned __int16 KeyState; // ax
  int v22; // ebx
  unsigned int v23; // ecx
  int MessagePos; // esi
  int v25; // r12d
  __int64 v26; // rcx
  int v27; // r8d
  int v28; // edx
  char v29; // al
  __int64 v30; // r8
  __int64 v31; // rdx
  struct tagWND *v32; // rcx
  struct tagTHREADINFO **v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rax
  struct tagWND *v37; // rbx
  __int64 v38; // rdx
  struct tagTHREADINFO *v39; // rbx
  struct tagTHREADINFO *v40; // rbx
  __int64 *v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  char v45; // al
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 UserSessionState; // rax
  char v49; // al
  struct tagTHREADINFO **v50; // rax
  __int64 v51; // rdx
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-28h] BYREF
  __int64 v53; // [rsp+58h] [rbp-20h]
  __int64 v54; // [rsp+60h] [rbp-18h]
  __int64 v55; // [rsp+68h] [rbp-10h]
  int v56; // [rsp+C0h] [rbp+48h] BYREF
  int v57; // [rsp+C8h] [rbp+50h]
  __int64 v58; // [rsp+D0h] [rbp+58h] BYREF
  PointerPromotion *v59; // [rsp+D8h] [rbp+60h]

  v3 = (char *)a1 + 40;
  v4 = 0;
  v59 = (PointerPromotion *)*((_QWORD *)a1 + 2);
  v56 = 0;
  v5 = a2 & 0xF;
  v6 = a2 - v5;
  v7 = 0LL;
  if ( a3 != 0x10000 )
  {
    v7 = a3;
  }
  if ( !*(_QWORD *)(*((_QWORD *)v59 + 59) + 128LL) && (*(_BYTE *)(*(_QWORD *)v3 + 31LL) & 8) == 0
    || v6 == 61760
    || v6 == 61808
    || v6 == 61744 )
  {
    v9 = PtiCurrent();
    v10 = PtiCurrent();
    v11 = (unsigned int)(*((_DWORD *)v9 + 182) | *(_DWORD *)(**((_QWORD **)v10 + 64) + 16LL));
    if ( ((*((_BYTE *)v9 + 728) | *(_BYTE *)(**((_QWORD **)v10 + 64) + 16LL)) & 0x40) == 0
      || !(unsigned int)xxxCallHook(8LL, v6, (unsigned int)v7, 5) )
    {
      v12 = *(const struct tagWND **)v3;
      if ( *(char *)(*(_QWORD *)v3 + 19LL) >= 0 )
      {
        if ( v6 <= 0xF090 )
        {
          if ( v6 != 61584 )
          {
            v13 = v6 - 61440;
            if ( v13 )
            {
              v14 = v13 - 16;
              if ( v14 )
              {
                v15 = v14 - 16;
                if ( v15 )
                {
                  v16 = v15 - 16;
                  if ( v16 )
                  {
                    v17 = v16 - 16;
                    if ( v17 && (v18 = v17 - 16) != 0 )
                    {
                      v19 = v18 - 16;
                      if ( v19 )
                      {
                        v20 = v19 - 16;
                        if ( !v20 || v20 == 16 )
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
                      v57 = 0x20000;
                      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 672);
                    }
                    return;
                  }
                  v22 = 3;
                  if ( (*((_BYTE *)v12 + 31) & 1) != 0 )
                  {
                    return;
                  }
                  v23 = 12;
                }
                else
                {
                  v22 = 6;
                  if ( (*((_BYTE *)v12 + 31) & 0x20) != 0 )
                  {
                    return;
                  }
                  v23 = 11;
                }
LABEL_83:
                xxxPlayEventSound(v23);
                UserSessionState = W32GetUserSessionState(v47, v46);
                xxxShowWindowEx(a1, v22, v22 & 0x10000 | *(_DWORD *)(UserSessionState + 54352) & 0x10000);
                return;
              }
              MessagePos = GetMessagePos();
              LODWORD(v58) = (__int16)MessagePos;
              HIDWORD(v58) = SHIWORD(MessagePos);
              if ( v5
                && !(unsigned int)PointerPromotion::HasPendingPromotion(
                                    v59,
                                    (struct tagTHREADINFO *)(unsigned int)SHIWORD(MessagePos))
                && !(unsigned int)xxxIsDragging((__int64)a1, v58) )
              {
                xxxSetWindowPos(a1, 0, 0, 3);
                if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
                {
                  xxxSendTransformableMessageTimeout(a1, 0x112u, 0, 0, 0LL, 1, 0);
                }
                goto LABEL_43;
              }
              v25 = -v5;
              if ( DelegateMoveSizeToShell(a1, 10 - (unsigned int)(v25 != 0))
                || (v26 = *((_QWORD *)a1 + 5), (*(_BYTE *)(v26 + 30) & 4) != 0)
                && (*(_BYTE *)(v26 + 31) & 1) != 0
                && !WindowArrangement::DragOperationFromMaximizedAllowed(a1, v12) )
              {
LABEL_43:
                xxxDeliverRestoreFocusMessage(a1, (__int64)v12);
                return;
              }
              v27 = MessagePos;
              v28 = 10 - (v25 != 0);
            }
            else
            {
              if ( v5 > 0xA || DelegateMoveSizeToShell(a1, v5) )
              {
                goto LABEL_43;
              }
              v27 = GetMessagePos();
              v28 = v5;
            }
            xxxMoveSize(a1, v28, v27);
            goto LABEL_43;
          }
LABEL_60:
          if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != *(_QWORD *)(W32GetUserSessionState(v11, v12) + 20064) )
          {
            return;
          }
          v29 = AreUserModeMenusEnabled();
          v30 = v7;
          v31 = v6;
          v32 = a1;
          if ( !v29 )
          {
            v33 = (struct tagTHREADINFO **)xxxMNStartMenuState(a1, v6, v7);
            v34 = (__int64)v33;
            if ( !v33 )
            {
              return;
            }
            MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v58, v33);
            **(_DWORD **)v34 |= 0x80000000;
            SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, *(_QWORD *)v34);
            LOBYTE(v4) = v6 == 61792;
            xxxMNLoop(&BugCheckParameter3, v34, v7, v4);
LABEL_88:
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&BugCheckParameter3, v35);
            if ( (*(_DWORD *)(v34 + 8) & 0x100) == 0 )
            {
              xxxMNEndMenuState(v34);
            }
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v58);
            return;
          }
          goto LABEL_85;
        }
        switch ( v6 )
        {
          case 0xF100u:
            v49 = AreUserModeMenusEnabled();
            v30 = v7;
            v31 = 61696LL;
            v32 = a1;
            if ( !v49 )
            {
              v50 = (struct tagTHREADINFO **)xxxMNStartMenuState(a1, 0xF100u, v7);
              v34 = (__int64)v50;
              if ( !v50 )
              {
                return;
              }
              MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v58, v50);
              **(_DWORD **)v34 |= 0x80000000;
              v51 = *(_QWORD *)v34;
              *(_DWORD *)(v34 + 8) |= 0x20u;
              SmartObjStackRefBase<tagPOPUPMENU>::Init(&BugCheckParameter3, v51);
              xxxMNKeyFilter((__int64 **)&BugCheckParameter3, v34, v7);
              goto LABEL_88;
            }
LABEL_85:
            Menus::xxxMenuBarActivate(v32, v31, v30);
            return;
          case 0xF120u:
            v45 = *((_BYTE *)v12 + 31);
            v23 = 9;
            v22 = 9;
            if ( (v45 & 0x20) == 0 && (v45 & 1) != 0 )
            {
              if ( WindowArrangement::MoveWithArrangementAllowed(a1, v12) )
              {
                IsArranged(a1);
              }
              v23 = 10;
            }
            goto LABEL_83;
          case 0xF130u:
            if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(0LL, v12) + 21056) + 2120LL) & 8) != 0 )
            {
              v39 = PtiCurrent();
              if ( ((*((_DWORD *)v39 + 182) | *(_DWORD *)(**((_QWORD **)PtiCurrent() + 64) + 16LL)) & 0x800) != 0
                || *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 184LL) )
              {
                v40 = PtiCurrent();
                if ( ((*((_DWORD *)v40 + 182) | *(_DWORD *)(**((_QWORD **)PtiCurrent() + 64) + 16LL)) & 0x800) != 0 )
                {
                  xxxCallHook(7LL, *(_QWORD *)a1, 0LL, 10);
                }
                v41 = *(__int64 **)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 184LL);
                if ( v41 )
                {
                  LastWokenThread::Set(v41[2], 1LL, 0LL);
                  v44 = W32GetUserSessionState(v43, v42);
                  _PostTransformableMessageExtended(
                    (struct tagWND *)v41,
                    *(_DWORD *)(*(_QWORD *)(v44 + 21056) + 928LL),
                    7uLL,
                    0LL,
                    0LL,
                    1);
                }
              }
            }
            break;
          case 0xF140u:
            StartScreenSaver(0LL, (__int64)v12);
            return;
          case 0xF150u:
            v36 = ValidateHwnd(v7);
            if ( v36 )
            {
              v37 = *(struct tagWND **)(v36 + 200);
              if ( !v37 )
              {
                v37 = (struct tagWND *)v36;
              }
              Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, (__int64)v37);
              xxxSetForegroundWindowWithOptions(v37, 2LL, 0LL);
              if ( (*(_BYTE *)(*((_QWORD *)v37 + 5) + 31LL) & 0x20) != 0 )
              {
                _PostTransformableMessageExtended(v37, 0x112u, 0xF120uLL, 0LL, 0LL, 1);
              }
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v38);
            }
            break;
          default:
            v11 = v6 - 61792;
            switch ( v6 )
            {
              case 0xF160u:
                goto LABEL_60;
              case 0xF170u:
                if ( v7 == -1 )
                {
                  BugCheckParameter3 = 0LL;
                  v55 = 3LL;
                  v53 = 0LL;
                  v54 = 4LL;
                }
                else
                {
                  if ( v7 != 2 )
                  {
                    return;
                  }
                  BugCheckParameter3 = 0LL;
                  v53 = 0LL;
                  v54 = 5LL;
                  if ( (unsigned int)PowerIsDisplayIdleExpired(0LL, (__int64)&v56) )
                  {
                    v55 = v56;
                  }
                  else
                  {
                    v55 = (unsigned int)PowerIsDisplayIdleExpired(5000LL, 0LL) != 0 ? 17LL : 3LL;
                  }
                }
                QueuePowerRequest((__int64)&BugCheckParameter3, 0LL);
                break;
              case 0xF180u:
                xxxHelpLoop(a1);
                break;
            }
            break;
        }
      }
    }
  }
}
