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
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // r8
  __int64 KeyboardDelegationTargetQ; // rax
  unsigned __int8 v38; // si
  __int64 UserSessionState; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  __int16 ActiveHKL; // ax
  __int64 v50; // rdx
  __int64 v51; // rcx
  unsigned int v52; // esi
  int v53; // ecx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r9
  __int64 v59; // rax
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rax
  int v67; // ecx
  unsigned __int16 v68; // ax
  unsigned int v69; // [rsp+98h] [rbp-31h]
  int v70; // [rsp+9Ch] [rbp-2Dh]
  int v71; // [rsp+A0h] [rbp-29h] BYREF
  int v72; // [rsp+A4h] [rbp-25h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-21h]
  __int64 v74; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v75; // [rsp+B8h] [rbp-11h] BYREF
  int v76; // [rsp+C0h] [rbp-9h]
  __int16 v77; // [rsp+118h] [rbp+4Fh]
  int v81; // [rsp+168h] [rbp+9Fh]

  v14 = a1 & 0x100;
  v15 = a1 & 0x8000;
  v77 = a1 & 0x100;
  v16 = (v15 != 0) + 256;
  v17 = v16;
  v70 = v16;
  v71 = 0;
  v18 = PtiCurrent();
  if ( a11 )
  {
    v19 = *a11;
  }
  else
  {
    v19 = 0LL;
  }
  v73 = 0xFFFFFFFFLL;
  v74 = v19;
  v69 = 0;
  v81 = 0;
  if ( a8 )
  {
    if ( a10 )
    {
      v20 = *(_QWORD *)a10;
      v81 = *(_DWORD *)(a10 + 8);
      v69 = *(_DWORD *)(a10 + 12);
    }
    else
    {
      v21 = *((_QWORD *)v18 + 58);
      v20 = *(_QWORD *)(v21 + 296);
      v69 = *(_DWORD *)(v21 + 12) >> 31;
      v17 = (unsigned __int16)((v15 != 0) + 256);
      v81 = *(_DWORD *)(v21 + 304);
    }
    v73 = v20;
  }
  v22 = CKeyboardProcessor::HandleLeftRightVKs(a1);
  if ( (*(_BYTE *)(W32GetUserSessionState(v24, v23) + 15424) & 0x10) != 0 )
  {
    LOBYTE(v26) = *(_BYTE *)(W32GetUserSessionState(v26, v25) + 15424);
    if ( (v26 & 4) == 0 )
    {
      v70 = v17 + 4;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v26, v25) + 20120)
    && *(struct tagTHREADINFO **)(W32GetUserSessionState(v28, v27) + 20120) != v18 )
  {
    v72 = 0;
    LOBYTE(v28) = a1;
    if ( !(unsigned int)ApiSetEditionIsSAS(v28, (__int64)&v72, v29, v30) )
    {
      v53 = 2;
LABEL_41:
      InputTraceLogging::Keyboard::DropInput(v53);
      return;
    }
    *(_QWORD *)(W32GetUserSessionState(v32, v31) + 20120) = 0LL;
  }
  v35 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 20064);
  if ( v35 )
  {
    if ( IsKeyboardDelegationEnabledForThread(*(PETHREAD **)(v35 + 120), v33, v36) )
    {
      KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ(v34, v33);
      if ( KeyboardDelegationTargetQ )
      {
        v35 = KeyboardDelegationTargetQ;
      }
    }
  }
  if ( (_BYTE)v22 != (_BYTE)a1 )
  {
    v38 = a1 ^ 1;
    if ( !v15
      || (UserSessionState = W32GetUserSessionState(v34, v33),
          v33 = (unsigned int)(1 << (2 * (v38 & 3))),
          v34 = (unsigned __int64)v38 >> 2,
          ((unsigned __int8)v33 & *(_BYTE *)(v34 + UserSessionState + 15356)) == 0) )
    {
      if ( !*(_QWORD *)(W32GetUserSessionState(v34, v33) + 20120)
        || *(struct tagTHREADINFO **)(W32GetUserSessionState(v40, v33) + 20120) == v18 )
      {
        LOBYTE(v33) = v22;
        UpdateAsyncKeyState(v35, v33, v15 != 0);
      }
    }
    v14 = v77;
  }
  LOBYTE(v33) = a1;
  UpdateAsyncKeyState(v35, v33, v15 != 0);
  if ( *(_DWORD *)(W32GetUserSessionState(v42, v41) + 15732) )
  {
    if ( v35 )
    {
      v45 = PtiKbdFromQ(v35);
      if ( !(unsigned int)HasHidTable(v45, v46, v47, v48)
        || (v44 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ(v35) + 464) + 824LL) + 100LL), (v44 & 0x20) == 0) )
      {
        LOBYTE(v43) = v22;
        LowLevelHexNumpad(a2, v43, v15, v14);
      }
    }
  }
  if ( !v15 )
  {
    if ( (_BYTE)v22 == 20
      || (unsigned __int8)(v22 + 112) <= 1u
      || (_BYTE)v22 == 21 && (ActiveHKL = GetActiveHKL(v44, v43), v44 = 1023LL, (ActiveHKL & 0x3FF) == 0x11) )
    {
      UpdateKeyLights(a8, v43);
      xxxWindowEvent(2147483654LL, 0LL, v22, 0LL, 0);
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v44, v43) + 20080) )
  {
    v51 = *(_QWORD *)(W32GetUserSessionState(v51, v50) + 20080);
    v52 = *(_DWORD *)(v51 + 932);
  }
  else
  {
    v52 = 0;
  }
  LOBYTE(v50) = a1;
  LOBYTE(v51) = v22;
  if ( (unsigned int)ApiSetEditionDoHotKeys(v51, v50, v15, v52, (__int64)&v74, (__int64)&v71) )
  {
    InputTraceLogging::Keyboard::HandleHotkey();
    return;
  }
  v75 = v73;
  v76 = v81;
  if ( !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleExplicit(a8, (__int64)v18, (__int64)&v75, v69) )
  {
    v53 = 0;
    goto LABEL_41;
  }
  v57 = *(_QWORD *)(W32GetUserSessionState(v55, v54) + 20784);
  if ( (*(_DWORD *)(v57 + 8) & 1) == 0 )
  {
    v59 = (a1 & 0x1000) != 0 && a8 ? 0LL : a6;
    v60 = a2;
    LOBYTE(v58) = a1;
    LOBYTE(v60) = v22;
    if ( (unsigned int)ApiSetEditionHandleRawInput(a3, a9, v60, v58, v70, v59, a2, a1, v15, a5) )
    {
      v53 = 4;
      goto LABEL_41;
    }
  }
  if ( v71 )
  {
    v53 = 5;
    goto LABEL_41;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v57, v56) + 15360) & 0x10) == 0
    || (LOBYTE(v62) = *(_BYTE *)(W32GetUserSessionState(v62, v61) + 15360), (v62 & 4) != 0)
    || (_BYTE)v22 == 23 )
  {
    if ( (_BYTE)v22 == 18 )
    {
      v66 = W32GetUserSessionState(v62, v61);
      if ( v15 )
      {
        v67 = *(_DWORD *)(v66 + 15048);
        v68 = (v15 != 0) + 260;
        if ( !v67 )
        {
          v68 = (v15 != 0) + 256;
        }
        v16 = v68;
      }
      else
      {
        *(_QWORD *)(v66 + 20016) = 0LL;
      }
    }
  }
  else
  {
    v16 = (v15 != 0) + 260;
    v77 |= 0x2000u;
    v63 = W32GetUserSessionState(v62, v61);
    if ( (_BYTE)v22 == 18 )
    {
      *(_DWORD *)(v63 + 15048) = 1;
      if ( !v15 )
      {
        *(_QWORD *)(W32GetUserSessionState(v65, v64) + 20016) = 0LL;
      }
    }
    else
    {
      *(_DWORD *)(v63 + 15048) = 0;
    }
  }
  if ( a8 && HIDWORD(v74) == 4 )
  {
    if ( a6 )
    {
      a4 = *(unsigned __int16 *)(a6 + 6);
    }
  }
  v76 = v81;
  v75 = v73;
  ApiSetEditionHandleAndPostKeyEvent(
    a8,
    (__int64)&v75,
    v69,
    v15,
    v22,
    v52,
    a2,
    a1,
    v77,
    a7,
    (__int64)&v74,
    a3,
    a5,
    a4,
    v16,
    a12,
    a13);
}
