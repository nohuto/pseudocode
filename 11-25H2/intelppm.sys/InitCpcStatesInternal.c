/*
 * XREFs of InitCpcStatesInternal
 * Callers:
 *     RegisterHvCpcCounters
 *     RegisterKernelCpc
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     AllocateAndInitKernelPerfStatesRegistration
 *     ClearEnumerationContext
 *     CpcConnectNativeInterrupt
 *     CpcFindResourcePriorityDescriptor
 *     CpcRegisterIsSupportedEx
 *     DisplayKernelPerfStates
 *     EnumerateNextDevice
 *     ExecutePccCommand
 *     GetCpcRegisterDefinitionTable
 *     GetLogicalProcessorIndex
 *     GetPackageAffinity
 *     GetPerfDomain
 *     GetRegistryDwordValue
 *     InitCommonPerfStateContext
 *     memset
 *     ProcLibCapChange
 *     ProcLibTraceNoPayloadEvent
 *     ReadGenAddrEx
 *     ReadGenAddrHiddenEx
 *     ReadGenAddrMaybeHiddenEx
 *     ResetEnumerationContext
 *     StartPccCommand
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ii
 *     WPP_RECORDER_SF_iii
 *     WriteGenAddrMaybeHiddenEx
 */

__int64 __fastcall InitCpcStatesInternal(__int64 a1, __int64 (__fastcall *a2)(__int64))
{
  BOOL v2; // edi
  int v3; // r15d
  __int64 v4; // r13
  __int64 v5; // r12
  __int64 v6; // rsi
  int started; // edi
  void (__fastcall *v8)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  char *Pool2; // rax
  int v10; // ecx
  char *v11; // r14
  int i; // eax
  PVOID v13; // rbx
  __int64 v14; // rax
  char *v15; // rdi
  int v16; // eax
  int v17; // r11d
  __int64 v18; // rbx
  bool v19; // zf
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // r9
  int v23; // r11d
  int v24; // ecx
  char v25; // al
  int v26; // r11d
  int v27; // ecx
  __int64 v28; // rax
  int GenAddr; // eax
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  void (__fastcall *v32)(__int64, __int64, unsigned __int64 *, unsigned __int64 *); // rcx
  int v33; // eax
  char v34; // r8
  __m128i v35; // xmm1
  unsigned int v36; // r9d
  __int64 v37; // xmm0_8
  __int64 v38; // rdx
  _BYTE *v39; // rdx
  int v40; // r9d
  __int64 v41; // rdx
  char v42; // r8
  char v43; // r10d^3
  char v44; // al
  char v45; // al
  int v46; // eax
  int v47; // ecx
  unsigned int *v48; // rcx
  __int64 v49; // r8
  int v50; // edx
  __int64 v51; // rax
  char *v52; // r15
  __int64 v53; // r12
  _QWORD *v54; // rbx
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 v56; // r12
  __int64 v57; // rbx
  __int64 *v58; // rdi
  __int64 v59; // rbx
  __int64 v60; // r8
  __int64 v61; // r9
  char *j; // rbx
  __int64 v63; // rdi
  PVOID v64; // r13
  _GROUP_AFFINITY *v65; // rdx
  unsigned __int8 *v66; // rcx
  unsigned __int64 v67; // rax
  USHORT v68; // r9
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // rax
  unsigned __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  bool v74; // al
  __int64 v75; // rdx
  __int64 v76; // rax
  __int64 v77; // rcx
  unsigned __int64 v78; // rcx
  int v79; // eax
  unsigned __int64 v80; // r8
  unsigned __int64 v81; // rax
  USHORT v82; // r9
  char v83; // r12
  __int64 v84; // rbx
  int v85; // edi
  _QWORD *inited; // rax
  char v87; // dl
  int v88; // r8d
  __int64 (__fastcall *v89)(__int64, unsigned int, unsigned int, unsigned int, int, int, int, int, _DWORD *, __int64, _QWORD *); // rax
  char v90; // r9
  void *v91; // rax
  unsigned int v92; // ecx
  bool v93; // al
  int v94; // ecx
  int v95; // eax
  int v96; // eax
  int v97; // ecx
  __int64 v98; // rax
  __int64 v99; // rax
  unsigned __int64 v100; // r8
  unsigned __int64 v101; // rtt
  unsigned __int64 v102; // r8
  __int64 v103; // rax
  __int64 v104; // rcx
  unsigned __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rsi
  char *v108; // rdi
  unsigned __int64 v109; // rax
  unsigned int v110; // r12d
  _DWORD *v111; // r13
  unsigned __int8 *v112; // rbx
  _GROUP_AFFINITY *v113; // rdx
  unsigned __int64 GenAddrMaybeHidden; // rax
  unsigned __int64 v115; // rax
  unsigned __int64 v116; // rdx
  _QWORD *v117; // r11
  unsigned __int8 v118; // cl
  unsigned __int8 v119; // cl
  int LogicalProcessorIndex; // eax
  __int64 v121; // r11
  _QWORD *v122; // r11
  __int64 (__fastcall *v123)(__int64); // rax
  __int64 *v125; // [rsp+20h] [rbp-E0h]
  _QWORD *v126; // [rsp+28h] [rbp-D8h]
  char v127[8]; // [rsp+28h] [rbp-D8h]
  char *v128; // [rsp+30h] [rbp-D0h]
  char v129[8]; // [rsp+30h] [rbp-D0h]
  char v130; // [rsp+60h] [rbp-A0h]
  char v131; // [rsp+61h] [rbp-9Fh]
  char v132; // [rsp+62h] [rbp-9Eh]
  char v133; // [rsp+63h] [rbp-9Dh]
  char v134; // [rsp+64h] [rbp-9Ch]
  char v135; // [rsp+65h] [rbp-9Bh]
  bool v136; // [rsp+66h] [rbp-9Ah]
  char v137; // [rsp+67h] [rbp-99h]
  PVOID DeferredContext; // [rsp+70h] [rbp-90h] BYREF
  char v139; // [rsp+78h] [rbp-88h]
  char IsSupported; // [rsp+79h] [rbp-87h]
  char v141; // [rsp+7Ah] [rbp-86h]
  char v142; // [rsp+7Bh] [rbp-85h] BYREF
  char v143; // [rsp+7Ch] [rbp-84h]
  int v144; // [rsp+80h] [rbp-80h]
  int v145; // [rsp+84h] [rbp-7Ch]
  int v146; // [rsp+88h] [rbp-78h]
  int v147; // [rsp+8Ch] [rbp-74h] BYREF
  int v148; // [rsp+90h] [rbp-70h]
  int v149; // [rsp+94h] [rbp-6Ch]
  int v150; // [rsp+98h] [rbp-68h]
  int v151; // [rsp+9Ch] [rbp-64h]
  int v152; // [rsp+A0h] [rbp-60h]
  int v153; // [rsp+A4h] [rbp-5Ch]
  __int64 v154; // [rsp+A8h] [rbp-58h]
  _OWORD v155[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v156; // [rsp+D0h] [rbp-30h]
  unsigned int v157; // [rsp+D8h] [rbp-28h] BYREF
  int v158; // [rsp+DCh] [rbp-24h] BYREF
  BOOL v159; // [rsp+E0h] [rbp-20h]
  _QWORD *v160; // [rsp+E8h] [rbp-18h]
  __int64 v161; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v162; // [rsp+F8h] [rbp-8h] BYREF
  __int64 (__fastcall *v163)(__int64, unsigned int, unsigned int, unsigned int, int, int, int, int, _DWORD *, __int64, _QWORD *); // [rsp+100h] [rbp+0h] BYREF
  void (__fastcall *v164)(__int64, __int64, unsigned __int64 *, unsigned __int64 *); // [rsp+108h] [rbp+8h]
  _QWORD *v165; // [rsp+110h] [rbp+10h]
  unsigned int *v166; // [rsp+118h] [rbp+18h] BYREF
  __int64 v167; // [rsp+120h] [rbp+20h] BYREF
  __int64 v168; // [rsp+128h] [rbp+28h] BYREF
  char *v169; // [rsp+130h] [rbp+30h]
  __int64 (__fastcall *v170)(__int64); // [rsp+138h] [rbp+38h]
  _GROUP_AFFINITY Affinity; // [rsp+140h] [rbp+40h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v173[272]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v174[272]; // [rsp+270h] [rbp+170h] BYREF
  __int64 v175[2]; // [rsp+380h] [rbp+280h] BYREF
  __int64 v176; // [rsp+390h] [rbp+290h]

  v4 = 0LL;
  v170 = a2;
  v5 = a1;
  v154 = a1;
  v166 = 0LL;
  v157 = 0;
  DeferredContext = 0LL;
  Affinity = 0LL;
  memset(v173, 0, 0x108uLL);
  v162 = 0LL;
  v167 = 0LL;
  v163 = 0LL;
  memset(v174, 0, 0x108uLL);
  v168 = 0LL;
  v153 = 0;
  v176 = 0LL;
  memset(v155, 0, sizeof(v155));
  v142 = 0;
  v6 = 0LL;
  v161 = 0LL;
  PreviousAffinity = 0LL;
  v158 = 0;
  *(_OWORD *)v175 = 0LL;
  v143 = 0;
  v132 = 0;
  ClearEnumerationContext(v155);
  v147 = 0;
  v156 = 0LL;
  GetRegistryDwordValue(L"\\Registry\\Machine\\Hardware\\Description\\System\\CentralProcessor\\0", L"~MHz", &v147);
  if ( !v147 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x1Fu,
        (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids);
    }
    *(_QWORD *)(v5 + 280) &= ~0x8000000uLL;
    return (unsigned int)-1073741823;
  }
  LOBYTE(v148) = *(_QWORD *)(v5 + 336) != 0LL;
  v8 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v164 = 0LL;
  v8(WdfDriverGlobals, qword_1400192B8, 0LL);
  LODWORD(v160) = GetPerfDomain(v5, (__int64)v155, &v158);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(1400 * (_DWORD)v160), (ULONG)1919119952);
  v169 = Pool2;
  v11 = Pool2;
  if ( !Pool2 )
  {
LABEL_6:
    started = -1073741670;
    goto LABEL_318;
  }
  LOBYTE(Pool2) = 0;
  LOBYTE(v146) = 0;
  LOBYTE(v10) = 0;
  v151 = (int)Pool2;
  v152 = v10;
  LOBYTE(v3) = 0;
  v149 = v3;
  LOBYTE(Pool2) = 1;
  v131 = 1;
  LOBYTE(v5) = 0;
  v135 = 1;
  v150 = v5;
  v139 = 0;
  v133 = 0;
  v134 = 0;
  IsSupported = 0;
  v141 = 0;
  v130 = 0;
  v137 = 0;
  v153 = 1000;
  v136 = 0;
  v144 = (int)Pool2;
  KeInitializeAffinityEx2((__int64)v173, 32LL);
  ResetEnumerationContext((__int64 *)v155);
  for ( i = EnumerateNextDevice((__int64 *)v155, &DeferredContext);
        !i;
        i = EnumerateNextDevice((__int64 *)v155, &DeferredContext) )
  {
    if ( !*((_DWORD *)DeferredContext + 20) )
    {
      KeAddProcessorAffinityEx((__int64)v173, *((unsigned int *)DeferredContext + 14));
    }
  }
  LOBYTE(v2) = 0;
  v159 = v2;
  ResetEnumerationContext((__int64 *)v155);
  while ( !(unsigned int)EnumerateNextDevice((__int64 *)v155, &DeferredContext) )
  {
    v13 = DeferredContext;
    if ( !*((_DWORD *)DeferredContext + 20) )
    {
      v4 = *((_QWORD *)DeferredContext + 74);
      KeInitializeAffinityEx2((__int64)v174, 32LL);
      if ( (int)GetPackageAffinity((__int64)v13, (__int64)v174) >= 0 )
      {
        v159 = KeIsEqualAffinityEx((__int64)v174, (__int64)v173) != 0;
      }
      break;
    }
  }
  v14 = ResetEnumerationContext((__int64 *)v155);
  LOBYTE(v14) = v175[0];
  v15 = v11 + 124;
  v145 = v14;
  while ( 1 )
  {
    v16 = EnumerateNextDevice((__int64 *)v155, &DeferredContext);
    if ( v16 )
    {
      break;
    }
    v18 = *((_QWORD *)DeferredContext + 74);
    if ( *(_BYTE *)(v18 + 272) == 10 || *(_BYTE *)(v18 + 296) == 10 )
    {
      v133 = v17;
    }
    if ( *(_BYTE *)(v18 + 344) == 10
      || *(_BYTE *)(v18 + 152) == 10
      || *(_BYTE *)(v18 + 176) == 10
      || *(_BYTE *)(v18 + 128) == 10
      || *(_BYTE *)(v18 + 200) == 10
      || *(_BYTE *)(v18 + 416) == 10 )
    {
      v134 = v17;
    }
    v3 = (unsigned __int8)v3;
    if ( *(_BYTE *)(v18 + 104) == 10 )
    {
      v3 = v17;
    }
    LODWORD(v5) = (unsigned __int8)v5;
    v19 = *(_BYTE *)(v18 + 8) == 10;
    v149 = v3;
    if ( v19 )
    {
      LODWORD(v5) = v17;
    }
    v150 = v5;
    if ( *(_BYTE *)(v18 + 392) == 10 || *(_BYTE *)(v18 + 368) == 10 || *(_BYTE *)(v18 + 224) == 10 )
    {
      v139 = v17;
    }
    *(_QWORD *)(v15 + 20) = v18;
    IsSupported = CpcRegisterIsSupportedEx(v18 + 344);
    *v15 = IsSupported;
    v15[1] = CpcRegisterIsSupportedEx(v18 + 128);
    v15[2] = CpcRegisterIsSupportedEx(v18 + 152);
    v15[3] = CpcRegisterIsSupportedEx(v18 + 176);
    v15[6] = CpcRegisterIsSupportedEx(v18 + 200);
    v15[7] = CpcRegisterIsSupportedEx(v18 + 104);
    v141 = CpcRegisterIsSupportedEx(v20);
    v21 = CpcRegisterIsSupportedEx(v18 + 416);
    v24 = (unsigned __int8)v151;
    if ( v21 )
    {
      v24 = v23;
    }
    v15[4] = v21;
    v151 = v24;
    v25 = CpcRegisterIsSupportedEx(v22);
    v27 = (unsigned __int8)v152;
    if ( v25 )
    {
      v27 = v26;
    }
    v15[5] = v25;
    v152 = v27;
    if ( qword_1400194F8 )
    {
      if ( (unsigned __int8)qword_1400194F8(v18, &v161) )
      {
        v15[1224] = 1;
        v28 = v161;
        *(_OWORD *)(v15 + 1228) = *(_OWORD *)(v161 + 80);
        *(_QWORD *)(v15 + 1244) = *(_QWORD *)(v28 + 96);
        *(_QWORD *)(v15 + 1252) = 0xFFFFFFFFFFFFFFFFuLL >> (64 - v15[1229]) << v15[1230];
        GenAddr = ReadGenAddrEx((unsigned __int8 *)(v161 + 56));
        v30 = (unsigned __int8)v15[1229];
        *((_DWORD *)v15 + 315) = GenAddr;
        v31 = (unsigned int)(GenAddr - 1);
        if ( v31 > (1LL << v30) - 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_ii(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              0x20u,
              (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids,
              v30,
              v31);
          }
          goto LABEL_92;
        }
      }
    }
    *(_QWORD *)(v15 + 1212) = CpcFindResourcePriorityDescriptor(*(_DWORD **)(v18 + 536));
    if ( qword_1400194F0 )
    {
      v32 = (void (__fastcall *)(__int64, __int64, unsigned __int64 *, unsigned __int64 *))qword_1400194F0(v18, 0LL);
    }
    else
    {
      v32 = v164;
    }
    if ( !v32 )
    {
      v32 = GetCpcDifferentialFeedback;
    }
    v33 = (unsigned __int8)v148;
    if ( v32 == (void (__fastcall *)(__int64, __int64, unsigned __int64 *, unsigned __int64 *))qword_1400194C8 )
    {
      v33 = 0;
    }
    v164 = v32;
    v148 = v33;
    if ( !qword_140019500 || !(unsigned __int8)qword_140019500(v18, 0LL) )
    {
      v135 = 0;
    }
    v34 = v130;
    v35 = 0LL;
    v145 = _mm_cvtsi128_si32((__m128i)0LL);
    v176 = 0LL;
    v36 = 0;
    v37 = 0LL;
    *(_OWORD *)v175 = 0LL;
    while ( v36 < 5 )
    {
      if ( v36 )
      {
        switch ( v36 )
        {
          case 1u:
            v38 = v18 + 152;
            break;
          case 2u:
            v38 = v18 + 176;
            break;
          case 3u:
            v38 = v18 + 416;
            break;
          default:
            v38 = v18 + 200;
            break;
        }
      }
      else
      {
        v38 = v18 + 128;
      }
      if ( CpcRegisterIsSupportedEx(v38) )
      {
        v130 = 1;
        if ( *v39 == 10 )
        {
          goto LABEL_74;
        }
        if ( CpcRegisterIsSupportedEx((__int64)v175) )
        {
          if ( (_BYTE)v145 != v42
            || *(__int64 *)((char *)v175 + 4) != *(_QWORD *)(v41 + 4)
            || v43 != *(_BYTE *)(v41 + 3) )
          {
LABEL_74:
            v45 = 0;
LABEL_78:
            v131 = v45;
            goto LABEL_79;
          }
        }
        else
        {
          v35 = *(__m128i *)v41;
          v37 = *(_QWORD *)(v41 + 16);
          v44 = _mm_cvtsi128_si32(*(__m128i *)v41);
          *(_OWORD *)v175 = *(_OWORD *)v41;
          LOBYTE(v145) = v44;
          v176 = v37;
        }
        v34 = 1;
      }
      v36 = v40 + 1;
    }
    v45 = v131;
    v130 = v34;
    if ( v34 )
    {
      v130 = v34;
      if ( v131 )
      {
        *(__m128i *)(v15 + 28) = v35;
        v130 = v34;
        *(_QWORD *)(v15 + 44) = v37;
        goto LABEL_78;
      }
    }
LABEL_79:
    if ( qword_140019518 )
    {
      v128 = &v142;
      v126 = &v163;
      v125 = &v168;
      v46 = qword_140019518(DeferredContext, v15 - 124, &v162, &v167);
      v47 = (unsigned __int8)v144;
      if ( v46 < 0 )
      {
        v47 = 0;
      }
      v144 = v47;
    }
    GetCpcRegisterDefinitionTable(v18, &v166, &v157);
    if ( v157 )
    {
      v48 = v166;
      v49 = v157;
      LOBYTE(v50) = v146;
      do
      {
        v51 = *v48;
        v48 += 6;
        v50 = (unsigned __int8)v50;
        if ( *(_BYTE *)(v51 + v18) == 10 )
        {
          v50 = 1;
        }
        --v49;
      }
      while ( v49 );
      v146 = v50;
    }
    LOBYTE(v3) = v149;
    v15 += 1400;
    LOBYTE(v5) = v150;
  }
  if ( !v162 || !v163 )
  {
    LOBYTE(v16) = 0;
    v144 = v16;
  }
  if ( (_BYTE)v146 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_1400198F8,
      0LL);
    ResetEnumerationContext((__int64 *)v155);
    v52 = v11 + 144;
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v155, &DeferredContext) )
    {
      if ( *(v52 - 20) )
      {
        v53 = *(_QWORD *)v52;
        v54 = DeferredContext;
        if ( *(_BYTE *)(*(_QWORD *)v52 + 344LL) == 127 && !*((_DWORD *)DeferredContext + 20) )
        {
          KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
          p_PreviousAffinity = &PreviousAffinity;
          if ( v132 )
          {
            p_PreviousAffinity = 0LL;
          }
          KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
          v132 = 1;
        }
        if ( (*(_BYTE *)(v54[32] + 144LL) & 1) == 0 )
        {
          started = StartPccCommand(*(_QWORD *)(v154 + 256));
          if ( started < 0 )
          {
            v56 = v154;
LABEL_115:
            ResetEnumerationContext((__int64 *)v155);
            while ( !(unsigned int)EnumerateNextDevice((__int64 *)v155, &DeferredContext) )
            {
              if ( (*(_BYTE *)(*((_QWORD *)DeferredContext + 32) + 144LL) & 1) != 0 )
              {
                v57 = *(_QWORD *)(v56 + 256);
                (*(void (__fastcall **)(_QWORD))(v57 + 136))(*(_QWORD *)(v57 + 72));
                *(_DWORD *)(v57 + 144) &= ~1u;
              }
            }
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
              WdfDriverGlobals,
              qword_1400198F8);
            goto LABEL_318;
          }
        }
        WriteGenAddrMaybeHiddenEx((__int64)v54, (unsigned __int8 *)(v53 + 344), 1uLL);
      }
      v52 += 1400;
    }
    ResetEnumerationContext((__int64 *)v155);
    v56 = v154;
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v155, &DeferredContext) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)DeferredContext + 32) + 144LL) & 1) != 0 )
      {
        started = ExecutePccCommand(*(_QWORD *)(v56 + 256), 0LL);
        if ( started < 0 )
        {
          goto LABEL_115;
        }
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_1400198F8);
  }
  ResetEnumerationContext((__int64 *)v155);
  if ( !(unsigned int)EnumerateNextDevice((__int64 *)v155, &DeferredContext) )
  {
    v58 = (__int64 *)(v11 + 144);
    do
    {
      v59 = *v58;
      if ( *((_DWORD *)DeferredContext + 20) == 2
        && *(_BYTE *)(v59 + 32) == 10
        && !ReadGenAddrHiddenEx(*((unsigned int *)DeferredContext + 21), (unsigned __int8 *)(v59 + 32)) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)1,
            0x21u,
            (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids);
        }
        if ( !CpcHiddenProcessorMitigationReported )
        {
          ProcLibTraceNoPayloadEvent(&PPM_ETW_PERF_STATES_DEGRADED);
          if ( (unsigned int)dword_140018DA0 > 5 && tlgKeywordOn((__int64)&dword_140018DA0, 0x400000000000LL) )
          {
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140018DA0,
              (unsigned __int8 *)dword_140014E03,
              v60,
              v61,
              (ULONG)2,
              (_EVENT_DATA_DESCRIPTOR *)v175);
          }
          CpcHiddenProcessorMitigationReported = 1;
        }
        *(_QWORD *)(v59 + 32) = *(_QWORD *)(v4 + 32);
        *(_DWORD *)(v59 + 40) = *(_DWORD *)(v4 + 40);
        if ( *(_BYTE *)(v59 + 8) == 10 )
        {
          *(_QWORD *)(v59 + 8) = *(_QWORD *)(v4 + 8);
          *(_DWORD *)(v59 + 16) = *(_DWORD *)(v4 + 16);
        }
        if ( *(_BYTE *)(v59 + 56) == 10 )
        {
          *(_QWORD *)(v59 + 56) = *(_QWORD *)(v4 + 56);
          *(_DWORD *)(v59 + 64) = *(_DWORD *)(v4 + 64);
        }
        if ( *(_BYTE *)(v59 + 80) == 10 )
        {
          *(_QWORD *)(v59 + 80) = *(_QWORD *)(v4 + 80);
          *(_DWORD *)(v59 + 88) = *(_DWORD *)(v4 + 88);
        }
        if ( *(_BYTE *)(v59 + 440) == 10 )
        {
          *(_QWORD *)(v59 + 440) = *(_QWORD *)(v4 + 440);
          *(_DWORD *)(v59 + 448) = *(_DWORD *)(v4 + 448);
        }
        if ( *(_BYTE *)(v59 + 104) == 10 )
        {
          *(_QWORD *)(v59 + 104) = *(_QWORD *)(v4 + 104);
          *(_DWORD *)(v59 + 112) = *(_DWORD *)(v4 + 112);
        }
      }
      v58 += 175;
    }
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v155, &DeferredContext) );
    v6 = 0LL;
    v11 = v169;
  }
  ResetEnumerationContext((__int64 *)v155);
  for ( j = v11 + 132; ; j += 1400 )
  {
    if ( (unsigned int)EnumerateNextDevice((__int64 *)v155, &DeferredContext) )
    {
      if ( *((_QWORD *)v11 + 5) >= *((_QWORD *)v11 + 6) )
      {
        if ( *((_QWORD *)v11 + 7) >= *((_QWORD *)v11 + 8) )
        {
          v83 = v148;
          v84 = v154;
          v85 = (int)v160;
          inited = AllocateAndInitKernelPerfStatesRegistration(v154, (int)v160, (unsigned int)((_BYTE)v148 != 0) + 1);
          v165 = inited;
          v6 = (__int64)inited;
          if ( inited )
          {
            v87 = v144;
            v88 = v158;
            *((_WORD *)inited + 2) = v158;
            if ( v87 )
            {
              inited[58] = v162;
              inited[59] = v167;
              if ( v159 && v168 && v88 == 254 )
              {
                inited[60] = v168;
                inited[13] = v11;
              }
              v89 = v163;
              v90 = v130;
            }
            else
            {
              v90 = v130;
              if ( v130 )
              {
                if ( v131 )
                {
                  v19 = (_BYTE)v145 == 0;
                  inited[58] = PerfControlCpcSingleRegister;
                  v91 = PerfControlCpcSingleRegisterHidden;
                  if ( v19 )
                  {
                    v91 = PerfControlCpcSingleRegister;
                  }
                }
                else
                {
                  inited[58] = PerfControlCpc;
                  v91 = (void *)qword_1400194B8;
                  if ( !qword_1400194B8 || !CpcHiddenProcessorMitigationReported )
                  {
                    v91 = PerfControlCpcHidden;
                  }
                }
              }
              else
              {
                v91 = AcpiCStateIdleComplete;
                *(_QWORD *)(v6 + 464) = AcpiCStateIdleComplete;
              }
              *(_QWORD *)(v6 + 472) = v91;
              v89 = PerfSelectionCpc;
            }
            *(_QWORD *)(v6 + 448) = v89;
            if ( (_BYTE)v146 )
            {
              if ( v133 )
              {
                *(_QWORD *)(v6 + 488) = CpcReadFeedback;
              }
              if ( v134 )
              {
                *(_QWORD *)(v6 + 496) = CpcAcquirePerformance;
                *(_QWORD *)(v6 + 504) = CpcCommitPerformance;
              }
              if ( v139 )
              {
                *(_QWORD *)(v6 + 424) = AcquirePccSubspace;
                *(_QWORD *)(v6 + 432) = ExecutePccWrite;
              }
              v92 = *(_DWORD *)(*(_QWORD *)(v84 + 256) + 84LL);
              if ( v92 )
              {
                v87 = v144;
                *(_DWORD *)(v6 + 40) = 0x989680 / (v92 >> 1);
              }
            }
            if ( IsSupported || _bittest64((const signed __int64 *)(v84 + 280), 0x26u) )
            {
              *(_QWORD *)(v6 + 440) = CpcReinitializeHandler;
            }
            *(_BYTE *)(v6 + 6) = 0;
            v93 = v90 || v87;
            v94 = v156;
            *(_BYTE *)(v6 + 7) = v93;
            *(_BYTE *)(v6 + 8) = v135;
            *(_BYTE *)(v6 + 52) = v136;
            v95 = v147;
            if ( v94 )
            {
              v95 = v94;
            }
            *(_DWORD *)(v6 + 20) = v95;
            *(_DWORD *)(v6 + 24) = *((_DWORD *)v11 + 25);
            v96 = *((_DWORD *)v11 + 27);
            *(_DWORD *)(v6 + 28) = v96;
            v97 = *((_DWORD *)v11 + 28);
            *(_DWORD *)(v6 + 32) = v97;
            if ( !v96 )
            {
              *(_DWORD *)(v6 + 28) = 1;
            }
            if ( !v97 )
            {
              *(_DWORD *)(v6 + 32) = 1;
            }
            *(_QWORD *)(v6 + 56) = *((_QWORD *)v11 + 8);
            *(_QWORD *)(v6 + 64) = *((_QWORD *)v11 + 6);
            v98 = *(_QWORD *)(v84 + 344);
            if ( v98 )
            {
              *(_QWORD *)(v6 + 376) = v98;
            }
            v19 = (_BYTE)v151 == 0;
            *(_QWORD *)(v6 + 392) = *(_QWORD *)(v84 + 352);
            if ( !v19 )
            {
              *(_BYTE *)(v6 + 9) = 1;
            }
            if ( (_BYTE)v152 )
            {
              if ( v87 )
              {
                *(_BYTE *)(v6 + 10) = 1;
              }
              else
              {
                *(_QWORD *)(v6 + 408) = CpcSetAutonomousActivityWindow;
              }
            }
            if ( v137 )
            {
              *(_QWORD *)(v6 + 416) = CpcSetAutonomousMode;
            }
            if ( v141 )
            {
              *(_QWORD *)(v6 + 384) = CpcSetTimeWindow;
            }
            if ( (*(_DWORD *)(v84 + 280) & 0x400000) != 0 && v87 && v142 && (v88 == 254 || v85 == 1) )
            {
              *(_BYTE *)(v6 + 11) = 1;
              *(_QWORD *)(v84 + 280) = *(_QWORD *)(v84 + 280);
              *(_BYTE *)(v6 + 12) = 1;
              *(_DWORD *)(v6 + 48) = v153;
            }
            if ( v143 )
            {
              v99 = *(unsigned int *)(v6 + 20);
              *(_BYTE *)(v6 + 13) = 1;
              v100 = *((_QWORD *)v11 + 6);
              v101 = (v100 >> 1) + v99;
              LODWORD(v99) = v101 / v100;
              *(_DWORD *)(v6 + 72) = v99;
              *(_DWORD *)(v6 + 76) = *((_DWORD *)v11 + 10) * v99;
              *(_DWORD *)(v6 + 80) = *((_DWORD *)v11 + 12) * v99;
              *(_DWORD *)(v6 + 84) = *((_DWORD *)v11 + 16) * v99;
              *(_DWORD *)(v6 + 88) = *((_DWORD *)v11 + 336);
            }
            if ( *(_DWORD *)(v6 + 88) )
            {
              *(_QWORD *)(v6 + 456) = PerfPriorityCpc;
            }
            v102 = *((_QWORD *)v11 + 6);
            v103 = *((_QWORD *)v11 + 9);
            v104 = *(_QWORD *)(v6 + 560);
            if ( v102 == v103 )
            {
              LODWORD(v105) = 0x10000;
            }
            else
            {
              v105 = (v103 << 16) / v102;
            }
            *(_DWORD *)(v104 + 8) = v105;
            *(_QWORD *)v104 = PerfReadWrappingCounter;
            *(_DWORD *)(v104 + 12) = 1;
            *(_BYTE *)(v104 + 17) = 1;
            *(_BYTE *)(v104 + 16) = v133 == 0;
            if ( v83 )
            {
              v106 = *(_QWORD *)(v6 + 560);
              *(_QWORD *)(v106 + 32) = 0x10000LL;
              *(_QWORD *)(v106 + 24) = PerfReadWrappingCounter;
              *(_WORD *)(v106 + 40) = 257;
            }
            DisplayKernelPerfStates(v6, (__int64)PerfReadWrappingCounter, v102);
            v156 = *(_QWORD *)(v6 + 568);
            v160 = *(_QWORD **)(v6 + 576);
            ResetEnumerationContext((__int64 *)v155);
            if ( !(unsigned int)EnumerateNextDevice((__int64 *)v155, &DeferredContext) )
            {
              v107 = v156;
              v108 = v11 + 64;
              do
              {
                v109 = *((_QWORD *)v108 + 10);
                v110 = 100;
                v111 = DeferredContext;
                v156 = v109;
                if ( v108[67] )
                {
                  v112 = (unsigned __int8 *)(v109 + 104);
                  if ( *(_BYTE *)(v109 + 104) == 127 && !*((_DWORD *)DeferredContext + 20) )
                  {
                    KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
                    v113 = &PreviousAffinity;
                    if ( v132 )
                    {
                      v113 = 0LL;
                    }
                    KeSetSystemGroupAffinityThread(&Affinity, v113);
                    v132 = 1;
                  }
                  GenAddrMaybeHidden = ReadGenAddrMaybeHiddenEx((__int64)v111, v112);
                  if ( GenAddrMaybeHidden > *((_QWORD *)v108 - 2) )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        3u,
                        (ULONG)1,
                        0x2Cu,
                        (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids);
                    }
                    GenAddrMaybeHidden = *((_QWORD *)v108 - 2);
                  }
                  if ( GenAddrMaybeHidden < *(_QWORD *)v108 )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        3u,
                        (ULONG)1,
                        0x2Du,
                        (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids);
                    }
                    GenAddrMaybeHidden = *(_QWORD *)v108;
                  }
                  v110 = *((_DWORD *)v108 + 12);
                  *((_QWORD *)v108 + 3) = GenAddrMaybeHidden;
                  v115 = 100 * GenAddrMaybeHidden / *((_QWORD *)v108 - 2);
                  if ( (unsigned int)v115 > v110 )
                  {
                    v110 = v115;
                  }
                  *((_DWORD *)v108 + 13) = v110;
                  if ( v110 != v111[185] )
                  {
                    ProcLibCapChange(v154, v111[116], v111[128], v110);
                  }
                }
                else
                {
                  *((_QWORD *)v108 + 3) = *((_QWORD *)v108 - 2);
                }
                InitCommonPerfStateContext((__int64)v111, (__int64 *)v108 - 8, v107, v110, v110 < 0x64 ? 2 : 0);
                v116 = v156;
                v117 = v160;
                *(_QWORD *)(v154 + 216) = v108 - 64;
                *v117 = v108 + 136;
                *((_QWORD *)v108 + 23) = v164;
                *((_QWORD *)v108 + 24) = v116;
                v118 = *(_BYTE *)(v116 + 297);
                if ( v118 < 0x40u )
                {
                  *((_QWORD *)v108 + 21) = (1LL << v118) - 1;
                }
                v119 = *(_BYTE *)(v116 + 273);
                if ( v119 < 0x40u )
                {
                  *((_QWORD *)v108 + 22) = (1LL << v119) - 1;
                }
                LogicalProcessorIndex = GetLogicalProcessorIndex((__int64)v111);
                v122 = (_QWORD *)(v121 + 8);
                *((_DWORD *)v108 + 50) = LogicalProcessorIndex;
                v160 = v122;
                if ( (_BYTE)v148 )
                {
                  *v122 = v108 + 664;
                  *((_DWORD *)v108 + 182) = *((_DWORD *)v108 + 50);
                  *((_QWORD *)v108 + 89) = *((_QWORD *)v111 + 42);
                  v160 = v122 + 1;
                }
                v107 += 32LL;
                v108 += 1400;
              }
              while ( !(unsigned int)EnumerateNextDevice((__int64 *)v155, &DeferredContext) );
              v6 = (__int64)v165;
              v11 = v169;
              v84 = v154;
            }
            if ( v132 )
            {
              KeRevertToUserGroupAffinityThread(&PreviousAffinity);
            }
            v123 = v170;
            *(_BYTE *)(v6 + 15) = 1;
            started = v123(v6);
            if ( started >= 0 )
            {
              ResetEnumerationContext((__int64 *)v155);
              while ( !(unsigned int)EnumerateNextDevice((__int64 *)v155, &DeferredContext) )
              {
                *((_QWORD *)DeferredContext + 31) = v11;
                v11 += 1400;
              }
              if ( _bittest64((const signed __int64 *)(v84 + 280), 0x26u) )
              {
                ResetEnumerationContext((__int64 *)v155);
                while ( !(unsigned int)EnumerateNextDevice((__int64 *)v155, &DeferredContext) )
                {
                  if ( !*((_DWORD *)DeferredContext + 20) )
                  {
                    CpcConnectNativeInterrupt((_DEVICE_OBJECT **)DeferredContext);
                  }
                }
              }
              v11 = 0LL;
              started = 0;
            }
            goto LABEL_318;
          }
          goto LABEL_6;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_92;
        }
        v68 = 43;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_92;
        }
        v68 = 42;
      }
