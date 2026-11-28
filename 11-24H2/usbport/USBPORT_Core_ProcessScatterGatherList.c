/*
 * XREFs of USBPORT_Core_ProcessScatterGatherList @ 0x1800107C0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1800057A0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_TxSetState @ 0x180009F90 (USBPORT_TxSetState.c)
 *     USBPORT_TxReleaseLock @ 0x18000B1B0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x180010140 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x180010770 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_InitializeIsoTransfer @ 0x180011A60 (USBPORT_InitializeIsoTransfer.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1800151F0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180022B20 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180024ADC (USBPORT_IsLinked.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x180027BF4 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x180030D54 (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003E9C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

char __fastcall USBPORT_Core_ProcessScatterGatherList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v7; // r14
  int v8; // r15d
  KIRQL v9; // al
  ULONG_PTR v10; // rbx
  __int64 v11; // r8
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rcx
  volatile signed __int32 *v16; // rdi
  __int64 v17; // rcx
  ULONG_PTR v18; // r12
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  struct _KEVENT *v22; // r15
  __int64 v23; // rcx
  int v24; // r11d
  unsigned int v25; // r10d
  _DWORD **v26; // r15
  _DWORD *v27; // rax
  _DWORD *v28; // r13
  __int64 v29; // rax
  unsigned int v30; // r9d
  int v31; // r8d
  int v32; // r10d
  unsigned int v33; // edx
  unsigned int v34; // r8d
  int v35; // r9d
  __int64 v36; // r8
  _DWORD *v37; // rax
  __int64 v38; // rdx
  ULONG_PTR v39; // r13
  ULONG_PTR v40; // rdi
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 *v47; // r9
  BOOLEAN v48; // r15
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rdi
  __int64 *v53; // rbx
  KIRQL v54; // r12
  __int64 *v55; // rcx
  __int64 **v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rcx
  KIRQL v60; // dl
  unsigned __int16 v61; // ax
  int v62; // r8d
  _QWORD *v63; // rcx
  _QWORD *v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  char v67; // r12
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // rdi
  signed __int32 v73; // eax
  __int64 v74; // rcx
  __int64 v75; // rdx
  signed __int32 v76; // eax
  __int64 v77; // rcx
  __int64 v78; // rdx
  signed __int32 v79; // eax
  __int64 v80; // rcx
  _DWORD *v81; // r8
  int v82; // eax
  __int64 v83; // rcx
  _QWORD *v84; // rax
  _QWORD *v85; // rdx
  __int64 v86; // rax
  __int64 v87; // rcx
  int v88; // eax
  ULONG_PTR v89; // r8
  __int64 v90; // r9
  int v91; // eax
  __int64 v92; // rdx
  __int64 v93; // rcx
  ULONG_PTR v94; // rax
  __int64 v95; // rcx
  _QWORD *v96; // rcx
  _QWORD *v97; // rax
  __int64 v98; // rdx
  signed __int32 v99; // eax
  __int64 v100; // rcx
  _DWORD *v101; // rcx
  int v102; // eax
  __int64 v103; // rcx
  _QWORD *v104; // rax
  _QWORD *v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rcx
  int v108; // r8d
  const wchar_t *v109; // r9
  const wchar_t *v110; // rdx
  __int64 v111; // rcx
  int v112; // edx
  __int64 v113; // r10
  __int64 v114; // r8
  __int64 v115; // rcx
  const wchar_t *v116; // r9
  const wchar_t *v117; // rdx
  __int64 v118; // rcx
  int v119; // r8d
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // rdx
  int v123; // ecx
  int v124; // ecx
  __int64 v125; // rcx
  signed __int32 v126; // ecx
  __int64 v127; // rdx
  BOOLEAN inserted; // al
  ULONG_PTR v129; // rbx
  ULONG Priority; // [rsp+28h] [rbp-81h]
  KIRQL v132; // [rsp+30h] [rbp-79h]
  ULONG_PTR v133; // [rsp+38h] [rbp-71h] BYREF
  int v134; // [rsp+40h] [rbp-69h]
  __int128 v135; // [rsp+48h] [rbp-61h] BYREF
  __int128 v136; // [rsp+58h] [rbp-51h] BYREF
  unsigned int v137; // [rsp+68h] [rbp-41h]
  __int64 v138; // [rsp+70h] [rbp-39h]
  ULONG_PTR v139; // [rsp+78h] [rbp-31h]
  ULONG_PTR v140; // [rsp+80h] [rbp-29h]
  __int128 v141; // [rsp+88h] [rbp-21h]
  __int64 TimeStampInMicroSeconds; // [rsp+98h] [rbp-11h] BYREF
  __int64 v143; // [rsp+A0h] [rbp-9h]
  __int64 v144; // [rsp+A8h] [rbp-1h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B0h] [rbp+7h] BYREF

  TimeStampInMicroSeconds = 0LL;
  v143 = 0LL;
  v144 = 0LL;
  v135 = 0LL;
  v136 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v7 = *(_QWORD *)(a1 + 64);
  v140 = v7;
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = *(_DWORD *)(v7 + 1320) & 0x100000;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4608));
  *(_DWORD *)(v7 + 4616) = 1;
  *(_QWORD *)(a4 + 144) = a3;
  v10 = *(_QWORD *)(a4 + 8);
  v11 = v9;
  v132 = v9;
  if ( *(_DWORD *)(v10 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x43787254uLL, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 564), 0xFFFFFFFF) > 1 )
  {
    USBPORT_TxReleaseLock(a1, 0LL, v9);
    LOBYTE(v61) = EtwPerfLoggingEnabled;
    if ( EtwPerfLoggingEnabled )
    {
      LOBYTE(v61) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
      if ( (_BYTE)v61 )
      {
        if ( TimeStampInMicroSeconds )
        {
          v143 = USBPort_GetTimeStampInMicroSeconds();
          v116 = L"PROCESS_SG_LIST_CALLBACK";
          v144 = v143 - TimeStampInMicroSeconds;
          v117 = L"PROCESS_SG_LIST_CALLBACK";
          v118 = 0x7FFFLL;
          v141 = 0LL;
          do
          {
            if ( !*v117 )
              break;
            ++v117;
            --v118;
          }
          while ( v118 );
          v119 = -1073741811;
          if ( v118 )
          {
            v119 = 0;
            v61 = 2 * (0x7FFF - v118);
          }
          else
          {
            LODWORD(v116) = DWORD2(v141);
            v61 = v141;
          }
          if ( v119 >= 0 )
            LOBYTE(v61) = USBPORT_EtwWriteCodeExecutionTime(
                            a1,
                            (unsigned int)&TimeStampInMicroSeconds,
                            v119,
                            (_DWORD)v116,
                            v61);
        }
      }
    }
    return v61;
  }
  v12 = *(_QWORD *)(v10 + 440);
  if ( *(_DWORD *)(v12 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x66725045uLL, 0LL);
  v13 = *(_QWORD *)(v12 + 24);
  v139 = v13;
  if ( *(_DWORD *)(v13 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x50456368uLL, 0LL);
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 809585988;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = v11;
  }
  v16 = (volatile signed __int32 *)(v10 + 896);
  v17 = *(_QWORD *)(*(_QWORD *)(v10 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(v10 + 384) + 44LL);
  *(_DWORD *)(v10 + 896) = 0;
  *(_DWORD *)(v10 + 920) = 0;
  v18 = v10 + 928;
  *(_QWORD *)(v10 + 904) = v17;
  if ( !v8 )
  {
    v115 = *(_QWORD *)(v10 + 384);
    if ( (*(_BYTE *)(v115 + 10) & 5) != 0 )
      *(_QWORD *)(v10 + 912) = *(_QWORD *)(v115 + 24);
    else
      *(_QWORD *)(v10 + 912) = MmMapLockedPagesSpecifyCache(
                                 (PMDL)v115,
                                 0,
                                 MmCached,
                                 0LL,
                                 0,
                                 ExDefaultMdlProtection | 0x40000010u);
  }
  if ( !*(_QWORD *)(v10 + 912) && !v8 )
  {
    v120 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v120 + 40) )
    {
      v121 = *(_QWORD *)(v120 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v120 + 24)) & *(_DWORD *)(v120 + 32));
      v22 = 0LL;
      *(_DWORD *)v121 = 826363204;
      *(_QWORD *)(v121 + 8) = 0LL;
      *(_QWORD *)(v121 + 16) = 0LL;
      *(_QWORD *)(v121 + 24) = v10;
    }
    else
    {
      v22 = 0LL;
    }
    USBPORT_Core_iCompleteTransfer(a1, 0, v10, -1073737728, 1, 10);
    goto LABEL_38;
  }
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 843140420;
    *(_QWORD *)(v20 + 8) = v16;
    *(_QWORD *)(v20 + 16) = v10;
    *(_QWORD *)(v20 + 24) = *(unsigned int *)(v10 + 356);
  }
  v21 = *(_QWORD *)(v10 + 568);
  v22 = 0LL;
  v23 = 0LL;
  v137 = 0;
  v24 = 0;
  v25 = 0;
  if ( *(_DWORD *)(v10 + 560) )
  {
    v26 = (_DWORD **)(v21 + 144);
    do
    {
      v27 = *v26;
      LODWORD(v19) = 0;
      v134 = 0;
      v28 = v27 + 4;
      if ( *v27 )
      {
        do
        {
          v29 = *(_QWORD *)v28;
          v30 = v28[2];
          LOWORD(v31) = *(_QWORD *)v28;
          v138 = v29;
          if ( v23 == v29 )
          {
            _InterlockedOr(v16, 1u);
            v113 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v113 + 40) )
            {
              v114 = *(_QWORD *)(v113 + 40)
                   + 32LL
                   * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v113 + 24)) & *(_DWORD *)(v113 + 32));
              *(_QWORD *)(v114 + 16) = (unsigned int)v29;
              *(_QWORD *)(v114 + 24) = (unsigned int)v23;
              LODWORD(v19) = v134;
              *(_DWORD *)v114 = 859917636;
              *(_QWORD *)(v114 + 8) = 0LL;
            }
            LOWORD(v31) = v29;
          }
          v23 = v29;
          if ( v30 )
          {
            v32 = v138;
            while ( 1 )
            {
              *(_DWORD *)(v18 + 20) = v24;
              *(_QWORD *)v18 = v29;
              v33 = 4096 - (v31 & 0xFFF);
              v34 = v30;
              if ( v33 <= v30 )
                v34 = v33;
              *(_DWORD *)(v18 + 16) = v34;
              v24 += v34;
              ++*(_DWORD *)(v10 + 920);
              v18 += 24LL;
              v30 -= v34;
              v31 = v34 + v32;
              v32 = v31;
              LODWORD(v138) = v31;
              if ( !v30 )
                break;
              v29 = v138;
            }
            LODWORD(v19) = v134;
          }
          v37 = *v26;
          LODWORD(v19) = v19 + 1;
          v28 += 6;
          v134 = v19;
        }
        while ( (unsigned int)v19 < *v37 );
        v25 = v137;
      }
      ++v25;
      v26 += 19;
      v137 = v25;
    }
    while ( v25 < *(_DWORD *)(v10 + 560) );
    v13 = v139;
    v22 = 0LL;
  }
  if ( *(_DWORD *)(v13 + 432) == 2 )
    _InterlockedOr((volatile signed __int32 *)(v10 + 108), 4u);
  _InterlockedOr((volatile signed __int32 *)(v10 + 108), 2u);
  if ( *(_DWORD *)(v10 + 112) == 3 )
  {
    USBPORT_Core_iCompleteTransfer(a1, 0, v10, -1073676288, 20, 6);
    goto LABEL_38;
  }
  if ( (*(_DWORD *)(v10 + 108) & 0x20) != 0 )
  {
    v35 = USBPORT_InitializeIsoTransfer(a1, *(_QWORD *)(v10 + 232), v10);
    if ( v35 )
    {
      v36 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v36 + 40) )
      {
        v122 = *(_QWORD *)(v36 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v122 = 876694852;
        *(_QWORD *)(v122 + 8) = 0LL;
        *(_QWORD *)(v122 + 16) = 0LL;
        *(_QWORD *)(v122 + 24) = v10;
      }
      USBPORT_Core_iCompleteTransfer(a1, 0, v10, v35, 2, 11);
      goto LABEL_38;
    }
  }
  v62 = -1073741811;
  *((_QWORD *)&v135 + 1) = &v135;
  *(_QWORD *)&v135 = &v135;
  *(_QWORD *)(v10 + 472) = v10 + 464;
  *(_QWORD *)(v10 + 464) = v10 + 464;
  if ( *(_DWORD *)(v10 + 356) > *(_DWORD *)(v13 + 476) )
  {
    *(_DWORD *)(v10 + 52) = 1;
    v123 = *(_DWORD *)(v13 + 444);
    if ( v123 && (v124 = v123 - 1) != 0 )
    {
      if ( (unsigned int)(v124 - 1) <= 1 )
      {
        if ( *(_DWORD *)(v13 + 476) > 0x1000u )
          Priority = 0x80000;
        else
          Priority = *(_DWORD *)(v13 + 476);
        v62 = USBPORT_Split_iBulkInterruptTransfer(a1, v19, v13, v10, (__int64)&v135, Priority);
      }
    }
    else
    {
      v62 = -1073741637;
    }
    v65 = *(_QWORD *)(a1 + 64);
    if ( (v62 & 0xC0000000) == 0xC0000000 )
    {
      if ( *(_QWORD *)(v65 + 40) )
      {
        v125 = *(_QWORD *)(v65 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v65 + 24)) & *(_DWORD *)(v65 + 32));
        *(_DWORD *)v125 = 893472068;
        *(_QWORD *)(v125 + 8) = 0LL;
        *(_QWORD *)(v125 + 16) = v62;
        *(_QWORD *)(v125 + 24) = v10;
      }
      USBPORT_Core_iCompleteTransfer(a1, 0, v10, -1073737728, 13, 11);
      goto LABEL_38;
    }
  }
  else
  {
    *(_DWORD *)(v10 + 52) = 0;
    v63 = (_QWORD *)*((_QWORD *)&v135 + 1);
    v64 = (_QWORD *)(v10 + 496);
    if ( **((__int128 ***)&v135 + 1) != &v135 )
      goto LABEL_133;
    *(_QWORD *)(v10 + 504) = *((_QWORD *)&v135 + 1);
    *v64 = &v135;
    *v63 = v64;
    v65 = *(_QWORD *)(a1 + 64);
    *((_QWORD *)&v135 + 1) = v10 + 496;
  }
  if ( *(_QWORD *)(v65 + 40) )
  {
    v66 = *(_QWORD *)(v65 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v65 + 24)) & *(_DWORD *)(v65 + 32));
    *(_DWORD *)v66 = 910249284;
    *(_QWORD *)(v66 + 8) = 0LL;
    *(_QWORD *)(v66 + 16) = 0LL;
    *(_QWORD *)(v66 + 24) = v10;
  }
  v139 = *(_QWORD *)(v10 + 16);
  *((_QWORD *)&v136 + 1) = &v136;
  *(_QWORD *)&v136 = &v136;
  v67 = *(_DWORD *)(v10 + 52) != 1;
  while ( 1 )
  {
    v68 = v135;
    if ( (__int128 *)v135 == &v135 )
      break;
    if ( *(__int128 **)(v135 + 8) != &v135 )
      goto LABEL_133;
    v69 = *(_QWORD *)v135;
    if ( *(_QWORD *)(*(_QWORD *)v135 + 8LL) != (_QWORD)v135 )
      goto LABEL_133;
    *(_QWORD *)&v135 = *(_QWORD *)v135;
    *(_QWORD *)(v69 + 8) = &v135;
    v70 = v68 - 496;
    v71 = *(_QWORD *)(a1 + 64);
    v72 = v68 - 496;
    v133 = v68 - 496;
    if ( *(_QWORD *)(v71 + 40) )
    {
      v73 = _InterlockedDecrement((volatile signed __int32 *)(v71 + 24));
      v72 = v133;
      v74 = *(_QWORD *)(v71 + 40) + 32LL * ((unsigned int)v73 & *(_DWORD *)(v71 + 32));
      *(_DWORD *)v74 = 846417220;
      *(_QWORD *)(v74 + 8) = v72;
      *(_QWORD *)(v74 + 16) = v13;
      *(_QWORD *)(v74 + 24) = 1LL;
    }
    if ( (_DWORD)v22 )
    {
      if ( (_DWORD)v22 == 1 )
      {
        v98 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v98 + 40) )
        {
          v99 = _InterlockedDecrement((volatile signed __int32 *)(v98 + 24));
          v72 = v133;
          v100 = *(_QWORD *)(v98 + 40) + 32LL * ((unsigned int)v99 & *(_DWORD *)(v98 + 32));
          *(_DWORD *)v100 = 812929908;
          *(_QWORD *)(v100 + 8) = v70;
          *(_QWORD *)(v100 + 16) = 22LL;
          *(_QWORD *)(v100 + 24) = 4LL;
        }
        v101 = *(_DWORD **)(a1 + 64);
        if ( *v101 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        v102 = *(_DWORD *)(v70 + 112);
        if ( v102 != 4 && v102 != 1 )
          ++v101[1092];
        v103 = ((unsigned __int8)*(_DWORD *)(v70 + 616) + 1) & 0xF;
        *(_DWORD *)(v70 + 616) = v103;
        v103 *= 2LL;
        *(_DWORD *)(v70 + 8 * v103 + 620) = 22;
        *(_DWORD *)(v70 + 8 * v103 + 624) = *(_DWORD *)(v70 + 112);
        v104 = (_QWORD *)(v72 + 280);
        *(_DWORD *)(v70 + 8 * v103 + 628) = 4;
        *(_DWORD *)(v70 + 112) = 4;
        v105 = *(_QWORD **)(v13 + 312);
        if ( *v105 != v13 + 304 )
          goto LABEL_133;
        *v104 = v13 + 304;
        *(_QWORD *)(v72 + 288) = v105;
        *v105 = v104;
        *(_QWORD *)(v13 + 312) = v104;
      }
      else
      {
        USBPORT_TxSetState(a1, v71, v72, 25, 11);
      }
    }
    else
    {
      v75 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v75 + 40) )
      {
        v76 = _InterlockedDecrement((volatile signed __int32 *)(v75 + 24));
        v72 = v133;
        v77 = *(_QWORD *)(v75 + 40) + 32LL * ((unsigned int)v76 & *(_DWORD *)(v75 + 32));
        *(_DWORD *)v77 = 863194436;
        *(_QWORD *)(v77 + 8) = v72;
        *(_QWORD *)(v77 + 16) = v13;
        *(_QWORD *)(v77 + 24) = 1LL;
      }
      if ( *(_QWORD *)(v13 + 304) != v13 + 304 )
      {
        v78 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v78 + 40) )
        {
          v79 = _InterlockedDecrement((volatile signed __int32 *)(v78 + 24));
          v72 = v133;
          v80 = *(_QWORD *)(v78 + 40) + 32LL * ((unsigned int)v79 & *(_DWORD *)(v78 + 32));
          *(_DWORD *)v80 = 812929908;
          *(_QWORD *)(v80 + 8) = v72;
          *(_QWORD *)(v80 + 16) = 22LL;
          *(_QWORD *)(v80 + 24) = 4LL;
        }
        v81 = *(_DWORD **)(a1 + 64);
        if ( *v81 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v81, 0x4F444648uLL, 0LL);
        v82 = *(_DWORD *)(v72 + 112);
        if ( v82 != 4 && v82 != 1 )
          ++v81[1092];
        v83 = ((unsigned __int8)*(_DWORD *)(v72 + 616) + 1) & 0xF;
        *(_DWORD *)(v72 + 616) = v83;
        v83 *= 2LL;
        *(_DWORD *)(v72 + 8 * v83 + 620) = 22;
        *(_DWORD *)(v72 + 8 * v83 + 624) = *(_DWORD *)(v72 + 112);
        v84 = (_QWORD *)(v72 + 280);
        *(_DWORD *)(v72 + 8 * v83 + 628) = 4;
        *(_DWORD *)(v72 + 112) = 4;
        v85 = *(_QWORD **)(v13 + 312);
        if ( *v85 != v13 + 304 )
          goto LABEL_133;
        *v84 = v13 + 304;
        *(_QWORD *)(v72 + 288) = v85;
        *v85 = v84;
        *(_QWORD *)(v13 + 312) = v84;
LABEL_125:
        LODWORD(v22) = 1;
        goto LABEL_117;
      }
      v91 = USBPORT_Core_iSubmitTransferToMiniport(a1, 0LL, v72, v67);
      if ( !v91 )
      {
        LODWORD(v22) = 0;
        goto LABEL_117;
      }
      if ( v91 == 1 )
        goto LABEL_125;
      LODWORD(v22) = 2;
    }
LABEL_117:
    if ( v72 != v10 )
    {
      v92 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v92 + 40) )
      {
        v93 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v92 + 24)) & *(_DWORD *)(v92 + 32);
        v94 = v133;
        v95 = *(_QWORD *)(v92 + 40) + 32 * v93;
        *(_DWORD *)v95 = 879971652;
        *(_QWORD *)(v95 + 8) = v94;
        *(_QWORD *)(v95 + 16) = v10;
        *(_QWORD *)(v95 + 24) = 1LL;
      }
      USBPORT_Core_iInsertPriorityTransferDirect(a1, &v133, v139);
      if ( v133 )
      {
        if ( (_DWORD)v22 == 2 )
        {
          v96 = (_QWORD *)*((_QWORD *)&v136 + 1);
          v97 = (_QWORD *)(v133 + 496);
          if ( **((__int128 ***)&v136 + 1) != &v136 )
            goto LABEL_133;
          *(_QWORD *)(v133 + 504) = *((_QWORD *)&v136 + 1);
          *v97 = &v136;
          *v96 = v97;
          *((_QWORD *)&v136 + 1) = v97;
        }
      }
    }
  }
  while ( 1 )
  {
    v86 = v136;
    if ( (__int128 *)v136 == &v136 )
      break;
    if ( *(__int128 **)(v136 + 8) != &v136 )
      goto LABEL_133;
    v87 = *(_QWORD *)v136;
    if ( *(_QWORD *)(*(_QWORD *)v136 + 8LL) != (_QWORD)v136 )
      goto LABEL_133;
    *(_QWORD *)&v136 = *(_QWORD *)v136;
    *(_QWORD *)(v87 + 8) = &v136;
    v133 = v86 - 496;
    v88 = USBPORT_MiniportStatus_TO_USBDStatus(5);
    v90 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v90 + 40) )
    {
      v126 = _InterlockedDecrement((volatile signed __int32 *)(v90 + 24));
      v89 = v133;
      v127 = *(_QWORD *)(v90 + 40) + 32LL * ((unsigned int)v126 & *(_DWORD *)(v90 + 32));
      *(_DWORD *)v127 = 896748868;
      *(_QWORD *)(v127 + 8) = 0LL;
      *(_QWORD *)(v127 + 16) = v88;
      *(_QWORD *)(v127 + 24) = v89;
    }
    USBPORT_Core_iCompleteTransfer(a1, 0, v89, v88, 24, 11);
  }
  v22 = 0LL;
LABEL_38:
  v38 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v38 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v39 = v140;
  if ( *(int *)(v38 + 4368) > 0 )
  {
    v40 = v140 + 3456;
    if ( *(_DWORD *)(v140 + 3472) != 1668310104 )
      KeBugCheckEx(0xFEu, 6uLL, v140 + 3456, 0x63706458uLL, 0LL);
    if ( *(_QWORD *)(v38 + 40) )
    {
      v41 = *(_QWORD *)(v38 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
      *(_DWORD *)v41 = 828994392;
      *(_QWORD *)(v41 + 8) = v40;
      *(_QWORD *)(v41 + 16) = 0LL;
      *(_QWORD *)(v41 + 24) = 0LL;
      v38 = *(_QWORD *)(a1 + 64);
    }
    v42 = *(int *)(v39 + 3772);
    switch ( (_DWORD)v42 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
          && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
        {
          inserted = KeInsertQueueDpc((PRKDPC)(v39 + 3544), 0LL, 0LL);
          v129 = *(_QWORD *)(a1 + 64);
          v48 = inserted;
          USBPORT_AssertSig(v129);
          ++*(_DWORD *)(v129 + 6080);
        }
        else
        {
          v48 = KeInsertQueueDpc((PRKDPC)(v39 + 3480), 0LL, 0LL);
        }
        if ( v48 )
        {
          v49 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v49 + 40) )
          {
            v50 = *(_QWORD *)(v49 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32));
            *(_DWORD *)v50 = 812929912;
            *(_QWORD *)(v50 + 8) = v40;
            *(_QWORD *)(v50 + 16) = 7LL;
            *(_QWORD *)(v50 + 24) = 2LL;
          }
          v51 = ((unsigned __int8)*(_DWORD *)(v39 + 3776) + 1) & 7;
          *(_DWORD *)(v39 + 3776) = v51;
          v51 *= 2LL;
          *(_DWORD *)(v40 + 8 * v51 + 324) = 7;
          *(_DWORD *)(v40 + 8 * v51 + 328) = *(_DWORD *)(v39 + 3772);
          *(_DWORD *)(v40 + 8 * v51 + 332) = 2;
          *(_DWORD *)(v39 + 3772) = 2;
        }
        else
        {
          USBPORT_Xdpc_iSetState(a1, v39 + 3456, 9LL);
        }
        v22 = 0LL;
        break;
      case 2:
        goto LABEL_49;
      case 3:
        if ( *(_QWORD *)(v38 + 40) )
        {
          v106 = *(_QWORD *)(v38 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
          *(_DWORD *)v106 = 812929912;
          *(_QWORD *)(v106 + 8) = v40;
          *(_QWORD *)(v106 + 16) = 7LL;
          *(_QWORD *)(v106 + 24) = 4LL;
        }
        v107 = ((unsigned __int8)*(_DWORD *)(v39 + 3776) + 1) & 7;
        *(_DWORD *)(v39 + 3776) = v107;
        v107 *= 2LL;
        *(_DWORD *)(v40 + 8 * v107 + 324) = 7;
        *(_DWORD *)(v40 + 8 * v107 + 328) = *(_DWORD *)(v39 + 3772);
        *(_DWORD *)(v40 + 8 * v107 + 332) = 4;
        *(_DWORD *)(v39 + 3772) = 4;
        break;
      case 4:
      case 5:
      case 7:
LABEL_49:
        if ( *(_QWORD *)(v38 + 40) )
        {
          v43 = *(_QWORD *)(v38 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
          *(_DWORD *)v43 = 812929912;
          *(_QWORD *)(v43 + 8) = v40;
          *(_QWORD *)(v43 + 16) = 7LL;
          *(_QWORD *)(v43 + 24) = v42;
        }
        v44 = ((unsigned __int8)*(_DWORD *)(v39 + 3776) + 1) & 7;
        *(_DWORD *)(v39 + 3776) = v44;
        v44 *= 2LL;
        *(_DWORD *)(v40 + 8 * v44 + 324) = 7;
        *(_DWORD *)(v40 + 8 * v44 + 328) = *(_DWORD *)(v39 + 3772);
        *(_DWORD *)(v40 + 8 * v44 + 332) = v42;
        *(_DWORD *)(v39 + 3772) = v42;
        if ( (_DWORD)v42 == 7 )
        {
          v45 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v45 + 40) )
          {
            v46 = *(_QWORD *)(v45 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
            *(_DWORD *)v46 = 846484344;
            *(_QWORD *)(v46 + 8) = v40;
            *(_QWORD *)(v46 + 16) = 7LL;
            *(_QWORD *)(v46 + 24) = v39 + 3696;
          }
          if ( (unsigned __int8)USBPORT_IsLinked(v40 + 240) )
            USBPORT_Core_DecIoRequestCount(a1, v47, 1);
        }
        break;
    }
  }
  v52 = *(_QWORD *)(a1 + 64);
  v53 = (__int64 *)(v39 + 5896);
  v54 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v52 + 512));
  if ( v39 + 5896 == v52 + 552 )
  {
    --*(_DWORD *)(v52 + 544);
    goto LABEL_68;
  }
  v55 = (__int64 *)*v53;
  if ( *(__int64 **)(*v53 + 8) != v53 || (v56 = *(__int64 ***)(v39 + 5904), *v56 != v53) )
LABEL_133:
    __fastfail(3u);
  *v56 = v55;
  v55[1] = (__int64)v56;
  *v53 = 0LL;
  *(_QWORD *)(v39 + 5904) = 0LL;
  *(_QWORD *)(v39 + 5928) = 0LL;
  *(_BYTE *)(v39 + 5945) = 1;
LABEL_68:
  --*(_DWORD *)(v52 + 520);
  if ( *(_DWORD *)(v39 + 5924) == 1836348225 && --*(_DWORD *)(v52 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v52 + 776), 1, 0);
  if ( !*(_DWORD *)(v52 + 520) )
    KeSetEvent((PRKEVENT)(v52 + 664), 1, 0);
  if ( *(_QWORD *)(v52 + 528) == v52 + 528 )
    v22 = (struct _KEVENT *)(v52 + 744);
  if ( *(_BYTE *)(v39 + 5944) )
  {
    ExFreePoolWithTag((PVOID)(v39 + 5896), 0);
  }
  else if ( v53 != (__int64 *)(v52 + 552) )
  {
    *(_OWORD *)v53 = 0LL;
    *(_OWORD *)(v39 + 5912) = 0LL;
    *(_OWORD *)(v39 + 5928) = 0LL;
    *(_QWORD *)(v39 + 5944) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v52 + 512), v54);
  if ( v22 )
    KeSetEvent(v22, 1, 0);
  v57 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v57 + 40) )
  {
    v58 = *(_QWORD *)(v57 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v57 + 24)) & *(_DWORD *)(v57 + 32));
    *(_DWORD *)v58 = 2017545540;
    *(_QWORD *)(v58 + 8) = 0LL;
    *(_QWORD *)(v58 + 16) = 0LL;
    *(_QWORD *)(v58 + 24) = 0LL;
  }
  *(_DWORD *)(v39 + 2536) = 0;
  v59 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v59 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v60 = v132;
  *(_DWORD *)(v59 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v59 + 4608), v60);
  LOBYTE(v61) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v61) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v61 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v143 = USBPort_GetTimeStampInMicroSeconds();
        v109 = L"PROCESS_SG_LIST_CALLBACK";
        v144 = v143 - TimeStampInMicroSeconds;
        v110 = L"PROCESS_SG_LIST_CALLBACK";
        v111 = 0x7FFFLL;
        v141 = 0LL;
        do
        {
          if ( !*v110 )
            break;
          ++v110;
          --v111;
        }
        while ( v111 );
        v112 = -1073741811;
        if ( v111 )
        {
          v112 = 0;
          v61 = 2 * (0x7FFF - v111);
        }
        else
        {
          LODWORD(v109) = DWORD2(v141);
          v61 = v141;
        }
        if ( v112 >= 0 )
          LOBYTE(v61) = USBPORT_EtwWriteCodeExecutionTime(
                          a1,
                          (unsigned int)&TimeStampInMicroSeconds,
                          v108,
                          (_DWORD)v109,
                          v61);
      }
    }
  }
  return v61;
}
