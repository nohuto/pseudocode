/*
 * XREFs of xxxHkCallHook
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 * Callees:
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@$$V@?$UnlockDomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0LowLevelHookAccounting@@QEAA@PEAUtagHOOK@@_KW4LowLevelHookTimeoutKind@@@Z
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@$$V@?$UnlockDomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??1LowLevelHookAccounting@@QEAA@XZ
 *     ?CallfnHkINLPMSG@@YA_JHH_K_JP6A_JXZPEAU_PFNCLIENT@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TraceLoggingSlowLowLevelHook@@YAXI_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_LowLevelHookAccounting__private_IsEnabledDeviceUsageNoInline
 *     Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline
 *     fnHkINDWORD
 *     fnHkINLPCBTACTIVATESTRUCT
 *     fnHkINLPCBTCREATESTRUCT
 *     fnHkINLPDEBUGHOOKSTRUCT
 *     fnHkINLPKBDLLHOOKSTRUCT
 *     fnHkINLPMOUSEHOOKSTRUCTEX
 *     fnHkINLPMSLLHOOKSTRUCT
 *     fnHkINLPRECT
 *     SfnCOPYDATA
 *     SfnCOPYGLOBALDATA
 *     SfnDWORD
 *     SfnDWORDOPTINLPMSG
 *     SfnEMPTY
 *     SfnGESTURE
 *     SfnGETDBCSTEXTLENGTHS
 *     SfnGETWINDOWDATA
 *     SfnIMECONTROL
 *     SfnINCBOXSTRING
 *     SfnINCNTOUTSTRING
 *     SfnINCNTOUTSTRINGNULL
 *     SfnINDESTROYCLIPBRD
 *     SfnINDEVICECHANGE
 *     SfnINLBOXSTRING
 *     SfnINLPCOMPAREITEMSTRUCT
 *     SfnINLPCREATESTRUCT
 *     SfnINLPDELETEITEMSTRUCT
 *     SfnINLPDRAWITEMSTRUCT
 *     SfnINLPHELPINFOSTRUCT
 *     SfnINLPHLPSTRUCT
 *     SfnINLPMDICREATESTRUCT
 *     SfnINLPUAHDRAWMENU
 *     SfnINLPUAHDRAWMENUITEM
 *     SfnINLPUAHINITMENU
 *     SfnINLPUAHNCPAINTMENUPOPUP
 *     SfnINLPWINDOWPOS
 *     SfnINOUTDRAG
 *     SfnINOUTLPMEASUREITEMSTRUCT
 *     SfnINOUTLPPOINT5
 *     SfnINOUTLPRECT
 *     SfnINOUTLPSCROLLINFO
 *     SfnINOUTLPSIZE
 *     SfnINOUTLPUAHMEASUREMENUITEM
 *     SfnINOUTLPWINDOWPOS
 *     SfnINOUTMENUGETOBJECT
 *     SfnINOUTNCCALCSIZE
 *     SfnINOUTNEXTMENU
 *     SfnINOUTSTYLECHANGE
 *     SfnINPAINTCLIPBRD
 *     SfnINPGESTURENOTIFYSTRUCT
 *     SfnINSIZECLIPBRD
 *     SfnINSTRING
 *     SfnINSTRINGNULL
 *     SfnINTERCEPTEDWINDOWACTION
 *     SfnINWPARAMCHAR
 *     SfnINWPARAMDBCSCHAR
 *     SfnNCDESTROY
 *     SfnOPTOUTLPDWORDOPTOUTLPDWORD
 *     SfnOUTCBOXSTRING
 *     SfnOUTDWORDINDWORD
 *     SfnOUTLBOXSTRING
 *     SfnOUTLPCOMBOBOXINFO
 *     SfnOUTLPRECT
 *     SfnOUTLPSCROLLBARINFO
 *     SfnOUTLPTITLEBARINFOEX
 *     SfnOUTSTRING
 *     SfnPOPTINLPUINT
 *     SfnPOUTLPINT
 *     SfnPOWERBROADCAST
 *     SfnSENTDDEMSG
 *     SfnSHELLSYNCDISPLAYCHANGED
 *     SfnSHELLWINDOWMANAGEMENTCALLOUT
 *     SfnSHELLWINDOWMANAGEMENTNOTIFY
 *     SfnTOUCH
 *     SfnTOUCHHITTESTING
 */

