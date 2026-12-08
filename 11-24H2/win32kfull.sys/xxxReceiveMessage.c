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
  __int64 v2; // rdx
  _QWORD *v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int *v9; // rbx
  PVOID *v10; // r13
  bool v11; // cf
  _QWORD *v12; // rax
  _SLIST_HEADER *v13; // rax
  int v14; // eax
  struct tagTHREADINFO *v15; // r14
  _DWORD *v16; // rdx
  int v17; // r12d
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(int, int, int, int, __int64, __int64); // rbx
  __int64 v23; // rax
  unsigned int *v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // eax
  __int64 *v27; // rax
  __int64 v28; // rcx
  _DWORD *v29; // rax
  int v30; // r12d
  __int64 v31; // rcx
  bool v32; // bl
  __int64 v33; // rdx
  int v34; // ecx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rdx
  unsigned int *v39; // rcx
  unsigned int v40; // eax
  unsigned int v41; // eax
  _QWORD *v42; // rbx
  __int64 v43; // r12
  int v44; // r13d
  WPP_TRACE_CONTROL_BLOCK *v45; // rcx
  __int64 v46; // rax
  __int64 *v47; // r9
  unsigned int v48; // edx
  struct tagHOOK *v49; // rbx
  __int64 v50; // rdx
  const struct tagUIPI_INFO *InjectorUIPILegacy; // rax
  const struct tagUIPI_INFO *MouseHookTargetUIPILegacy; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 *v56; // r9
  unsigned int v57; // edx
  __int64 v58; // rcx
  WPP_TRACE_CONTROL_BLOCK *v59; // rcx
  int v60; // ebx
  __int64 v61; // rax
  int v62; // r13d
  int v63; // r13d
  __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rax
  int v67; // ebx
  __int64 v68; // rdx
  __int64 v69; // rcx
  _QWORD *v70; // rax
  __int64 v71; // rcx
  struct tagHOOK **v72; // rax
  ULONG_PTR v73; // rbx
  __int64 v74; // rcx
  __int64 v75; // rbx
  __int64 v76; // rcx
  unsigned int v77; // r12d
  __int64 v78; // rax
  __int64 v79; // r8
  __int64 v80; // rdx
  char v81; // r12
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v85; // rcx
  unsigned __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  int *v90; // rcx
  int v91; // ebx
  __int64 v92; // rdx
  struct tagTHREADINFO *v93; // rax
  __int64 v94; // rdx
  __int64 v95; // rcx
  _DWORD *v96; // rcx
  int v97; // ebx
  __int64 v98; // rdx
  struct tagTHREADINFO *v99; // rax
  _QWORD *v100; // rax
  __int64 v101; // rdx
  __int64 v102; // rcx
  unsigned int *v103; // rcx
  unsigned int v104; // eax
  unsigned int v105; // eax
  __int64 v106; // rax
  struct tagHIDDATA *v107; // rax
  __int64 v108; // rax
  struct tagHOOK *v109; // r14
  char v110; // r12
  char v111; // r13
  int v112; // ebx
  __int64 UserSessionState; // rax
  unsigned int v114; // ecx
  __int64 v115; // [rsp+40h] [rbp-178h]
  char v116; // [rsp+50h] [rbp-168h]
  char v117; // [rsp+50h] [rbp-168h]
  char v118; // [rsp+51h] [rbp-167h]
  char v119; // [rsp+51h] [rbp-167h]
  char v120; // [rsp+52h] [rbp-166h]
  int v121; // [rsp+54h] [rbp-164h]
  __int64 v122; // [rsp+58h] [rbp-160h] BYREF
  __int64 v123; // [rsp+60h] [rbp-158h]
  struct tagHOOK *v124; // [rsp+68h] [rbp-150h]
  _QWORD *v125; // [rsp+70h] [rbp-148h]
  PVOID *v126; // [rsp+78h] [rbp-140h]
  PVOID *v127; // [rsp+80h] [rbp-138h]
  __int64 v128; // [rsp+88h] [rbp-130h]
  ULONG_PTR v129[2]; // [rsp+90h] [rbp-128h] BYREF
  ULONG_PTR v130[2]; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v131; // [rsp+B0h] [rbp-108h]
  __int128 v132; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v133; // [rsp+D0h] [rbp-E8h]
  int v134; // [rsp+D8h] [rbp-E0h]
  __int64 v135; // [rsp+E0h] [rbp-D8h]
  struct tagTHREADINFO *v136; // [rsp+E8h] [rbp-D0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F8h] [rbp-C0h] BYREF
  __int64 v138[2]; // [rsp+108h] [rbp-B0h] BYREF
  __int128 v139; // [rsp+118h] [rbp-A0h]
  __int128 v140; // [rsp+128h] [rbp-90h]
  _BYTE v141[24]; // [rsp+138h] [rbp-80h] BYREF
  _BYTE v142[56]; // [rsp+150h] [rbp-68h] BYREF

  v124 = a1;
  v136 = a1;
  v122 = 0LL;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v129);
  v3 = (_QWORD *)*((_QWORD *)a1 + 71);
  if ( v3 == (_QWORD *)((char *)a1 + 568) )
  {
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 61) + 8LL), 0xFFFFFFBF);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 61) + 4LL), 0xFFFFFFBF);
    goto LABEL_3;
  }
  v4 = (__int64)(v3 - 2);
  v125 = v3 - 2;
  --*((_DWORD *)a1 + 146);
  v5 = *v3;
  v6 = (_QWORD *)v3[1];
  if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*v6 != v3 )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  *v3 = 0LL;
  EtwTraceBeginRetrieveSendMessage((__int64)(v3 - 2));
  v9 = (int *)(v4 + 84);
  v123 = v4 + 84;
  *(_DWORD *)(v4 + 84) |= 0x4010u;
  if ( *((struct tagTHREADINFO **)a1 + 71) == (struct tagTHREADINFO *)((char *)a1 + 568) )
  {
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 61) + 8LL), 0xFFFFFFBF);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 61) + 4LL), 0xFFFFFFBF);
  }
  v10 = *(PVOID **)(v4 + 32);
  v126 = v10;
  v127 = v10;
  if ( v10 )
  {
    v11 = (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 0x100) != 0;
    v12 = (_QWORD *)*((_QWORD *)a1 + 66);
    if ( v11 )
    {
      *v12 |= 0x1000uLL;
    }
    else
    {
      *v12 &= ~0x1000uLL;
    }
  }
  if ( *(_DWORD *)(v4 + 104) == 255 && (*v9 & 0x200) == 0 )
  {
    v13 = (_SLIST_HEADER *)PtiCurrent(v8, v7);
    FlushPostedRawInput(v13);
  }
  v14 = *v9;
  if ( (*v9 & 0x200) == 0 )
  {
    if ( (v14 & 7) != 0 )
    {
      if ( (v14 & 0x20004) == 0x20004 )
      {
        LOBYTE(v7) = 5;
        v108 = HMValidateHandleNoSecure(*(_QWORD *)(v4 + 120), v7);
        v109 = (struct tagHOOK *)v108;
        if ( v108 )
        {
          if ( (*(_DWORD *)(v108 + 64) & 0x2000) != 0 )
          {
            v110 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
                && WPP_GLOBAL_Control->Level >= 4u;
            v111 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v110 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v112 = *(_DWORD *)(v108 + 48);
              UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v110,
                v111,
                *(void **)(UserSessionState + 56744),
                4u,
                5u,
                0xEu,
                (GUID *)&WPP_8758c251dfd236ee785f1cf2de24f7f2_Traceguids,
                v112);
            }
            DeBoostHook(v109);
          }
        }
      }
      goto LABEL_176;
    }
    v29 = (_DWORD *)*((_QWORD *)a1 + 61);
    v30 = *v29 & 8;
    LODWORD(v123) = v30;
    v31 = *((_QWORD *)a1 + 70);
    v135 = v31;
    *((_QWORD *)a1 + 70) = v4;
    *v29 |= 2u;
    **((_DWORD **)a1 + 61) |= 8u;
    if ( !v10 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v129, *(_QWORD *)(v4 + 112));
    }
    v32 = 0;
    v116 = 0;
    if ( *(_DWORD *)(v4 + 104) == 788 )
    {
      v31 = **(_QWORD **)(v4 + 96);
      v7 = *(unsigned int *)(v31 + 48);
      if ( (unsigned int)(v7 - 13) <= 1 )
      {
        v32 = (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() != 0;
      }
      else if ( ((_DWORD)v7 == 2 || (_DWORD)v7 == 7)
             && (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() )
      {
        v116 = 1;
      }
    }
    if ( v32 )
    {
      v122 = HandleLLHookMsg(a1, (struct tagSMS *)v4);
      goto LABEL_44;
    }
    if ( *(_DWORD *)(v4 + 104) != 788 )
    {
      v121 = *((_DWORD *)PtiCurrent(v31, v7) + 425);
      v67 = *(_DWORD *)(v4 + 128);
      *((_DWORD *)PtiCurrent(v69, v68) + 425) = v67;
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v142);
      if ( ShouldCallWndProcHook(a1, 32, *(_DWORD *)(v4 + 104), *(struct tagWND **)(v4 + 112)) )
      {
        DWORD1(v139) = 0;
        v70 = *(_QWORD **)(v4 + 112);
        if ( v70 )
        {
          *((_QWORD *)&v139 + 1) = *v70;
        }
        else
        {
          *((_QWORD *)&v139 + 1) = 0LL;
        }
        LODWORD(v139) = *(_DWORD *)(v4 + 104);
        v138[1] = *(_QWORD *)(v4 + 88);
        v138[0] = *(_QWORD *)(v4 + 96);
        *(_QWORD *)&v140 = v4;
        xxxCallHook(0LL, 1LL, (__int64)v138, 4);
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v142);
      FreeDelayedHooks();
      if ( (*(_DWORD *)(v4 + 84) & 7) != 0 )
      {
        goto LABEL_44;
      }
      v72 = *(struct tagHOOK ***)(v4 + 112);
      if ( !v72 )
      {
        goto LABEL_44;
      }
      v73 = 0LL;
      v128 = 0LL;
      v124 = *v72;
      v134 = (unsigned __int16)v124;
      v74 = *(_QWORD *)(W32GetUserSessionState(v71) + 21056);
      if ( (unsigned __int64)(unsigned __int16)v124 >= *(_QWORD *)(v74 + 8)
        || (v75 = W32GetUserSessionState(v74),
            v77 = *(_DWORD *)(W32GetUserSessionState(v76) + 21080) * (unsigned __int16)v124,
            v73 = v77 + *(_QWORD *)(v75 + 21072),
            v78 = W32GetUserSessionState(v77),
            v79 = *(_QWORD *)(v4 + 112),
            *(_QWORD *)(*(_QWORD *)(v78 + 21016) + 40LL * (unsigned __int16)v124) != v79)
        || *(_BYTE *)(v73 + 24) != 1 )
      {
        KeBugCheckEx(0x197u, 1uLL, *(_QWORD *)(v4 + 112), v73, 1uLL);
      }
      v80 = *(_QWORD *)(v4 + 112);
      if ( (*(_BYTE *)(*(_QWORD *)(v79 + 40) + 18LL) & 4) != 0 )
      {
        v132 = 0LL;
        v133 = 0LL;
        v81 = 0;
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v130, v80);
        v83 = *(unsigned int *)(v4 + 104);
        if ( (unsigned int)v83 < 0x400
          && (_bittest16(&MessageTable[v83], 9u) || (_DWORD)v83 == 537 && (*(_DWORD *)(v4 + 88) & 0x8000LL) != 0) )
        {
          *(_DWORD *)(v4 + 84) |= 0x20u;
          if ( v126 )
          {
            v81 = 1;
            LockKernelStack(*v126, (struct _TL *)&v132);
          }
        }
        v85 = *(_QWORD *)(v4 + 112);
        v86 = *(_QWORD *)(*(_QWORD *)(v85 + 40) + 120LL);
        if ( v86 < 4 )
        {
          v87 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))(&gServerHandlers)[v86])(
                  v85,
                  *(unsigned int *)(v4 + 104),
                  *(_QWORD *)(v4 + 88),
                  *(_QWORD *)(v4 + 96));
        }
        else
        {
          v87 = 0LL;
        }
        v122 = v87;
        if ( v81 )
        {
          PopAndFreeW32ThreadLock(&v132, v82);
        }
      }
      else
      {
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v130, v80);
        v90 = (int *)*((_QWORD *)PtiCurrent(v89, v88) + 61);
        v91 = *v90;
        v93 = PtiCurrent((__int64)v90, v92);
        **((_DWORD **)v93 + 61) |= 0x10u;
        xxxSendMessageToClient(
          *(struct tagWND **)(v4 + 112),
          *(unsigned int *)(v4 + 104),
          *(_QWORD *)(v4 + 88),
          *(_QWORD *)(v4 + 96),
          (struct tagSMS *)v4,
          1,
          &v122);
        v96 = (_DWORD *)*((_QWORD *)PtiCurrent(v95, v94) + 61);
        v97 = (*v96 ^ v91) & 0x10;
        v99 = PtiCurrent((__int64)v96, v98);
        **((_DWORD **)v99 + 61) ^= v97;
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v130, v82);
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v142);
      if ( (*(_DWORD *)(v4 + 84) & 4) == 0
        && ShouldCallWndProcHook(a1, 0x2000, *(_DWORD *)(v4 + 104), *(struct tagWND **)(v4 + 112)) )
      {
        HIDWORD(v139) = 0;
        v100 = *(_QWORD **)(v4 + 112);
        if ( v100 )
        {
          *(_QWORD *)&v140 = *v100;
        }
        else
        {
          *(_QWORD *)&v140 = 0LL;
        }
        DWORD2(v139) = *(_DWORD *)(v4 + 104);
        *(_QWORD *)&v139 = *(_QWORD *)(v4 + 88);
        v138[1] = *(_QWORD *)(v4 + 96);
        v138[0] = v122;
        *((_QWORD *)&v140 + 1) = v4;
        xxxCallHook(0LL, 1LL, (__int64)v138, 12);
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v142);
      FreeDelayedHooks();
      *((_DWORD *)PtiCurrent(v102, v101) + 425) = v121;
      goto LABEL_119;
    }
    *(_OWORD *)v138 = 0LL;
    v139 = 0LL;
    *(_QWORD *)&v140 = 0LL;
    v127 = 0LL;
    v131 = 0LL;
    v125 = 0LL;
    *(_QWORD *)&v132 = 0LL;
    v42 = *(_QWORD **)(v4 + 96);
    v43 = v42[2];
    v44 = *(_DWORD *)(*v42 + 48LL);
    v128 = *((_QWORD *)a1 + 201);
    switch ( v44 )
    {
      case 2:
        goto LABEL_60;
      case 7:
        if ( v43 )
        {
          *(_OWORD *)v138 = *(_OWORD *)v43;
          v139 = *(_OWORD *)(v43 + 16);
          *(_QWORD *)&v140 = *(_QWORD *)(v43 + 32);
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process((unsigned int)(v44 - 7));
          if ( CurrentProcessWin32Process )
          {
            CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          }
          if ( (((unsigned __int16)(*(_DWORD *)(v4 + 132) >> 8) ^ (unsigned __int16)(*(_DWORD *)(CurrentProcessWin32Process
                                                                                               + 268) >> 8)) & 0x1FF) != 0 )
          {
            LogicalToPhysicalDPIPoint((__int64)v138, (__int64)v138, *(unsigned int *)(v4 + 132), 0LL);
            v55 = PsGetCurrentProcessWin32Process(v54);
            if ( v55 )
            {
              v55 &= -(__int64)(*(_QWORD *)v55 != 0LL);
            }
            PhysicalToLogicalDPIPoint((__int64)v138, (__int64)v138, *(unsigned int *)(v55 + 268), 0LL);
          }
        }
        goto LABEL_61;
      case 10:
        goto LABEL_60;
      case 13:
        InputTraceLogging::Keyboard::ProcessLowLevelHook();
        if ( v43 )
        {
          *(_OWORD *)v138 = *(_OWORD *)v43;
          *(_QWORD *)&v139 = *(_QWORD *)(v43 + 16);
          if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v42, *((_QWORD *)a1 + 58)) )
          {
            LODWORD(v138[1]) |= 2u;
          }
        }
        break;
      case 14:
        InputTraceLogging::Mouse::HandleLowLevelHook();
        if ( v43 )
        {
          *(_OWORD *)v138 = *(_OWORD *)v43;
          v139 = *(_OWORD *)(v43 + 16);
          if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v42, *((_QWORD *)a1 + 58)) )
          {
            HIDWORD(v138[1]) |= 2u;
          }
        }
        break;
      default:
        UserSetLastError(87);