LABEL_163:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v68,
        (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids);
      goto LABEL_92;
    }
    v63 = *(_QWORD *)(j + 12);
    v64 = DeferredContext;
    if ( (*(_BYTE *)(v63 + 8) == 127
       || *(_BYTE *)(v63 + 32) == 127
       || *(_BYTE *)(v63 + 56) == 127
       || *(_BYTE *)(v63 + 80) == 127
       || *(_BYTE *)(v63 + 440) == 127
       || *(_BYTE *)(v63 + 368) == 127)
      && !*((_DWORD *)DeferredContext + 20) )
    {
      KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
      v65 = &PreviousAffinity;
      if ( v132 )
      {
        v65 = 0LL;
      }
      KeSetSystemGroupAffinityThread(&Affinity, v65);
      v132 = 1;
    }
    *j = v133;
    j[1] = v149;
    j[2] = v150;
    j[3] = v134;
    if ( CpcRegisterIsSupportedEx(v63 + 488) && (*v66 != 126 || *(_DWORD *)(v63 + 492)) )
    {
      v67 = ReadGenAddrMaybeHiddenEx((__int64)v64, v66);
      v156 = v67;
      if ( !(_DWORD)v67 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_92;
        }
        v68 = 34;
        goto LABEL_163;
      }
    }
    else
    {
      LODWORD(v67) = v147;
    }
    *((_DWORD *)j - 9) = v67;
    *(_QWORD *)(j - 92) = ReadGenAddrMaybeHiddenEx((__int64)v64, (unsigned __int8 *)(v63 + 8));
    v69 = ReadGenAddrMaybeHiddenEx((__int64)v64, (unsigned __int8 *)(v63 + 32));
    *(_QWORD *)(j - 84) = v69;
    if ( !v69 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_92;
      }
      v68 = 35;
      goto LABEL_163;
    }
    v70 = ReadGenAddrMaybeHiddenEx((__int64)v64, (unsigned __int8 *)(v63 + 56));
    v71 = *(_QWORD *)(j - 84);
    *(_QWORD *)(j - 76) = v70;
    if ( v70 > v71 )
    {
      *(_QWORD *)(j - 76) = v71;
    }
    *(_QWORD *)(j - 68) = ReadGenAddrMaybeHiddenEx((__int64)v64, (unsigned __int8 *)(v63 + 80));
    *(_QWORD *)(j - 60) = ReadGenAddrMaybeHiddenEx((__int64)v64, (unsigned __int8 *)(v63 + 440));
    if ( CpcRegisterIsSupportedEx(v63 + 368) )
    {
      v74 = ReadGenAddrMaybeHiddenEx((__int64)v64, (unsigned __int8 *)(v63 + 368)) != 0;
      v136 = v74;
      if ( *(_BYTE *)(v63 + 368) == 126 )
      {
        v137 = 0;
        v136 = v74;
      }
      else
      {
        v137 = 1;
      }
    }
    v75 = *(_QWORD *)(j + 1204);
    if ( v75 )
    {
      *((_DWORD *)j + 303) = ReadGenAddrMaybeHiddenEx((__int64)v64, (unsigned __int8 *)(v75 + 56));
    }
    if ( j - 132 != v11 )
    {
      break;
    }
