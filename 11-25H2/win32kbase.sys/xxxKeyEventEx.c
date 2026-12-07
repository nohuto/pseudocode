/*
 * XREFs of xxxKeyEventEx
 * Callers:
 *     ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsCodeInputToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKatakanaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsRomanToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsSbcsDbcsToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?xxxAdjustPushState@@YAXPEAUtagTHREADINFO@@EEPEAUtagKL@@1@Z
 *     ?xxxAltGr@@YAXPEAUtagKE@@@Z
 *     ?xxxICO_00@@YAHPEAUtagKE@@@Z
 *     ?xxxManageKeyboardModifiers@@YAXPEAUtagKL@@0@Z
 *     ?xxxNumpadCursor@@YAHPEAUtagKE@@@Z
 *     ?xxxShiftLock@@YAHPEAUtagKE@@@Z
 *     xxxKeyEvent
 *     xxxProcessKeyEvent
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?ForwardInputToKeyboardOverrider@CKeyboardProcessor@@SAX_NGGGPEAXKGPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?HandleLeftRightVKs@CKeyboardProcessor@@SAEE@Z
 *     ?KeyEvent@Keyboard@InputTraceLogging@@SAXAEBUtagINPUT_MESSAGE_SOURCE@@HPEAXKHHPEAUHKL__@@E@Z
 *     ?OnKeyEvent@CAsyncKeyEventMonitor@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetKeyboardProcessor
 *     _guard_dispatch_icall
 *     ApiSetEditionKeyEventLLHook
 *     EditionUpdateSASModifiers
 *     GetActiveHKL
 *     GetKeyEventInputSource
 *     HMAssignmentLock
 *     xxxUpdateGlobalsAndSendKeyEvent
 */

void __fastcall xxxKeyEventEx(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned int a3,
        __int64 a4,
        void *a5,
        __int64 a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        __int64 a9,
        struct _KEYBOARD_VIRTUAL_DEVICE_INFO *a10,
        __int64 a11)
{
  int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int16 v16; // r13
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  int v20; // eax
  __int64 v21; // rax
  unsigned int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // rcx
  volatile signed __int32 *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  HKL ActiveHKL; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  int (*v38)(void); // rax
  __int64 KeyboardProcessor; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rsi
  int v45; // [rsp+50h] [rbp-79h]
  unsigned __int8 v46; // [rsp+70h] [rbp-59h]
  unsigned int v48; // [rsp+7Ch] [rbp-4Dh]
  unsigned __int16 v49; // [rsp+84h] [rbp-45h]
  struct tagTHREADINFO *v50; // [rsp+88h] [rbp-41h]
  tagINPUT_MESSAGE_SOURCE v51; // [rsp+90h] [rbp-39h] BYREF
  void *v52; // [rsp+98h] [rbp-31h]
  __int64 v53[2]; // [rsp+A0h] [rbp-29h] BYREF
  struct _KEYBOARD_VIRTUAL_DEVICE_INFO *v54; // [rsp+B0h] [rbp-19h]
  __int64 v55; // [rsp+B8h] [rbp-11h] BYREF
  int v56; // [rsp+C0h] [rbp-9h]

  v52 = a5;
  v54 = a10;
  v53[0] = a4;
  v51 = 0LL;
  v13 = 0;
  v50 = PtiCurrent();
  if ( a6 )
  {
    v16 = *(_WORD *)a6;
  }
  else
  {
    v16 = -1;
  }
  v55 = 0xFFFFFFFFLL;
  v56 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v15, v14) + 15520) )
  {
    UserSessionState = W32GetUserSessionState(v18, v17);
    CAsyncKeyEventMonitor::OnKeyEvent(*(CAsyncKeyEventMonitor **)(UserSessionState + 15520));
  }
  if ( a7 )
  {
    if ( a9 )
    {
      v13 = *(_DWORD *)(a9 + 12);
      v20 = *(_DWORD *)(a9 + 8);
      v55 = *(_QWORD *)a9;
    }
    else
    {
      v21 = *((_QWORD *)v50 + 58);
      v22 = *(_DWORD *)(v21 + 12);
      v55 = *(_QWORD *)(v21 + 296);
      v20 = *(_DWORD *)(v21 + 304);
      v13 = v22 >> 31;
    }
    v56 = v20;
  }
  GetKeyEventInputSource(a7, v16, a9, &v51);
  v25 = *(volatile signed __int32 **)(W32GetUserSessionState(v24, v23) + 21056);
  _InterlockedOr(v25, 0x40u);
  LOWORD(v25) = ((a1 & 0x8000) != 0) + 256;
  v49 = (unsigned __int16)v25;
  v48 = (unsigned __int16)v25;
  if ( (*(_BYTE *)(W32GetUserSessionState(v25, v26) + 15424) & 0x10) != 0
    && (*(_BYTE *)(W32GetUserSessionState(v28, v27) + 15424) & 4) == 0 )
  {
    v48 += 4;
  }
  v46 = CKeyboardProcessor::HandleLeftRightVKs(a1);
  ActiveHKL = (HKL)GetActiveHKL(v30, v29);
  InputTraceLogging::Keyboard::KeyEvent(&v51, a1 & 0x8000, v52, a3, a7, a8, ActiveHKL, a1);
  v37 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v32, v34, v35) + 48);
  v38 = *(int (**)(void))(v37 + 5912);
  if ( v38 && v38() >= 0 )
  {
    LOBYTE(v36) = v46;
    EditionUpdateSASModifiers(a7, v36, a2, a1 & 0x8000);
  }
  if ( a8 )
  {
    goto LABEL_27;
  }
  KeyboardProcessor = anonymous_namespace_::GetKeyboardProcessor(v37, v36);
  if ( !KeyboardProcessor || !*(_DWORD *)(KeyboardProcessor + 24) )
  {
    v45 = v13;
    v44 = v53[0];
    if ( (unsigned int)ApiSetEditionKeyEventLLHook(
                         (__int64)v50,
                         a1 & 0x100,
                         v49,
                         v48,
                         a1,
                         a2,
                         a1 & 0x8000,
                         a7,
                         a3,
                         v53[0],
                         v45,
                         (__int64)&v55) == 1 )
    {
      InputTraceLogging::Keyboard::DropInput(3);
      return;
    }
    goto LABEL_28;
  }
  if ( !a6 )
  {
LABEL_27:
    v44 = v53[0];
LABEL_28:
    xxxUpdateGlobalsAndSendKeyEvent(
      a1,
      a2,
      a3,
      v44,
      (__int64)v52,
      a6,
      v16,
      a7,
      a8,
      a9,
      (__int64 *)&v51,
      (__int64)v54,
      a11);
    return;
  }
  if ( !*((_QWORD *)v50 + 60) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v41, v40) + 15256) )
    {
      v53[0] = (__int64)v50 + 480;
      v53[1] = *(_QWORD *)(W32GetUserSessionState(v43, v42) + 15256);
      HMAssignmentLock((__int64)v53, 0LL);
    }
  }
  CKeyboardProcessor::ForwardInputToKeyboardOverrider(a7, a2, a1, *(_WORD *)a6, v52, a3, *(_WORD *)(a6 + 4), v54);
}
