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
  __int64 v16; // r8
  __int16 v17; // r13
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 UserSessionState; // rax
  int v22; // eax
  __int64 v23; // rax
  unsigned int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  volatile signed __int32 *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  HKL ActiveHKL; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  int (*v45)(void); // rax
  __int64 KeyboardProcessor; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rsi
  int v54; // [rsp+50h] [rbp-79h]
  unsigned __int8 v55; // [rsp+70h] [rbp-59h]
  unsigned int v57; // [rsp+7Ch] [rbp-4Dh]
  unsigned __int16 v58; // [rsp+84h] [rbp-45h]
  struct tagTHREADINFO *v59; // [rsp+88h] [rbp-41h]
  tagINPUT_MESSAGE_SOURCE v60; // [rsp+90h] [rbp-39h] BYREF
  void *v61; // [rsp+98h] [rbp-31h]
  __int64 v62[2]; // [rsp+A0h] [rbp-29h] BYREF
  struct _KEYBOARD_VIRTUAL_DEVICE_INFO *v63; // [rsp+B0h] [rbp-19h]
  __int64 v64; // [rsp+B8h] [rbp-11h] BYREF
  int v65; // [rsp+C0h] [rbp-9h]

  v61 = a5;
  v63 = a10;
  v62[0] = a4;
  v60 = 0LL;
  v13 = 0;
  v59 = PtiCurrent();
  if ( a6 )
  {
    v17 = *(_WORD *)a6;
  }
  else
  {
    v17 = -1;
  }
  v64 = 0xFFFFFFFFLL;
  v65 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 15520) )
  {
    UserSessionState = W32GetUserSessionState(v19, v18, v20);
    CAsyncKeyEventMonitor::OnKeyEvent(*(CAsyncKeyEventMonitor **)(UserSessionState + 15520));
  }
  if ( a7 )
  {
    if ( a9 )
    {
      v13 = *(_DWORD *)(a9 + 12);
      v22 = *(_DWORD *)(a9 + 8);
      v64 = *(_QWORD *)a9;
    }
    else
    {
      v23 = *((_QWORD *)v59 + 58);
      v24 = *(_DWORD *)(v23 + 12);
      v64 = *(_QWORD *)(v23 + 296);
      v22 = *(_DWORD *)(v23 + 304);
      v13 = v24 >> 31;
    }
    v65 = v22;
  }
  GetKeyEventInputSource(a7, v17, a9, &v60);
  v28 = *(volatile signed __int32 **)(W32GetUserSessionState(v26, v25, v27) + 21056);
  _InterlockedOr(v28, 0x40u);
  LOWORD(v28) = ((a1 & 0x8000) != 0) + 256;
  v58 = (unsigned __int16)v28;
  v57 = (unsigned __int16)v28;
  if ( (*(_BYTE *)(W32GetUserSessionState(v28, v29, v30) + 15424) & 0x10) != 0
    && (*(_BYTE *)(W32GetUserSessionState(v32, v31, v33) + 15424) & 4) == 0 )
  {
    v57 += 4;
  }
  v55 = CKeyboardProcessor::HandleLeftRightVKs(a1);
  ActiveHKL = (HKL)GetActiveHKL(v35, v34, v36);
  InputTraceLogging::Keyboard::KeyEvent(&v60, a1 & 0x8000, v61, a3, a7, a8, ActiveHKL, a1);
  v43 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v39, v38, v40, v41) + 48);
  v45 = *(int (**)(void))(v43 + 5912);
  if ( v45 && v45() >= 0 )
  {
    LOBYTE(v42) = v55;
    EditionUpdateSASModifiers(a7, v42, a2, a1 & 0x8000);
  }
  if ( a8 )
  {
    goto LABEL_27;
  }
  KeyboardProcessor = anonymous_namespace_::GetKeyboardProcessor(v43, v42, v44);
  if ( !KeyboardProcessor || !*(_DWORD *)(KeyboardProcessor + 24) )
  {
    v54 = v13;
    v53 = v62[0];
    if ( (unsigned int)ApiSetEditionKeyEventLLHook(
                         (__int64)v59,
                         a1 & 0x100,
                         v58,
                         v57,
                         a1,
                         a2,
                         a1 & 0x8000,
                         a7,
                         a3,
                         v62[0],
                         v54,
                         (__int64)&v64) == 1 )
    {
      InputTraceLogging::Keyboard::DropInput(3);
      return;
    }
    goto LABEL_28;
  }
  if ( !a6 )
  {
LABEL_27:
    v53 = v62[0];
LABEL_28:
    xxxUpdateGlobalsAndSendKeyEvent(
      a1,
      a2,
      a3,
      v53,
      (__int64)v61,
      a6,
      v17,
      a7,
      a8,
      a9,
      (__int64 *)&v60,
      (__int64)v63,
      a11);
    return;
  }
  if ( !*((_QWORD *)v59 + 60) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v48, v47, v49) + 15256) )
    {
      v62[0] = (__int64)v59 + 480;
      v62[1] = *(_QWORD *)(W32GetUserSessionState(v51, v50, v52) + 15256);
      HMAssignmentLock((__int64)v62, 0LL);
    }
  }
  CKeyboardProcessor::ForwardInputToKeyboardOverrider(a7, a2, a1, *(_WORD *)a6, v61, a3, *(_WORD *)(a6 + 4), v63);
}