__int64 __fastcall xxxHkCallHook(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v6; // r13d
  __int64 v7; // r14
  _ERESOURCE *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 CurrentThreadWin32Thread; // rdi
  ULONG IsResourceAcquiredSharedLite; // eax
  __int64 v16; // rbx
  __int64 (*v17)(void); // r15
  __int64 v18; // rdx
  __int64 *v19; // rax
  __int64 v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rsi
  __int64 *v28; // rax
  __int64 v29; // rcx
  int v30; // edi
  __int64 v31; // rax
  __int64 v32; // r13
  int v33; // esi
  int v34; // ebx
  unsigned int v35; // r13d
  __int64 v36; // rbx
  __int64 v37; // rdi
  __int64 *v38; // rax
  __int64 v39; // rax
  __int64 (__fastcall *v40)(int, int, int, int, __int64, __int64); // rsi
  __int64 v41; // rax
  __int64 v42; // rdx
  unsigned int v43; // r12d
  __int64 *v44; // rax
  __int64 v45; // rax
  int v46; // ecx
  unsigned int v47; // ebx
  __int64 result; // rax
  int v50; // [rsp+50h] [rbp-D8h]
  unsigned int *v51; // [rsp+58h] [rbp-D0h]
  __int64 v52; // [rsp+58h] [rbp-D0h]
  __int64 *v53; // [rsp+60h] [rbp-C8h]
  __int64 v54; // [rsp+60h] [rbp-C8h]
  __int64 v56; // [rsp+68h] [rbp-C0h]
  unsigned int v57; // [rsp+70h] [rbp-B8h]
  int v58; // [rsp+78h] [rbp-B0h]
  __int64 v59; // [rsp+80h] [rbp-A8h]
  _BYTE v60[56]; // [rsp+A8h] [rbp-80h] BYREF

  v6 = a2;
  v7 = 0LL;
  v8 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2) + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState(v10, v9) + 20944)
    && ((v13 = PsGetCurrentThreadWin32Thread(v12, v11)) == 0
     && (unsigned int)Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline()
     || (*(_DWORD *)(v13 + 24) & 0xC) != 8) )
  {
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v12, v11);
    if ( !CurrentThreadWin32Thread )
    {
      if ( (unsigned int)Feature_VailBugcheck__private_IsEnabledDeviceUsageNoInline() )
      {
        goto LABEL_12;
      }
    }
    if ( (*(_DWORD *)(CurrentThreadWin32Thread + 24) & 0xC) == 0 )
    {
      goto LABEL_12;
    }
    if ( ExIsResourceAcquiredExclusiveLite(v8) == 1
      || (IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite(v8)) != 0 )
    {
      LOBYTE(IsResourceAcquiredSharedLite) = 1;
    }
    if ( !(_BYTE)IsResourceAcquiredSharedLite )
    {
LABEL_12:
      __int2c();
    }
  }
  v16 = a1;
  v17 = *(__int64 (**)(void))(a1 + 56);
  if ( !v17 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 68) == -1 )
  {
    v18 = 0xFFFFFFFFLL;
  }
  else
  {
    v19 = (__int64 *)PsGetCurrentThreadWin32Thread(v12, v11);
    if ( v19 )
    {
      v20 = *v19;
    }
    else
    {
      v20 = 0LL;
    }
    v18 = *(int *)(a1 + 68);
    v17 = (__int64 (*)(void))(*(_QWORD *)(a1 + 56) + *(_QWORD *)(*(_QWORD *)(v20 + 464) + 8 * v18 + 408));
  }
  if ( (_DWORD)v18 != -1 )
  {
    v21 = (__int64 *)PsGetCurrentThreadWin32Thread(v12, v18);
    if ( v21 )
    {
      v22 = *v21;
    }
    else
    {
      v22 = 0LL;
    }
    *(_QWORD *)(*(_QWORD *)(v22 + 528) + 224LL) |= 0x200uLL;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  if ( CurrentProcessWin32Process && !*(_QWORD *)CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  v57 = W32SetCurrentThreadDpiAwarenessContext(*(unsigned int *)(CurrentProcessWin32Process + 268));
  v51 = (unsigned int *)(a1 + 64);
  if ( (*(_DWORD *)(a1 + 64) & 2) != 0 )
  {
    v26 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 21056);
    v27 = v26 + 392;
    v28 = (__int64 *)(v26 + 544);
  }
  else
  {
    v29 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 21056);
    v27 = v29 + 584;
    v28 = (__int64 *)(v29 + 736);
  }
  v53 = v28;
  v30 = *(_DWORD *)(a1 + 48);
  switch ( v30 )
  {
    case -1:
    case 6:
      v47 = *v51;
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v60);
      v7 = CallfnHkINLPMSG(v6, v30, a3, (__int128 *)a4, v17, (struct _PFNCLIENT *)v27, v47);
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v60);
      goto LABEL_76;
    case 2:
    case 11:
      goto LABEL_58;
    case 3:
      v45 = CallfnHkINLPMSG(v6, v30, a3, (__int128 *)a4, v17, (struct _PFNCLIENT *)v27, *v51);
      goto LABEL_75;
    case 4:
    case 12:
      if ( v30 == 4 )
      {
        v31 = *(_QWORD *)(a4 + 32);
      }
      else
      {
        v31 = *(_QWORD *)(a4 + 40);
      }
      v56 = v31;
      v32 = 0LL;
      if ( v30 != 4 )
      {
        v32 = a4;
        a4 = 0LL;
      }
      if ( v31 && (*(_DWORD *)(v31 + 84) & 5) != 0 )
      {
        goto LABEL_76;
      }
      v52 = *((_QWORD *)PtiCurrent() + 66);
      if ( *(_DWORD *)(v16 + 48) == 4 )
      {
        v54 = *(_QWORD *)(v27 + 136);
      }
      else
      {
        v54 = *(_QWORD *)(v27 + 144);
        *(_QWORD *)(v52 + 104) = *(_QWORD *)v32;
      }
      v58 = *(_DWORD *)v52 & 0x10;
      v59 = *(_QWORD *)(v52 + 104);
      if ( a3 )
      {
        *(_QWORD *)v52 |= 0x10uLL;
      }
      else
      {
        *(_QWORD *)v52 &= ~0x10uLL;
      }
      v33 = *(_DWORD *)(v16 + 64);
      v34 = *(_DWORD *)(v16 + 48);
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v60);
      v50 = v33 & 2;
      if ( v34 == 4 )
      {
        v35 = *(_DWORD *)(a4 + 16);
        v36 = *(_QWORD *)a4;
        v37 = *(_QWORD *)(a4 + 8);
        if ( (v35 & 0x1FFFF) >= 0x400 )
        {
          v38 = (__int64 *)_HMObjectFromHandle(*(_QWORD *)(a4 + 24));
          v39 = SfnDWORD(v38, v35, v37, v36, (__int64)v17, v54);
          goto LABEL_53;
        }
        v40 = gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v35]];
        v41 = _HMObjectFromHandle(*(_QWORD *)(a4 + 24));
        v42 = v35;
      }
      else
      {
        v43 = *(_DWORD *)(v32 + 24);
        v36 = *(_QWORD *)(v32 + 8);
        v37 = *(_QWORD *)(v32 + 16);
        if ( (v43 & 0x1FFFF) >= 0x400 )
        {
          v44 = (__int64 *)_HMObjectFromHandle(*(_QWORD *)(v32 + 32));
          v39 = SfnDWORD(v44, v43, v37, v36, (__int64)v17, v54);
          goto LABEL_53;
        }
        v40 = gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v43]];
        v41 = _HMObjectFromHandle(*(_QWORD *)(v32 + 32));
        v42 = v43;
      }
      LOBYTE(v7) = v50 != 0;
      v39 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64 (*)(void), __int64, int, __int64))v40)(
              v41,
              v42,
              v37,
              v36,
              v17,
              v54,
              (int)v7 + 2,
              v56);
