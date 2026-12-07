/*
 * XREFs of ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxReceiveMessages@@YAXPEAUtagTHREADINFO@@@Z
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 *     ?FlushPostedRawInput@@YAXPEAUtagTHREADINFO@@@Z
 *     ?HandleLLHookMsg@@YA_JPEAUtagTHREADINFO@@PEAUtagSMS@@@Z
 *     ?HandleLowLevelHook@Mouse@InputTraceLogging@@SAXXZ
 *     ?LockKernelStack@@YAXPEAU_ETHREAD@@PEAU_TL@@@Z
 *     ?ProcessLowLevelHook@Keyboard@InputTraceLogging@@SAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShouldCallWndProcHook@@YA_NPEBUtagTHREADINFO@@IIPEAUtagWND@@@Z
 *     ?UnlinkHidData@@YAPEAUtagHIDDATA@@PEAUtagTHREADINFO@@PEAU1@PEAPEAPEAU1@@Z
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline
 *     FreeDelayedHooks
 *     FreeHidData
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     SetWakeBit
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
 *     UnlinkSendListSms
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxDefWindowProc
 *     xxxDesktopWndProc
 *     xxxEventWndProc
 *     xxxInterSendMsgEx
 *     xxxMenuWindowProc
 */

void __fastcall xxxReceiveMessage(struct tagTHREADINFO *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  int *v6; // rbx
  PVOID *v7; // r13
  bool v8; // cf
  _QWORD *v9; // rax
  _SLIST_HEADER *v10; // rax
  int v11; // eax
  struct tagTHREADINFO *v12; // r14
  _DWORD *v13; // rdx
  int v14; // r12d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 (__fastcall *v19)(int, int, int, int, __int64, __int64); // rbx
  __int64 v20; // rax
  unsigned int *v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // eax
  __int64 *v24; // rax
  __int64 v25; // rcx
  _DWORD *v26; // rax
  int v27; // r12d
  bool v28; // bl
  int v29; // edx
  __int64 v30; // rdx
  int v31; // ecx
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  struct tagTHREADINFO *v35; // rdx
  unsigned int *v36; // rcx
  unsigned int v37; // eax
  unsigned int v38; // eax
  struct tagHOOK **v39; // rbx
  struct tagHOOK *v40; // r12
  int v41; // r13d
  WPP_TRACE_CONTROL_BLOCK *v42; // rcx
  __int64 v43; // rax
  __int64 *v44; // r9
  __int64 v45; // rdx
  struct tagHOOK *v46; // rbx
  const struct tagUIPI_INFO *InjectorUIPILegacy; // rax
  const struct tagUIPI_INFO *MouseHookTargetUIPILegacy; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 *v52; // r9
  __int64 v53; // rdx
  __int64 v54; // rcx
  WPP_TRACE_CONTROL_BLOCK *v55; // rcx
  int v56; // ebx
  __int64 v57; // rax
  int v58; // r13d
  int v59; // r13d
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rax
  int v63; // ebx
  _QWORD *v64; // rax
  __int64 v65; // rcx
  struct tagHOOK **v66; // rax
  ULONG_PTR v67; // rbx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rcx
  unsigned int v73; // r12d
  __int64 v74; // rdx
  __int64 v75; // rax
  __int64 v76; // r8
  __int64 v77; // rdx
  char v78; // r12
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v82; // rcx
  unsigned __int64 v83; // rax
  __int64 v84; // rax
  int v85; // ebx
  struct tagTHREADINFO *v86; // rax
  int v87; // ebx
  struct tagTHREADINFO *v88; // rax
  _QWORD *v89; // rax
  unsigned int *v90; // rcx
  unsigned int v91; // eax
  unsigned int v92; // eax
  __int64 v93; // rax
  struct tagHIDDATA *v94; // rax
  __int64 v95; // rax
  __int64 v96; // rdx
  struct tagHOOK *v97; // r14
  char v98; // r12
  char v99; // r13
  int v100; // ebx
  __int64 UserSessionState; // rax
  unsigned int v102; // ecx
  __int64 v103; // [rsp+40h] [rbp-178h]
  char v104; // [rsp+50h] [rbp-168h]
  char v105; // [rsp+50h] [rbp-168h]
  char v106; // [rsp+51h] [rbp-167h]
  char v107; // [rsp+51h] [rbp-167h]
  char v108; // [rsp+52h] [rbp-166h]
  int v109; // [rsp+54h] [rbp-164h]
  __int64 v110; // [rsp+58h] [rbp-160h] BYREF
  __int64 v111; // [rsp+60h] [rbp-158h]
  struct tagHOOK *v112; // [rsp+68h] [rbp-150h]
  _QWORD *v113; // [rsp+70h] [rbp-148h]
  PVOID *v114; // [rsp+78h] [rbp-140h]
  PVOID *v115; // [rsp+80h] [rbp-138h]
  __int64 v116; // [rsp+88h] [rbp-130h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-128h] BYREF
  ULONG_PTR v118[2]; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v119; // [rsp+B0h] [rbp-108h]
  __int128 v120; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v121; // [rsp+D0h] [rbp-E8h]
  int v122; // [rsp+D8h] [rbp-E0h]
  __int64 v123; // [rsp+E0h] [rbp-D8h]
  struct tagTHREADINFO *v124; // [rsp+E8h] [rbp-D0h]
  ULONG_PTR v125[2]; // [rsp+F8h] [rbp-C0h] BYREF
  __int64 v126[2]; // [rsp+108h] [rbp-B0h] BYREF
  __int128 v127; // [rsp+118h] [rbp-A0h]
  __int128 v128; // [rsp+128h] [rbp-90h]
  _BYTE v129[24]; // [rsp+138h] [rbp-80h] BYREF
  _BYTE v130[56]; // [rsp+150h] [rbp-68h] BYREF

  v112 = a1;
  v124 = a1;
  v110 = 0LL;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  v2 = (_QWORD *)*((_QWORD *)a1 + 71);
  if ( v2 == (_QWORD *)((char *)a1 + 568) )
  {
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 61) + 8LL), 0xFFFFFFBF);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 61) + 4LL), 0xFFFFFFBF);
    goto LABEL_3;
  }
  v3 = (__int64)(v2 - 2);
  v113 = v2 - 2;
  --*((_DWORD *)a1 + 146);
  v4 = *v2;
  v5 = (_QWORD *)v2[1];
  if ( *(_QWORD **)(*v2 + 8LL) != v2 || (_QWORD *)*v5 != v2 )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  *v2 = 0LL;
  EtwTraceBeginRetrieveSendMessage((__int64)(v2 - 2));
  v6 = (int *)(v3 + 84);
  v111 = v3 + 84;
  *(_DWORD *)(v3 + 84) |= 0x4010u;
  if ( *((struct tagTHREADINFO **)a1 + 71) == (struct tagTHREADINFO *)((char *)a1 + 568) )
  {
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 61) + 8LL), 0xFFFFFFBF);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 61) + 4LL), 0xFFFFFFBF);
  }
  v7 = *(PVOID **)(v3 + 32);
  v114 = v7;
  v115 = v7;
  if ( v7 )
  {
    v8 = (_InterlockedCompareExchange((volatile signed __int32 *)v7 + 134, 0, 0) & 0x100) != 0;
    v9 = (_QWORD *)*((_QWORD *)a1 + 66);
    if ( v8 )
    {
      *v9 |= 0x1000uLL;
    }
    else
    {
      *v9 &= ~0x1000uLL;
    }
  }
  if ( *(_DWORD *)(v3 + 104) == 255 && (*v6 & 0x200) == 0 )
  {
    v10 = (_SLIST_HEADER *)PtiCurrent();
    FlushPostedRawInput(v10);
  }
  v11 = *v6;
  if ( (*v6 & 0x200) == 0 )
  {
    if ( (v11 & 7) != 0 )
    {
      if ( (v11 & 0x20004) == 0x20004 )
      {
        v95 = HMValidateHandleNoSecure(*(_QWORD *)(v3 + 120), 5);
        v97 = (struct tagHOOK *)v95;
        if ( v95 )
        {
          if ( (*(_DWORD *)(v95 + 64) & 0x2000) != 0 )
          {
            v98 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v99 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v98 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v100 = *(_DWORD *)(v95 + 48);
              UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v96);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v98,
                v99,
                *(void **)(UserSessionState + 56744),
                4u,
                5u,
                0xEu,
                (GUID *)&WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids,
                v100);
            }
            DeBoostHook(v97);
          }
        }
      }
      goto LABEL_176;
    }
    v26 = (_DWORD *)*((_QWORD *)a1 + 61);
    v27 = *v26 & 8;
    LODWORD(v111) = v27;
    v123 = *((_QWORD *)a1 + 70);
    *((_QWORD *)a1 + 70) = v3;
    *v26 |= 2u;
    **((_DWORD **)a1 + 61) |= 8u;
    if ( !v7 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, *(_QWORD *)(v3 + 112));
    }
    v28 = 0;
    v104 = 0;
    if ( *(_DWORD *)(v3 + 104) == 788 )
    {
      v29 = *(_DWORD *)(**(_QWORD **)(v3 + 96) + 48LL);
      if ( (unsigned int)(v29 - 13) <= 1 )
      {
        v28 = (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() != 0;
      }
      else if ( (v29 == 2 || v29 == 7)
             && (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() )
      {
        v104 = 1;
      }
    }
    if ( v28 )
    {
      v110 = HandleLLHookMsg(a1, (struct tagSMS *)v3);
      goto LABEL_44;
    }
    if ( *(_DWORD *)(v3 + 104) != 788 )
    {
      v109 = *((_DWORD *)PtiCurrent() + 425);
      v63 = *(_DWORD *)(v3 + 128);
      *((_DWORD *)PtiCurrent() + 425) = v63;
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v130);
      if ( ShouldCallWndProcHook(a1, 32, *(_DWORD *)(v3 + 104), *(struct tagWND **)(v3 + 112)) )
      {
        DWORD1(v127) = 0;
        v64 = *(_QWORD **)(v3 + 112);
        if ( v64 )
        {
          *((_QWORD *)&v127 + 1) = *v64;
        }
        else
        {
          *((_QWORD *)&v127 + 1) = 0LL;
        }
        LODWORD(v127) = *(_DWORD *)(v3 + 104);
        v126[1] = *(_QWORD *)(v3 + 88);
        v126[0] = *(_QWORD *)(v3 + 96);
        *(_QWORD *)&v128 = v3;
        xxxCallHook(0LL, 1LL, (__int64)v126, 4);
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v130);
      FreeDelayedHooks();
      if ( (*(_DWORD *)(v3 + 84) & 7) != 0 )
      {
        goto LABEL_44;
      }
      v66 = *(struct tagHOOK ***)(v3 + 112);
      if ( !v66 )
      {
        goto LABEL_44;
      }
      v67 = 0LL;
      v116 = 0LL;
      v112 = *v66;
      v122 = (unsigned __int16)v112;
      v69 = *(_QWORD *)(W32GetUserSessionState(v65, v30) + 21056);
      if ( (unsigned __int64)(unsigned __int16)v112 >= *(_QWORD *)(v69 + 8)
        || (v70 = W32GetUserSessionState(v69, v68),
            v73 = *(_DWORD *)(W32GetUserSessionState(v72, v71) + 21080) * (unsigned __int16)v112,
            v67 = v73 + *(_QWORD *)(v70 + 21072),
            v75 = W32GetUserSessionState(v73, v74),
            v76 = *(_QWORD *)(v3 + 112),
            *(_QWORD *)(*(_QWORD *)(v75 + 21016) + 40LL * (unsigned __int16)v112) != v76)
        || *(_BYTE *)(v67 + 24) != 1 )
      {
        KeBugCheckEx(0x197u, 1uLL, *(_QWORD *)(v3 + 112), v67, 1uLL);
      }
      v77 = *(_QWORD *)(v3 + 112);
      if ( (*(_BYTE *)(*(_QWORD *)(v76 + 40) + 18LL) & 4) != 0 )
      {
        v120 = 0LL;
        v121 = 0LL;
        v78 = 0;
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v118, v77);
        v80 = *(unsigned int *)(v3 + 104);
        if ( (unsigned int)v80 < 0x400
          && (_bittest16(&MessageTable[v80], 9u) || (_DWORD)v80 == 537 && (*(_DWORD *)(v3 + 88) & 0x8000LL) != 0) )
        {
          *(_DWORD *)(v3 + 84) |= 0x20u;
          if ( v114 )
          {
            v78 = 1;
            LockKernelStack(*v114, (struct _TL *)&v120);
          }
        }
        v82 = *(_QWORD *)(v3 + 112);
        v83 = *(_QWORD *)(*(_QWORD *)(v82 + 40) + 120LL);
        if ( v83 < 4 )
        {
          v84 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))(&gServerHandlers)[v83])(
                  v82,
                  *(unsigned int *)(v3 + 104),
                  *(_QWORD *)(v3 + 88),
                  *(_QWORD *)(v3 + 96));
        }
        else
        {
          v84 = 0LL;
        }
        v110 = v84;
        if ( v78 )
        {
          PopAndFreeW32ThreadLock(&v120, v79);
        }
      }
      else
      {
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v118, v77);
        v85 = **((_DWORD **)PtiCurrent() + 61);
        v86 = PtiCurrent();
        **((_DWORD **)v86 + 61) |= 0x10u;
        xxxSendMessageToClient(
          *(struct tagWND **)(v3 + 112),
          *(unsigned int *)(v3 + 104),
          *(_QWORD *)(v3 + 88),
          *(_QWORD *)(v3 + 96),
          (struct tagSMS *)v3,
          1,
          &v110);
        v87 = (**((_DWORD **)PtiCurrent() + 61) ^ v85) & 0x10;
        v88 = PtiCurrent();
        **((_DWORD **)v88 + 61) ^= v87;
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v118, v79);
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v130);
      if ( (*(_DWORD *)(v3 + 84) & 4) == 0
        && ShouldCallWndProcHook(a1, 0x2000, *(_DWORD *)(v3 + 104), *(struct tagWND **)(v3 + 112)) )
      {
        HIDWORD(v127) = 0;
        v89 = *(_QWORD **)(v3 + 112);
        if ( v89 )
        {
          *(_QWORD *)&v128 = *v89;
        }
        else
        {
          *(_QWORD *)&v128 = 0LL;
        }
        DWORD2(v127) = *(_DWORD *)(v3 + 104);
        *(_QWORD *)&v127 = *(_QWORD *)(v3 + 88);
        v126[1] = *(_QWORD *)(v3 + 96);
        v126[0] = v110;
        *((_QWORD *)&v128 + 1) = v3;
        xxxCallHook(0LL, 1LL, (__int64)v126, 12);
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v130);
      FreeDelayedHooks();
      *((_DWORD *)PtiCurrent() + 425) = v109;
      goto LABEL_119;
    }
    *(_OWORD *)v126 = 0LL;
    v127 = 0LL;
    *(_QWORD *)&v128 = 0LL;
    v115 = 0LL;
    v119 = 0LL;
    v113 = 0LL;
    *(_QWORD *)&v120 = 0LL;
    v39 = *(struct tagHOOK ***)(v3 + 96);
    v40 = v39[2];
    v41 = *((_DWORD *)*v39 + 12);
    v116 = *((_QWORD *)a1 + 201);
    switch ( v41 )
    {
      case 2:
        goto LABEL_60;
      case 7:
        if ( v40 )
        {
          *(_OWORD *)v126 = *(_OWORD *)v40;
          v127 = *((_OWORD *)v40 + 1);
          *(_QWORD *)&v128 = *((_QWORD *)v40 + 4);
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process((unsigned int)(v41 - 7));
          if ( CurrentProcessWin32Process )
          {
            CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          }
          if ( (((unsigned __int16)(*(_DWORD *)(v3 + 132) >> 8) ^ (unsigned __int16)(*(_DWORD *)(CurrentProcessWin32Process
                                                                                               + 268) >> 8)) & 0x1FF) != 0 )
          {
            LogicalToPhysicalDPIPoint((__int64)v126, (__int64)v126, *(unsigned int *)(v3 + 132), 0LL);
            v51 = PsGetCurrentProcessWin32Process(v50);
            if ( v51 )
            {
              v51 &= -(__int64)(*(_QWORD *)v51 != 0LL);
            }
            PhysicalToLogicalDPIPoint((__int64)v126, (__int64)v126, *(unsigned int *)(v51 + 268), 0LL);
          }
        }
        goto LABEL_61;
      case 10:
        goto LABEL_60;
      case 13:
        InputTraceLogging::Keyboard::ProcessLowLevelHook();
        if ( v40 )
        {
          *(_OWORD *)v126 = *(_OWORD *)v40;
          *(_QWORD *)&v127 = *((_QWORD *)v40 + 2);
          if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v39, *((_QWORD *)a1 + 58)) )
          {
            LODWORD(v126[1]) |= 2u;
          }
        }
        break;
      case 14:
        InputTraceLogging::Mouse::HandleLowLevelHook();
        if ( v40 )
        {
          *(_OWORD *)v126 = *(_OWORD *)v40;
          v127 = *((_OWORD *)v40 + 1);
          if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v39, *((_QWORD *)a1 + 58)) )
          {
            HIDWORD(v126[1]) |= 2u;
          }
        }
        break;
      default:
        UserSetLastError(87);