LABEL_188:
    v78 = *(_QWORD *)(j - 84);
    v79 = 100LL * *(_QWORD *)(j - 92) / v78;
    *((_DWORD *)j - 8) = v79;
    *((_DWORD *)j - 7) = v79;
    v80 = 100LL * *(_QWORD *)(j - 76) / v78;
    v81 = 100LL * *(_QWORD *)(j - 68) / v78;
    if ( !(_DWORD)v81 )
    {
      LODWORD(v81) = 1;
    }
    *((_DWORD *)j - 5) = v81;
    if ( !(_DWORD)v80 )
    {
      LODWORD(v80) = 1;
    }
    *((_DWORD *)j - 6) = v80;
  }
  v76 = *(_QWORD *)(j - 92);
  v77 = *((_QWORD *)v11 + 5);
  if ( v76 != v77 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_92;
    }
    v82 = 36;
    goto LABEL_201;
  }
  v76 = *(_QWORD *)(j - 84);
  v77 = *((_QWORD *)v11 + 6);
  if ( v76 != v77 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_92;
    }
    v82 = 37;
    goto LABEL_201;
  }
  v76 = *(_QWORD *)(j - 68);
  v77 = *((_QWORD *)v11 + 8);
  if ( v76 != v77 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_92;
    }
    v82 = 38;