LABEL_60:
        v43 = 0LL;
LABEL_61:
        v124 = (struct tagHOOK *)*v42;
        Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v130, (__int64)a1, (__int64)v124);
        if ( (*((_DWORD *)v124 + 16) & 0x2000) != 0 )
        {
          v45 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || (LOBYTE(v45) = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            LOBYTE(v45) = 0;
          }
          v120 = (char)v45;
          v118 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v46 = W32GetUserSessionState(v45);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v120,
              v118,
              *(void **)(v46 + 56744),
              4u,
              5u,
              0xCu,
              (GUID *)&WPP_8758c251dfd236ee785f1cf2de24f7f2_Traceguids,
              v44);
          }
        }
        if ( (*(_DWORD *)(v4 + 84) & 4) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4344);
        }
        if ( v116 )
        {
          RegularHookDispatchUIPIState::Guard::Guard((__int64)v141);
          RegularHookDispatchUIPIState::LoadFromHookMsg((__int64)a1 + 1648, (__int64)v42);
          v47 = v138;
          if ( !v43 )
          {
            v47 = (__int64 *)v42[2];
          }
          v48 = *((_DWORD *)v42 + 2);
          v49 = v124;
          v122 = xxxCallHook2WithTimeoutKind((__int64)v124, v48, *(_QWORD *)(v4 + 88), (unsigned int *)v47, 0, 0);
          RegularHookDispatchUIPIState::Guard::~Guard((__int64)v141);
        }
        else
        {
          v56 = v138;
          if ( !v43 )
          {
            v56 = (__int64 *)v42[2];
          }
          v57 = *((_DWORD *)v42 + 2);
          v49 = v124;
          v122 = xxxCallHook2WithTimeoutKind((__int64)v124, v57, *(_QWORD *)(v4 + 88), (unsigned int *)v56, 0, 0);
        }
        if ( (unsigned int)(v44 - 13) <= 1 )
        {
          *((_QWORD *)a1 + 198) = v131;
          *((_DWORD *)a1 + 398) = (_DWORD)v127;
          *(_QWORD *)((char *)a1 + 1596) = v132;
          *((_DWORD *)a1 + 401) = (_DWORD)v125;
          *((_QWORD *)a1 + 201) = v128;
        }
        v58 = 131076LL;
        if ( (*(_DWORD *)(v4 + 84) & 0x20004) == 0x20004 && (*((_DWORD *)v49 + 16) & 0x2000) != 0 )
        {
          v59 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || (LOBYTE(v59) = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            LOBYTE(v59) = 0;
          }
          v117 = (char)v59;
          v119 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v59 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v60 = *((_DWORD *)v49 + 12);
            v61 = W32GetUserSessionState(v59);
            LODWORD(v115) = v60;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v117,
              v119,
              *(void **)(v61 + 56744),
              4u,
              5u,
              0xDu,
              (GUID *)&WPP_8758c251dfd236ee785f1cf2de24f7f2_Traceguids,
              v115);
            v49 = v124;
          }
          DeBoostHook(v49);
        }
        if ( (*(_DWORD *)(v4 + 84) & 5) == 0 && v43 )
        {
          v62 = v44 - 7;
          if ( v62 )
          {
            v63 = v62 - 6;
            if ( v63 )
            {
              if ( v63 == 1 )
              {
                *(_OWORD *)v43 = *(_OWORD *)v138;
                *(_OWORD *)(v43 + 16) = v139;
              }
            }
            else
            {
              *(_OWORD *)v43 = *(_OWORD *)v138;
              *(_QWORD *)(v43 + 16) = v139;
            }
          }
          else
          {
            v64 = PsGetCurrentProcessWin32Process(v58);
            if ( v64 )
            {
              v50 = -(__int64)(*(_QWORD *)v64 != 0LL);
              v64 &= v50;
            }
            v65 = *(_DWORD *)(v64 + 268) >> 8;
            LOWORD(v65) = (*(_DWORD *)(v4 + 132) >> 8) ^ v65;
            if ( (v65 & 0x1FF) != 0 )
            {
              v66 = PsGetCurrentProcessWin32Process(v65);
              if ( v66 )
              {
                v66 &= -(__int64)(*(_QWORD *)v66 != 0LL);
              }
              LogicalToPhysicalDPIPoint((__int64)v138, (__int64)v138, *(unsigned int *)(v66 + 268), 0LL);
              PhysicalToLogicalDPIPoint((__int64)v138, (__int64)v138, *(unsigned int *)(v4 + 132), 0LL);
            }
            *(_OWORD *)v43 = *(_OWORD *)v138;
            *(_OWORD *)(v43 + 16) = v139;
            *(_QWORD *)(v43 + 32) = v140;
          }
        }
        Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v130, v50);