LABEL_60:
        v40 = 0LL;
LABEL_61:
        v112 = *v39;
        Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v118, (__int64)a1, (__int64)v112);
        if ( (*((_DWORD *)v112 + 16) & 0x2000) != 0 )
        {
          v42 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || (LOBYTE(v42) = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            LOBYTE(v42) = 0;
          }
          v108 = (char)v42;
          v106 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v43 = W32GetUserSessionState(v42, &WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v108,
              v106,
              *(void **)(v43 + 56744),
              4u,
              5u,
              0xCu,
              (GUID *)&WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids,
              v41);
          }
        }
        if ( (*(_DWORD *)(v3 + 84) & 4) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4344);
        }
        if ( v104 )
        {
          RegularHookDispatchUIPIState::Guard::Guard((__int64)v129);
          RegularHookDispatchUIPIState::LoadFromHookMsg((__int64)a1 + 1648, (__int64)v39);
          v44 = v126;
          if ( !v40 )
          {
            v44 = (__int64 *)v39[2];
          }
          v45 = *((unsigned int *)v39 + 2);
          v46 = v112;
          v110 = xxxCallHook2WithTimeoutKind((__int64)v112, v45, *(_QWORD *)(v3 + 88), (unsigned int *)v44, 0, 0);
          RegularHookDispatchUIPIState::Guard::~Guard((__int64)v129);
        }
        else
        {
          v52 = v126;
          if ( !v40 )
          {
            v52 = (__int64 *)v39[2];
          }
          v53 = *((unsigned int *)v39 + 2);
          v46 = v112;
          v110 = xxxCallHook2WithTimeoutKind((__int64)v112, v53, *(_QWORD *)(v3 + 88), (unsigned int *)v52, 0, 0);
        }
        if ( (unsigned int)(v41 - 13) <= 1 )
        {
          *((_QWORD *)a1 + 198) = v119;
          *((_DWORD *)a1 + 398) = (_DWORD)v115;
          *(_QWORD *)((char *)a1 + 1596) = v120;
          *((_DWORD *)a1 + 401) = (_DWORD)v113;
          *((_QWORD *)a1 + 201) = v116;
        }
        v54 = 131076LL;
        if ( (*(_DWORD *)(v3 + 84) & 0x20004) == 0x20004 && (*((_DWORD *)v46 + 16) & 0x2000) != 0 )
        {
          v55 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || (LOBYTE(v55) = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            LOBYTE(v55) = 0;
          }
          v105 = (char)v55;
          v107 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v55 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v56 = *((_DWORD *)v46 + 12);
            v57 = W32GetUserSessionState(v55, &WPP_RECORDER_INITIALIZED);
            LODWORD(v103) = v56;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v105,
              v107,
              *(void **)(v57 + 56744),
              4u,
              5u,
              0xDu,
              (GUID *)&WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids,
              v103);
            v46 = v112;
          }
          DeBoostHook(v46);
        }
        if ( (*(_DWORD *)(v3 + 84) & 5) == 0 && v40 )
        {
          v58 = v41 - 7;
          if ( v58 )
          {
            v59 = v58 - 6;
            if ( v59 )
            {
              if ( v59 == 1 )
              {
                *(_OWORD *)v40 = *(_OWORD *)v126;
                *((_OWORD *)v40 + 1) = v127;
              }
            }
            else
            {
              *(_OWORD *)v40 = *(_OWORD *)v126;
              *((_QWORD *)v40 + 2) = v127;
            }
          }
          else
          {
            v60 = PsGetCurrentProcessWin32Process(v54);
            if ( v60 )
            {
              v60 &= -(__int64)(*(_QWORD *)v60 != 0LL);
            }
            v61 = *(_DWORD *)(v60 + 268) >> 8;
            LOWORD(v61) = (*(_DWORD *)(v3 + 132) >> 8) ^ v61;
            if ( (v61 & 0x1FF) != 0 )
            {
              v62 = PsGetCurrentProcessWin32Process(v61);
              if ( v62 )
              {
                v62 &= -(__int64)(*(_QWORD *)v62 != 0LL);
              }
              LogicalToPhysicalDPIPoint((__int64)v126, (__int64)v126, *(unsigned int *)(v62 + 268), 0LL);
              PhysicalToLogicalDPIPoint((__int64)v126, (__int64)v126, *(unsigned int *)(v3 + 132), 0LL);
            }
            *(_OWORD *)v40 = *(_OWORD *)v126;
            *((_OWORD *)v40 + 1) = v127;
            *((_QWORD *)v40 + 4) = v128;
          }
        }
        Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v118);
