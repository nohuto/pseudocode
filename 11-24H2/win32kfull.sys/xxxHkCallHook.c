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

__int64 __fastcall xxxHkCallHook(__int64 a1, int a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v7; // r14
  _ERESOURCE *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG IsResourceAcquiredSharedLite; // eax
  __int64 v13; // rbx
  __int64 (*v14)(void); // r15
  __int64 v15; // rdx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 *v25; // rax
  __int64 v26; // rcx
  int v27; // edi
  __int64 v28; // rax
  __int64 v29; // r13
  int v30; // esi
  int v31; // ebx
  unsigned int v32; // r13d
  __int64 v33; // rbx
  __int64 v34; // rdi
  __int64 *v35; // rax
  __int64 v36; // rax
  __int64 (__fastcall *v37)(int, int, int, int, __int64, __int64); // rsi
  __int64 v38; // rax
  __int64 v39; // rdx
  unsigned int v40; // r12d
  __int64 *v41; // rax
  __int64 v42; // rax
  int v43; // ecx
  unsigned int v44; // ebx
  __int64 result; // rax
  int v47; // [rsp+50h] [rbp-D8h]
  unsigned int *v48; // [rsp+58h] [rbp-D0h]
  __int64 v49; // [rsp+58h] [rbp-D0h]
  __int64 *v50; // [rsp+60h] [rbp-C8h]
  __int64 v51; // [rsp+60h] [rbp-C8h]
  __int64 v53; // [rsp+68h] [rbp-C0h]
  unsigned int v54; // [rsp+70h] [rbp-B8h]
  int v55; // [rsp+78h] [rbp-B0h]
  __int64 v56; // [rsp+80h] [rbp-A8h]
  _BYTE v57[56]; // [rsp+A8h] [rbp-80h] BYREF

  v7 = 0LL;
  v8 = *(_ERESOURCE **)(W32GetUserSessionState(a1) + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState(v9) + 20944) )
  {
    v11 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v11, v10) + 24);
    LOBYTE(v11) = v11 & 0xC;
    if ( (_BYTE)v11 != 8 )
    {
      v11 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v11, v10) + 24);
      if ( (v11 & 0xC) == 0 )
      {
        goto LABEL_8;
      }
      if ( ExIsResourceAcquiredExclusiveLite(v8) == 1
        || (IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite(v8)) != 0 )
      {
        LOBYTE(IsResourceAcquiredSharedLite) = 1;
      }
      if ( !(_BYTE)IsResourceAcquiredSharedLite )
      {
LABEL_8:
        __int2c();
      }
    }
  }
  v13 = a1;
  v14 = *(__int64 (**)(void))(a1 + 56);
  if ( !v14 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 68) == -1 )
  {
    v15 = 0xFFFFFFFFLL;
  }
  else
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v11, v10);
    if ( CurrentThreadWin32Thread )
    {
      v17 = *CurrentThreadWin32Thread;
    }
    else
    {
      v17 = 0LL;
    }
    v15 = *(int *)(a1 + 68);
    v14 = (__int64 (*)(void))(*(_QWORD *)(a1 + 56) + *(_QWORD *)(*(_QWORD *)(v17 + 464) + 8 * v15 + 408));
  }
  if ( (_DWORD)v15 != -1 )
  {
    v18 = (__int64 *)PsGetCurrentThreadWin32Thread(v11, v15);
    if ( v18 )
    {
      v19 = *v18;
    }
    else
    {
      v19 = 0LL;
    }
    *(_QWORD *)(*(_QWORD *)(v19 + 528) + 224LL) |= 0x200uLL;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
  if ( CurrentProcessWin32Process && !*(_QWORD *)CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  v54 = W32SetCurrentThreadDpiAwarenessContext(*(unsigned int *)(CurrentProcessWin32Process + 268));
  v48 = (unsigned int *)(a1 + 64);
  if ( (*(_DWORD *)(a1 + 64) & 2) != 0 )
  {
    v23 = *(_QWORD *)(W32GetUserSessionState(v21) + 21056);
    v24 = v23 + 392;
    v25 = (__int64 *)(v23 + 544);
  }
  else
  {
    v26 = *(_QWORD *)(W32GetUserSessionState(v21) + 21056);
    v24 = v26 + 584;
    v25 = (__int64 *)(v26 + 736);
  }
  v50 = v25;
  v27 = *(_DWORD *)(a1 + 48);
  switch ( v27 )
  {
    case -1:
    case 6:
      v44 = *v48;
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v57);
      v7 = CallfnHkINLPMSG(a2, v27, a3, (__int128 *)a4, v14, (struct _PFNCLIENT *)v24, v44);
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v57);
      goto LABEL_72;
    case 2:
    case 11:
      goto LABEL_54;
    case 3:
      v42 = CallfnHkINLPMSG(a2, v27, a3, (__int128 *)a4, v14, (struct _PFNCLIENT *)v24, *v48);
      goto LABEL_71;
    case 4:
    case 12:
      if ( v27 == 4 )
      {
        v28 = *(_QWORD *)(a4 + 32);
      }
      else
      {
        v28 = *(_QWORD *)(a4 + 40);
      }
      v53 = v28;
      v29 = 0LL;
      if ( v27 != 4 )
      {
        v29 = a4;
        a4 = 0LL;
      }
      if ( v28 && (*(_DWORD *)(v28 + 84) & 5) != 0 )
      {
        goto LABEL_72;
      }
      v49 = *((_QWORD *)PtiCurrent(0x140000000LL, v22) + 66);
      if ( *(_DWORD *)(v13 + 48) == 4 )
      {
        v51 = *(_QWORD *)(v24 + 136);
      }
      else
      {
        v51 = *(_QWORD *)(v24 + 144);
        *(_QWORD *)(v49 + 104) = *(_QWORD *)v29;
      }
      v55 = *(_DWORD *)v49 & 0x10;
      v56 = *(_QWORD *)(v49 + 104);
      if ( a3 )
      {
        *(_QWORD *)v49 |= 0x10uLL;
      }
      else
      {
        *(_QWORD *)v49 &= ~0x10uLL;
      }
      v30 = *(_DWORD *)(v13 + 64);
      v31 = *(_DWORD *)(v13 + 48);
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v57);
      v47 = v30 & 2;
      if ( v31 == 4 )
      {
        v32 = *(_DWORD *)(a4 + 16);
        v33 = *(_QWORD *)a4;
        v34 = *(_QWORD *)(a4 + 8);
        if ( (v32 & 0x1FFFF) >= 0x400 )
        {
          v35 = (__int64 *)_HMObjectFromHandle(*(_QWORD *)(a4 + 24));
          v36 = SfnDWORD(v35, v32, v34, v33, (__int64)v14, v51);
          goto LABEL_49;
        }
        v37 = gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v32]];
        v38 = _HMObjectFromHandle(*(_QWORD *)(a4 + 24));
        v39 = v32;
      }
      else
      {
        v40 = *(_DWORD *)(v29 + 24);
        v33 = *(_QWORD *)(v29 + 8);
        v34 = *(_QWORD *)(v29 + 16);
        if ( (v40 & 0x1FFFF) >= 0x400 )
        {
          v41 = (__int64 *)_HMObjectFromHandle(*(_QWORD *)(v29 + 32));
          v36 = SfnDWORD(v41, v40, v34, v33, (__int64)v14, v51);
          goto LABEL_49;
        }
        v37 = gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v40]];
        v38 = _HMObjectFromHandle(*(_QWORD *)(v29 + 32));
        v39 = v40;
      }
      LOBYTE(v7) = v47 != 0;
      v36 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64 (*)(void), __int64, int, __int64))v37)(
              v38,
              v39,
              v34,
              v33,
              v14,
              v51,
              (int)v7 + 2,
              v53);