LABEL_119:
        v10 = v126;
        v30 = v123;
LABEL_44:
        v34 = *(_DWORD *)(v4 + 84);
        if ( (v34 & 0x101) == 0x100 )
        {
          HIDWORD(v138[0]) = 0;
          v140 = 0LL;
          *(_DWORD *)(v4 + 84) = v34 | 1;
          if ( (v34 & 4) == 0 )
          {
            v35 = 33;
            if ( (v34 & 0x400) != 0 )
            {
              v35 = 289;
            }
            LODWORD(v138[0]) = v35;
            v138[1] = *(_QWORD *)(v4 + 48);
            *(_QWORD *)&v139 = *(_QWORD *)(v4 + 56);
            *((_QWORD *)&v139 + 1) = v122;
            Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
              BugCheckParameter3,
              *(_QWORD *)(v4 + 112));
            xxxInterSendMsgEx(
              *(_SLIST_HEADER ***)(v4 + 112),
              *(_DWORD *)(v4 + 104),
              0LL,
              0LL,
              0,
              *(_SLIST_HEADER **)(v4 + 64),
              (__int64)v138,
              1,
              *(_DWORD *)(v4 + 84) & 0x10000);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v36);
          }
        }
        if ( !v10 )
        {
          Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v129, v33);
        }
        v37 = v135;
        *((_QWORD *)a1 + 70) = v135;
        v38 = (__int64)v136;
        v39 = (unsigned int *)*((_QWORD *)v136 + 61);
        v40 = *v39;
        if ( v37 )
        {
          v41 = v40 | 2;
        }
        else
        {
          v41 = v40 & 0xFFFFFFFD;
        }
        *v39 = v41;
        v103 = *(unsigned int **)(v38 + 488);
        v104 = *v103;
        if ( v30 )
        {
          v105 = v104 | 8;
        }
        else
        {
          v105 = v104 & 0xFFFFFFF7;
        }
        *v103 = v105;
        if ( *(_DWORD *)(v4 + 104) == 255 )
        {
          LOBYTE(v38) = 18;
          v106 = HMValidateHandleNoSecure(*(_QWORD *)(v4 + 96), v38);
          if ( v106 )
          {
            if ( *(struct tagTHREADINFO **)(v106 + 16) == a1 )
            {
              v107 = UnlinkHidData(a1, (struct tagHIDDATA *)v106, 0LL);
              if ( v107 )
              {
                FreeHidData((__int64)v107);
              }
            }
            else
            {
              LODWORD(v123) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4657);
            }
          }
        }
        goto LABEL_176;
    }
    v131 = *((_QWORD *)a1 + 198);
    LODWORD(v127) = *((_DWORD *)a1 + 398);
    *(_QWORD *)&v132 = *(_QWORD *)((char *)a1 + 1596);
    LODWORD(v125) = *((_DWORD *)a1 + 401);
    InjectorUIPILegacy = HOOKMSGSTRUCT::GetInjectorUIPILegacy((HOOKMSGSTRUCT *)v42);
    *((_QWORD *)a1 + 198) = *(_QWORD *)InjectorUIPILegacy;
    *((_DWORD *)a1 + 398) = *((_DWORD *)InjectorUIPILegacy + 2);
    MouseHookTargetUIPILegacy = HOOKMSGSTRUCT::GetMouseHookTargetUIPILegacy((HOOKMSGSTRUCT *)v42);
    *(_QWORD *)((char *)a1 + 1596) = *(_QWORD *)MouseHookTargetUIPILegacy;
    *((_DWORD *)a1 + 401) = *((_DWORD *)MouseHookTargetUIPILegacy + 2);
    *((_QWORD *)a1 + 201) = v138;
    goto LABEL_61;
  }
  if ( !v10 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v129, *(_QWORD *)(v4 + 112));
  }
  if ( (*v9 & 0x400) != 0 )
  {
    v15 = PtiCurrent(v8, v7);
    v16 = (_DWORD *)*((_QWORD *)v15 + 61);
    v17 = *v16 & 8;
    *v16 |= 4u;
    **((_DWORD **)v15 + 61) |= 8u;
    v18 = *(unsigned int *)(v4 + 104);
    if ( (_DWORD)v18 == 576 || (_DWORD)v18 == 281 )
    {
      v21 = (unsigned __int8)MessageTable[(unsigned __int16)v18];
      v22 = gapfnScSendMessage[v21];
      v23 = W32GetUserSessionState(v21);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD))v22)(
        *(_QWORD *)(v4 + 112),
        *(unsigned int *)(v4 + 104),
        *(_QWORD *)(v4 + 56),
        *(_QWORD *)(v4 + 72),
        *(_QWORD *)(v4 + 48),
        *(_QWORD *)(*(_QWORD *)(v23 + 21056) + 752LL),
        1,
        0LL);
    }
    else
    {
      v19 = W32GetUserSessionState(v18);
      SfnDWORD(
        *(__int64 **)(v4 + 112),
        *(unsigned int *)(v4 + 104),
        *(_QWORD *)(v4 + 56),
        *(_QWORD *)(v4 + 72),
        *(_QWORD *)(v4 + 48),
        *(_QWORD *)(*(_QWORD *)(v19 + 21056) + 752LL));
    }
    **((_DWORD **)v15 + 61) &= ~4u;
    v24 = (unsigned int *)*((_QWORD *)v15 + 61);
    v25 = *v24;
    if ( v17 )
    {
      v26 = v25 | 8;
    }
    else
    {
      v26 = v25 & 0xFFFFFFF7;
    }
    *v24 = v26;
  }
  else
  {
    v27 = *(__int64 **)(v4 + 112);
    v28 = 0LL;
    if ( v27 )
    {
      v28 = *v27;
    }
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v4 + 48))(
      v28,
      *(unsigned int *)(v4 + 104),
      *(_QWORD *)(v4 + 56),
      *(_QWORD *)(v4 + 72));
  }
  if ( !v10 )
  {
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v129, v20);
  }
LABEL_176:
  EtwTraceEndRetrieveSendMessage(v4);
  v114 = *(_DWORD *)(v4 + 84) & 0xFFFFBFFF;
  *(_DWORD *)(v4 + 84) = v114;
  if ( (v114 & 8) != 0 )
  {
    UnlinkSendListSms(v4);
  }
  else if ( (v114 & 1) == 0 )
  {
    *(_QWORD *)(v4 + 72) = v122;
    *(_DWORD *)(v4 + 84) = v114 | 1;
    if ( v126 )
    {
      SetWakeBit((__int64)v126, 0x200u);
    }
  }
LABEL_3:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v129, v2);
}