LABEL_119:
        v7 = v114;
        v27 = v111;
LABEL_44:
        v31 = *(_DWORD *)(v3 + 84);
        if ( (v31 & 0x101) == 0x100 )
        {
          HIDWORD(v126[0]) = 0;
          v128 = 0LL;
          *(_DWORD *)(v3 + 84) = v31 | 1;
          if ( (v31 & 4) == 0 )
          {
            v32 = 33;
            if ( (v31 & 0x400) != 0 )
            {
              v32 = 289;
            }
            LODWORD(v126[0]) = v32;
            v126[1] = *(_QWORD *)(v3 + 48);
            *(_QWORD *)&v127 = *(_QWORD *)(v3 + 56);
            *((_QWORD *)&v127 + 1) = v110;
            Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v125, *(_QWORD *)(v3 + 112));
            xxxInterSendMsgEx(
              *(struct tagWND **)(v3 + 112),
              *(_DWORD *)(v3 + 104),
              0,
              *(struct tagTHREADINFO **)(v3 + 64),
              (__int64)v126,
              1,
              *(_DWORD *)(v3 + 84) & 0x10000);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v125, v33);
          }
        }
        if ( !v7 )
        {
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v30);
        }
        v34 = v123;
        *((_QWORD *)a1 + 70) = v123;
        v35 = v124;
        v36 = (unsigned int *)*((_QWORD *)v124 + 61);
        v37 = *v36;
        if ( v34 )
        {
          v38 = v37 | 2;
        }
        else
        {
          v38 = v37 & 0xFFFFFFFD;
        }
        *v36 = v38;
        v90 = (unsigned int *)*((_QWORD *)v35 + 61);
        v91 = *v90;
        if ( v27 )
        {
          v92 = v91 | 8;
        }
        else
        {
          v92 = v91 & 0xFFFFFFF7;
        }
        *v90 = v92;
        if ( *(_DWORD *)(v3 + 104) == 255 )
        {
          v93 = HMValidateHandleNoSecure(*(_QWORD *)(v3 + 96), 18);
          if ( v93 )
          {
            if ( *(struct tagTHREADINFO **)(v93 + 16) == a1 )
            {
              v94 = UnlinkHidData(a1, (struct tagHIDDATA *)v93, 0LL);
              if ( v94 )
              {
                FreeHidData((__int64)v94);
              }
            }
            else
            {
              LODWORD(v111) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4657);
            }
          }
        }
        goto LABEL_176;
    }
    v119 = *((_QWORD *)a1 + 198);
    LODWORD(v115) = *((_DWORD *)a1 + 398);
    *(_QWORD *)&v120 = *(_QWORD *)((char *)a1 + 1596);
    LODWORD(v113) = *((_DWORD *)a1 + 401);
    InjectorUIPILegacy = HOOKMSGSTRUCT::GetInjectorUIPILegacy((HOOKMSGSTRUCT *)v39);
    *((_QWORD *)a1 + 198) = *(_QWORD *)InjectorUIPILegacy;
    *((_DWORD *)a1 + 398) = *((_DWORD *)InjectorUIPILegacy + 2);
    MouseHookTargetUIPILegacy = HOOKMSGSTRUCT::GetMouseHookTargetUIPILegacy((HOOKMSGSTRUCT *)v39);
    *(_QWORD *)((char *)a1 + 1596) = *(_QWORD *)MouseHookTargetUIPILegacy;
    *((_DWORD *)a1 + 401) = *((_DWORD *)MouseHookTargetUIPILegacy + 2);
    *((_QWORD *)a1 + 201) = v126;
    goto LABEL_61;
  }
  if ( !v7 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, *(_QWORD *)(v3 + 112));
  }
  if ( (*v6 & 0x400) != 0 )
  {
    v12 = PtiCurrent();
    v13 = (_DWORD *)*((_QWORD *)v12 + 61);
    v14 = *v13 & 8;
    *v13 |= 4u;
    **((_DWORD **)v12 + 61) |= 8u;
    v15 = *(unsigned int *)(v3 + 104);
    if ( (_DWORD)v15 == 576 || (_DWORD)v15 == 281 )
    {
      v18 = (unsigned __int8)MessageTable[(unsigned __int16)v15];
      v19 = gapfnScSendMessage[v18];
      v20 = W32GetUserSessionState(v18, v13);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD))v19)(
        *(_QWORD *)(v3 + 112),
        *(unsigned int *)(v3 + 104),
        *(_QWORD *)(v3 + 56),
        *(_QWORD *)(v3 + 72),
        *(_QWORD *)(v3 + 48),
        *(_QWORD *)(*(_QWORD *)(v20 + 21056) + 752LL),
        1,
        0LL);
    }
    else
    {
      v16 = W32GetUserSessionState(v15, v13);
      SfnDWORD(
        *(__int64 **)(v3 + 112),
        *(unsigned int *)(v3 + 104),
        *(_QWORD *)(v3 + 56),
        *(_QWORD *)(v3 + 72),
        *(_QWORD *)(v3 + 48),
        *(_QWORD *)(*(_QWORD *)(v16 + 21056) + 752LL));
    }
    **((_DWORD **)v12 + 61) &= ~4u;
    v21 = (unsigned int *)*((_QWORD *)v12 + 61);
    v22 = *v21;
    if ( v14 )
    {
      v23 = v22 | 8;
    }
    else
    {
      v23 = v22 & 0xFFFFFFF7;
    }
    *v21 = v23;
  }
  else
  {
    v24 = *(__int64 **)(v3 + 112);
    v25 = 0LL;
    if ( v24 )
    {
      v25 = *v24;
    }
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v3 + 48))(
      v25,
      *(unsigned int *)(v3 + 104),
      *(_QWORD *)(v3 + 56),
      *(_QWORD *)(v3 + 72));
  }
  if ( !v7 )
  {
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v17);
  }
LABEL_176:
  EtwTraceEndRetrieveSendMessage(v3);
  v102 = *(_DWORD *)(v3 + 84) & 0xFFFFBFFF;
  *(_DWORD *)(v3 + 84) = v102;
  if ( (v102 & 8) != 0 )
  {
    UnlinkSendListSms(v3);
  }
  else if ( (v102 & 1) == 0 )
  {
    *(_QWORD *)(v3 + 72) = v110;
    *(_DWORD *)(v3 + 84) = v102 | 1;
    if ( v114 )
    {
      SetWakeBit((__int64)v114, 512LL);
    }
  }
LABEL_3:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
}