LABEL_49:
      v7 = v36;
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v57);
      *(_QWORD *)v49 ^= (*(_DWORD *)v49 ^ v55) & 0x10;
      *(_QWORD *)(v49 + 104) = v56;
LABEL_72:
      W32SetCurrentThreadDpiAwarenessContext(v54);
      result = v7;
      break;
    case 5:
      if ( a2 )
      {
        switch ( a2 )
        {
          case 3:
            v42 = fnHkINLPCBTCREATESTRUCT(
                    ((unsigned __int16)v27 << 16) | 3u,
                    a3,
                    (_QWORD *)a4,
                    (ULONG_PTR)v14,
                    (*v48 >> 1) & 1);
            break;
          case 5:
            v42 = fnHkINLPCBTACTIVATESTRUCT(
                    ((unsigned __int16)v27 << 16) | 5u,
                    a3,
                    (__int128 *)a4,
                    (__int64)v14,
                    *(_QWORD *)(v24 + 152));
            break;
          case 6:
LABEL_70:
            v42 = (__int64)fnHkINLPMOUSEHOOKSTRUCTEX(
                             (unsigned __int16)a2 | ((unsigned __int16)v27 << 16),
                             a3,
                             (__int128 *)a4,
                             (__int64)v14,
                             *(_QWORD *)(v24 + 152),
                             (int *)v48);
            break;
          default:
LABEL_54:
            v42 = fnHkINDWORD(
                    (unsigned __int16)a2 | ((unsigned __int16)v27 << 16),
                    a3,
                    a4,
                    (__int64)v14,
                    *(_QWORD *)(v24 + 152),
                    v48);
            break;
        }
      }
      else
      {
        v43 = (unsigned __int16)v27 << 16;
LABEL_58:
        v42 = fnHkINLPRECT(v43, a3, (__int128 *)a4, (__int64)v14, *(_QWORD *)(v24 + 152));
      }
