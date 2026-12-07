/*
 * XREFs of xxxUpdateGlobalsAndSendKeyEvent
 * Callers:
 *     NtMITSynthesizeKeyboardInput
 *     xxxKeyEventEx
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?HandleHotkey@Keyboard@InputTraceLogging@@SAXXZ
 *     ?HandleLeftRightVKs@CKeyboardProcessor@@SAEE@Z
 *     ?LowLevelHexNumpad@@YAXGEHG@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionDoHotKeys
 *     ApiSetEditionHandleAndPostKeyEvent
 *     ApiSetEditionHandleRawInput
 *     ApiSetEditionIsGpqForegroundAccessibleExplicit
 *     ApiSetEditionIsSAS
 *     GetActiveHKL
 *     GetKeyboardDelegationTargetQ
 *     HasHidTable
 *     IsKeyboardDelegationEnabledForThread
 *     PtiKbdFromQ
 *     UpdateAsyncKeyState
 *     UpdateKeyLights
 *     xxxWindowEvent
 */

void __fastcall xxxUpdateGlobalsAndSendKeyEvent(
        __int16 a1,
        unsigned __int16 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13)
{
  __int16 v14; // si
  unsigned int v15; // r14d
  unsigned __int16 v16; // r12
  int v17; // ebx
  struct tagTHREADINFO *v18; // r13
  __int64 v19; // rcx
  __int64 v20; // xmm0_8
  __int64 v21; // rax
  unsigned int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rbx
  __int64 v39; // r8
  __int64 KeyboardDelegationTargetQ; // rax
  unsigned __int8 v41; // si
  __int64 UserSessionState; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rax
  __int16 ActiveHKL; // ax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  unsigned int v55; // esi
  int v56; // ecx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rax
  __int64 v65; // r8
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rax
  int v74; // ecx
  unsigned __int16 v75; // ax
  unsigned int v76; // [rsp+98h] [rbp-31h]
  int v77; // [rsp+9Ch] [rbp-2Dh]
  int v78; // [rsp+A0h] [rbp-29h] BYREF
  int v79; // [rsp+A4h] [rbp-25h] BYREF
  __int64 v80; // [rsp+A8h] [rbp-21h]
  __int64 v81; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v82; // [rsp+B8h] [rbp-11h] BYREF
  int v83; // [rsp+C0h] [rbp-9h]
  __int16 v84; // [rsp+118h] [rbp+4Fh]
  int v88; // [rsp+168h] [rbp+9Fh]

  v14 = a1 & 0x100;
  v15 = a1 & 0x8000;
  v84 = a1 & 0x100;
  v16 = (v15 != 0) + 256;
  v17 = v16;
  v77 = v16;
  v78 = 0;
  v18 = PtiCurrent();
  if ( a11 )
  {
    v19 = *a11;
  }
  else
  {
    v19 = 0LL;
  }
  v80 = 0xFFFFFFFFLL;
  v81 = v19;
  v76 = 0;
  v88 = 0;
  if ( a8 )
  {
    if ( a10 )
    {
      v20 = *(_QWORD *)a10;
      v88 = *(_DWORD *)(a10 + 8);
      v76 = *(_DWORD *)(a10 + 12);
    }
    else
    {
      v21 = *((_QWORD *)v18 + 58);
      v20 = *(_QWORD *)(v21 + 296);
      v76 = *(_DWORD *)(v21 + 12) >> 31;
      v17 = (unsigned __int16)((v15 != 0) + 256);
      v88 = *(_DWORD *)(v21 + 304);
    }
    v80 = v20;
  }
  v22 = CKeyboardProcessor::HandleLeftRightVKs(a1);
  if ( (*(_BYTE *)(W32GetUserSessionState(v24, v23, v25) + 15424) & 0x10) != 0 )
  {
    LOBYTE(v27) = *(_BYTE *)(W32GetUserSessionState(v27, v26, v28) + 15424);
    if ( (v27 & 4) == 0 )
    {
      v77 = v17 + 4;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 20120)
    && *(struct tagTHREADINFO **)(W32GetUserSessionState(v30, v29, v31) + 20120) != v18 )
  {
    v79 = 0;
    LOBYTE(v30) = a1;
    if ( !(unsigned int)ApiSetEditionIsSAS(v30, (__int64)&v79, v31, v32) )
    {
      v56 = 2;
LABEL_41:
      InputTraceLogging::Keyboard::DropInput(v56);
      return;
    }
    *(_QWORD *)(W32GetUserSessionState(v34, v33, v35) + 20120) = 0LL;
  }
  v38 = *(_QWORD *)(W32GetUserSessionState(v30, v29, v31) + 20064);
  if ( v38 )
  {
    if ( IsKeyboardDelegationEnabledForThread(*(PETHREAD **)(v38 + 120), v36, v39) )
    {
      KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ(v37, v36, v39);
      if ( KeyboardDelegationTargetQ )
      {
        v38 = KeyboardDelegationTargetQ;
      }
    }
  }
  if ( (_BYTE)v22 != (_BYTE)a1 )
  {
    v41 = a1 ^ 1;
    if ( !v15
      || (UserSessionState = W32GetUserSessionState(v37, v36, v39),
          v36 = (unsigned int)(1 << (2 * (v41 & 3))),
          v37 = (unsigned __int64)v41 >> 2,
          ((unsigned __int8)v36 & *(_BYTE *)(v37 + UserSessionState + 15356)) == 0) )
    {
      if ( !*(_QWORD *)(W32GetUserSessionState(v37, v36, v39) + 20120)
        || *(struct tagTHREADINFO **)(W32GetUserSessionState(v43, v36, v39) + 20120) == v18 )
      {
        LOBYTE(v36) = v22;
        LOBYTE(v39) = v15 != 0;
        UpdateAsyncKeyState(v38, v36, v39);
      }
    }
    v14 = v84;
  }
  LOBYTE(v36) = a1;
  LOBYTE(v39) = v15 != 0;
  UpdateAsyncKeyState(v38, v36, v39);
  if ( *(_DWORD *)(W32GetUserSessionState(v45, v44, v46) + 15732) )
  {
    if ( v38 )
    {
      v50 = PtiKbdFromQ(v38);
      if ( !(unsigned int)HasHidTable(v50)
        || (v48 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ(v38) + 464) + 824LL) + 100LL), (v48 & 0x20) == 0) )
      {
        LOBYTE(v47) = v22;
        LowLevelHexNumpad(a2, v47, v15, v14);
      }
    }
  }
  if ( !v15 )
  {
    if ( (_BYTE)v22 == 20
      || (unsigned __int8)(v22 + 112) <= 1u
      || (_BYTE)v22 == 21 && (ActiveHKL = GetActiveHKL(v48, v47, v49), v48 = 1023LL, (ActiveHKL & 0x3FF) == 0x11) )
    {
      UpdateKeyLights(a8, v47, v49);
      xxxWindowEvent(2147483654LL, 0LL, v22, 0LL, 0);
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v48, v47, v49) + 20080) )
  {
    v53 = *(_QWORD *)(W32GetUserSessionState(v53, v52, v54) + 20080);
    v55 = *(_DWORD *)(v53 + 932);
  }
  else
  {
    v55 = 0;
  }
  LOBYTE(v52) = a1;
  LOBYTE(v53) = v22;
  if ( (unsigned int)ApiSetEditionDoHotKeys(v53, v52, v15, v55, (__int64)&v81, (__int64)&v78) )
  {
    InputTraceLogging::Keyboard::HandleHotkey();
    return;
  }
  v82 = v80;
  v83 = v88;
  if ( !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleExplicit(a8, (__int64)v18, (__int64)&v82, v76) )
  {
    v56 = 0;
    goto LABEL_41;
  }
  v61 = *(_QWORD *)(W32GetUserSessionState(v58, v57, v59) + 20784);
  if ( (*(_DWORD *)(v61 + 8) & 1) == 0 )
  {
    v64 = (a1 & 0x1000) != 0 && a8 ? 0LL : a6;
    v65 = a2;
    LOBYTE(v63) = a1;
    LOBYTE(v65) = v22;
    if ( (unsigned int)ApiSetEditionHandleRawInput(a3, a9, v65, v63, v77, v64, a2, a1, v15, a5) )
    {
      v56 = 4;
      goto LABEL_41;
    }
  }
  if ( v78 )
  {
    v56 = 5;
    goto LABEL_41;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v61, v60, v62) + 15360) & 0x10) == 0
    || (LOBYTE(v67) = *(_BYTE *)(W32GetUserSessionState(v67, v66, v68) + 15360), (v67 & 4) != 0)
    || (_BYTE)v22 == 23 )
  {
    if ( (_BYTE)v22 == 18 )
    {
      v73 = W32GetUserSessionState(v67, v66, v68);
      if ( v15 )
      {
        v74 = *(_DWORD *)(v73 + 15048);
        v75 = (v15 != 0) + 260;
        if ( !v74 )
        {
          v75 = (v15 != 0) + 256;
        }
        v16 = v75;
      }
      else
      {
        *(_QWORD *)(v73 + 20016) = 0LL;
      }
    }
  }
  else
  {
    v16 = (v15 != 0) + 260;
    v84 |= 0x2000u;
    v69 = W32GetUserSessionState(v67, v66, v68);
    if ( (_BYTE)v22 == 18 )
    {
      *(_DWORD *)(v69 + 15048) = 1;
      if ( !v15 )
      {
        *(_QWORD *)(W32GetUserSessionState(v71, v70, v72) + 20016) = 0LL;
      }
    }
    else
    {
      *(_DWORD *)(v69 + 15048) = 0;
    }
  }
  if ( a8 && HIDWORD(v81) == 4 )
  {
    if ( a6 )
    {
      a4 = *(unsigned __int16 *)(a6 + 6);
    }
  }
  v83 = v88;
  v82 = v80;
  ApiSetEditionHandleAndPostKeyEvent(
    a8,
    (__int64)&v82,
    v76,
    v15,
    v22,
    v55,
    a2,
    a1,
    v84,
    a7,
    (__int64)&v81,
    a3,
    a5,
    a4,
    v16,
    a12,
    a13);
}