LABEL_53:
      v7 = v39;
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v60);
      *(_QWORD *)v52 ^= (*(_DWORD *)v52 ^ v58) & 0x10;
      *(_QWORD *)(v52 + 104) = v59;
LABEL_76:
      W32SetCurrentThreadDpiAwarenessContext(v57);
      result = v7;
      break;
    case 5:
      if ( v6 )
      {
        switch ( v6 )
        {
          case 3:
            v45 = fnHkINLPCBTCREATESTRUCT(
                    ((unsigned __int16)v30 << 16) | 3u,
                    a3,
                    (_QWORD *)a4,
                    (ULONG_PTR)v17,
                    (*v51 >> 1) & 1);
            break;
          case 5:
            v45 = fnHkINLPCBTACTIVATESTRUCT(
                    ((unsigned __int16)v30 << 16) | 5u,
                    a3,
                    (__int128 *)a4,
                    (__int64)v17,
                    *(_QWORD *)(v27 + 152));
            break;
          case 6:
LABEL_74:
            v45 = (__int64)fnHkINLPMOUSEHOOKSTRUCTEX(
                             (unsigned __int16)v6 | ((unsigned __int16)v30 << 16),
                             a3,
                             (__int128 *)a4,
                             (__int64)v17,
                             *(_QWORD *)(v27 + 152),
                             (int *)v51);
            break;
          default:
LABEL_58:
            v45 = fnHkINDWORD(
                    (unsigned __int16)v6 | ((unsigned __int16)v30 << 16),
                    a3,
                    a4,
                    (__int64)v17,
                    *(_QWORD *)(v27 + 152),
                    v51);
            break;
        }
      }
      else
      {
        v46 = (unsigned __int16)v30 << 16;
LABEL_62:
        v45 = fnHkINLPRECT(v46, a3, (__int128 *)a4, (__int64)v17, *(_QWORD *)(v27 + 152));
      }