LABEL_71:
      v7 = v42;
      goto LABEL_72;
    case 7:
      goto LABEL_70;
    case 9:
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v57);
      v7 = (__int64)fnHkINLPDEBUGHOOKSTRUCT(
                      (unsigned __int16)a2 | ((unsigned __int16)v27 << 16),
                      a3,
                      (struct tagDEBUGHOOKINFO *)a4,
                      (__int64)v14,
                      *(_QWORD *)(v24 + 152));
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v57);
      goto LABEL_72;
    case 10:
      if ( a2 != 5 )
      {
        goto LABEL_54;
      }
      v43 = ((unsigned __int16)v27 << 16) | 5;
      goto LABEL_58;
    case 13:
      if ( (unsigned int)Feature_LowLevelHookAccounting__private_IsEnabledDeviceUsageNoInline() )
      {
        LowLevelHookAccounting::LowLevelHookAccounting((__int64)v57, a1, (__int64)v14, a5);
        v7 = (__int64)fnHkINLPKBDLLHOOKSTRUCT(
                        (unsigned __int16)a2 | (*(unsigned __int16 *)(a1 + 48) << 16),
                        a3,
                        (__int128 *)a4,
                        (__int64)v14,
                        *v50);
        LowLevelHookAccounting::~LowLevelHookAccounting((LowLevelHookAccounting *)v57);
      }
      else
      {
        v7 = (__int64)fnHkINLPKBDLLHOOKSTRUCT(
                        (unsigned __int16)a2 | (*(unsigned __int16 *)(a1 + 48) << 16),
                        a3,
                        (__int128 *)a4,
                        (__int64)v14,
                        *v50);
      }
      goto LABEL_72;
    case 14:
      if ( (unsigned int)Feature_LowLevelHookAccounting__private_IsEnabledDeviceUsageNoInline() )
      {
        LowLevelHookAccounting::LowLevelHookAccounting((__int64)v57, a1, (__int64)v14, a5);
        v7 = fnHkINLPMSLLHOOKSTRUCT(
               (unsigned __int16)a2 | (*(unsigned __int16 *)(a1 + 48) << 16),
               a3,
               (__int128 *)a4,
               (__int64)v14,
               *v50);
        LowLevelHookAccounting::~LowLevelHookAccounting((LowLevelHookAccounting *)v57);
      }
      else
      {
        v7 = fnHkINLPMSLLHOOKSTRUCT(
               (unsigned __int16)a2 | (*(unsigned __int16 *)(a1 + 48) << 16),
               a3,
               (__int128 *)a4,
               (__int64)v14,
               *v50);
      }
      goto LABEL_72;
    default:
      KeBugCheckEx(0x164u, 0xFFFFFFFFC00000E5uLL, 0LL, 0LL, 0LL);
  }
  return result;
}