LABEL_201:
    *(_QWORD *)v129 = v77;
    *(_QWORD *)v127 = v76;
LABEL_202:
    WPP_RECORDER_SF_ii(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v82,
      (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids,
      *(_QWORD *)v127,
      *(_QWORD *)v129);
    goto LABEL_92;
  }
  if ( *(_QWORD *)(j - 76) == *((_QWORD *)v11 + 7) )
  {
    goto LABEL_183;
  }
  if ( !v135 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_92;
    }
    *(_QWORD *)v129 = *((_QWORD *)v11 + 7);
    v82 = 39;
    *(_QWORD *)v127 = *(_QWORD *)(j - 76);
    goto LABEL_202;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v128) = HIDWORD(*((_QWORD *)v11 + 7));
    HIDWORD(v126) = HIDWORD(*(_QWORD *)(j - 76));
    WPP_RECORDER_SF_iii(WPP_GLOBAL_Control->AutoLogContext, v75, v72, v73, (int)v125);
  }
  *(_QWORD *)(j - 76) = *((_QWORD *)v11 + 7);
LABEL_183:
  if ( !*(_QWORD *)(j + 1204) || !*((_QWORD *)v11 + 167) || *((_DWORD *)j + 303) == *((_DWORD *)v11 + 336) )
  {
    goto LABEL_188;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v128) = *((_DWORD *)v11 + 336);
    LODWORD(v126) = *((_DWORD *)j + 303);
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      0x29u,
      (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids,
      v126,
      v128);
  }
LABEL_92:
  started = -1073741811;
LABEL_318:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1400192B8);
  if ( v6 )
  {
    ExFreePoolWithTag((PVOID)v6, (ULONG)1919119952);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, (ULONG)1919119952);
  }
  return (unsigned int)started;
}