LABEL_75:
      v7 = v45;
      goto LABEL_76;
    case 7:
      goto LABEL_74;
    case 9:
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v60);
      v7 = (__int64)fnHkINLPDEBUGHOOKSTRUCT(
                      (unsigned __int16)v6 | ((unsigned __int16)v30 << 16),
                      a3,
                      (struct tagDEBUGHOOKINFO *)a4,
                      (__int64)v17,
                      *(_QWORD *)(v27 + 152));
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v60);
      goto LABEL_76;
    case 10:
      if ( v6 != 5 )
      {
        goto LABEL_58;
      }
      v46 = ((unsigned __int16)v30 << 16) | 5;
      goto LABEL_62;
    case 13:
      if ( (unsigned int)Feature_LowLevelHookAccounting__private_IsEnabledDeviceUsageNoInline() )
      {
        LowLevelHookAccounting::LowLevelHookAccounting((__int64)v60, a1, (__int64)v17, a5);
        v7 = (__int64)fnHkINLPKBDLLHOOKSTRUCT(
                        (unsigned __int16)v6 | (*(unsigned __int16 *)(a1 + 48) << 16),
                        a3,
                        (__int128 *)a4,
                        (__int64)v17,
                        *v53);
        LowLevelHookAccounting::~LowLevelHookAccounting((LowLevelHookAccounting *)v60);
      }
      else
      {
        v7 = (__int64)fnHkINLPKBDLLHOOKSTRUCT(
                        (unsigned __int16)v6 | (*(unsigned __int16 *)(a1 + 48) << 16),
                        a3,
                        (__int128 *)a4,
                        (__int64)v17,
                        *v53);
      }
      goto LABEL_76;
    case 14:
      if ( (unsigned int)Feature_LowLevelHookAccounting__private_IsEnabledDeviceUsageNoInline() )
      {
        LowLevelHookAccounting::LowLevelHookAccounting((__int64)v60, a1, (__int64)v17, a5);
        v7 = fnHkINLPMSLLHOOKSTRUCT(
               (unsigned __int16)v6 | (*(unsigned __int16 *)(a1 + 48) << 16),
               a3,
               (__int128 *)a4,
               (__int64)v17,
               *v53);
        LowLevelHookAccounting::~LowLevelHookAccounting((LowLevelHookAccounting *)v60);
      }
      else
      {
        v7 = fnHkINLPMSLLHOOKSTRUCT(
               (unsigned __int16)v6 | (*(unsigned __int16 *)(a1 + 48) << 16),
               a3,
               (__int128 *)a4,
               (__int64)v17,
               *v53);
      }
      goto LABEL_76;
    default:
      KeBugCheckEx(0x164u, 0xFFFFFFFFC00000E5uLL, 0LL, 0LL, 0LL);
  }
  return result;
}
