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
  __int64 v3; // r13
  __int64 v5; // rsi
  int started; // edi
  void (__fastcall *v7)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  char *Pool2; // rax
  int v9; // ecx
  char *v10; // r14
  char v11; // r12
  int i; // eax
  PVOID v13; // rbx
  __int64 v14; // rax
  char *v15; // rdi
  int v16; // eax
  int v17; // r10d
  unsigned __int8 v18; // r11
  __int64 v19; // rbx
  int v20; // eax
  bool v21; // zf
  int v22; // eax
  __int64 v23; // rdx
  char v24; // al
  __int64 v25; // r9
  int v26; // r10d
  int v27; // ecx
  char v28; // al
  int v29; // r10d
  int v30; // ecx
  __int64 v31; // rax
  int GenAddr; // eax
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  unsigned __int64 (__fastcall *v35)(__int64, __int64, unsigned __int64 *, unsigned __int64 *); // rcx
  int v36; // eax
  char v37; // r8
  __m128i v38; // xmm1
  unsigned int v39; // r9d
  __int64 v40; // xmm0_8
  __int64 v41; // rdx
  _BYTE *v42; // rdx
  int v43; // r9d
  __int64 v44; // rdx
  char v45; // r8
  char v46; // r10d^3
  char v47; // al
  int v48; // eax
  int v49; // ecx
  unsigned int *v50; // rcx
  __int64 v51; // r8
  int v52; // edx
  __int64 v53; // rax
  char *v54; // r15
  __int64 v55; // r12
  _QWORD *v56; // rbx
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 v58; // r12
  __int64 v59; // rbx
  char v60; // r11
  __int64 *v61; // rdi
  __int64 v62; // rbx
  __int64 v63; // r8
  __int64 v64; // r9
  char *j; // rbx
  __int64 v66; // rdi
  PVOID v67; // r13
  _GROUP_AFFINITY *v68; // rdx
  unsigned __int8 *v69; // rcx
  unsigned __int64 v70; // rax
  USHORT v71; // r9
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  bool v77; // al
  __int64 v78; // rdx
  __int64 v79; // rax
  __int64 v80; // rcx
  unsigned __int64 v81; // rcx
  int v82; // eax
  unsigned __int64 v83; // r8
  unsigned __int64 v84; // rax
  USHORT v85; // r9
  char v86; // r12
  __int64 v87; // rbx
  int v88; // edi
  _QWORD *inited; // rax
  char v90; // dl
  int v91; // r8d
  char v92; // r9
  void *v93; // rax
  unsigned __int64 (__fastcall *v94)(__int64, __int64, __int64); // rax
  char v95; // r10
  unsigned int v96; // ecx
  bool v97; // al
  int v98; // ecx
  int v99; // eax
  int v100; // eax
  int v101; // ecx
  __int64 v102; // rax
  __int64 v103; // rax
  unsigned __int64 v104; // r8
  unsigned __int64 v105; // rtt
  __int64 v106; // rax
  unsigned __int64 v107; // r8
  __int64 v108; // rcx
  unsigned __int64 v109; // rax
  __int64 v110; // rax
  __int64 v111; // rsi
  char *v112; // rdi
  unsigned __int64 v113; // rax
  unsigned int v114; // r12d
  _DWORD *v115; // r13
  unsigned __int8 *v116; // rbx
  _GROUP_AFFINITY *v117; // rdx
  unsigned __int64 GenAddrMaybeHidden; // rax
  unsigned __int64 v119; // rax
  unsigned __int64 v120; // rdx
  _QWORD *v121; // r10
  unsigned __int8 v122; // cl
  unsigned __int8 v123; // cl
  int LogicalProcessorIndex; // eax
  __int64 v125; // r10
  _QWORD *v126; // r10
  __int64 (__fastcall *v127)(__int64); // rax
  __int64 *v129; // [rsp+20h] [rbp-E0h]
  unsigned __int64 (__fastcall **v130)(__int64, __int64, __int64); // [rsp+28h] [rbp-D8h]
  char v131[8]; // [rsp+28h] [rbp-D8h]
  char *v132; // [rsp+30h] [rbp-D0h]
  char v133[8]; // [rsp+30h] [rbp-D0h]
  char v134; // [rsp+60h] [rbp-A0h]
  char v135; // [rsp+61h] [rbp-9Fh]
  char v136; // [rsp+62h] [rbp-9Eh]
  char v137; // [rsp+63h] [rbp-9Dh]
  char v138; // [rsp+64h] [rbp-9Ch]
  char v139; // [rsp+65h] [rbp-9Bh]
  bool v140; // [rsp+66h] [rbp-9Ah]
  char v141; // [rsp+67h] [rbp-99h]
  PVOID DeferredContext; // [rsp+70h] [rbp-90h] BYREF
  char v143; // [rsp+78h] [rbp-88h]
  char IsSupported; // [rsp+79h] [rbp-87h]
  char v145; // [rsp+7Ah] [rbp-86h]
  char v146; // [rsp+7Bh] [rbp-85h] BYREF
  char v147; // [rsp+7Ch] [rbp-84h]
  int v148; // [rsp+80h] [rbp-80h]
  int v149; // [rsp+84h] [rbp-7Ch]
  int v150; // [rsp+88h] [rbp-78h]
  int v151; // [rsp+8Ch] [rbp-74h] BYREF
  int v152; // [rsp+90h] [rbp-70h]
  int v153; // [rsp+94h] [rbp-6Ch]
  int v154; // [rsp+98h] [rbp-68h]
  int v155; // [rsp+9Ch] [rbp-64h]
  int v156; // [rsp+A0h] [rbp-60h]
  int v157; // [rsp+A4h] [rbp-5Ch]
  __int64 v158; // [rsp+A8h] [rbp-58h]
  _OWORD v159[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v160; // [rsp+D0h] [rbp-30h]
  unsigned int v161; // [rsp+D8h] [rbp-28h] BYREF
  int v162; // [rsp+DCh] [rbp-24h] BYREF
  BOOL v163; // [rsp+E0h] [rbp-20h]
  _QWORD *v164; // [rsp+E8h] [rbp-18h]
  __int64 v165; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v166; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 (__fastcall *v167)(__int64, __int64, __int64); // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 (__fastcall *v168)(__int64, __int64, unsigned __int64 *, unsigned __int64 *); // [rsp+108h] [rbp+8h]
  _QWORD *v169; // [rsp+110h] [rbp+10h]
  unsigned int *v170; // [rsp+118h] [rbp+18h] BYREF
  __int64 v171; // [rsp+120h] [rbp+20h] BYREF
  __int64 v172; // [rsp+128h] [rbp+28h] BYREF
  char *v173; // [rsp+130h] [rbp+30h]
  __int64 (__fastcall *v174)(__int64); // [rsp+138h] [rbp+38h]
  _GROUP_AFFINITY Affinity; // [rsp+140h] [rbp+40h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v177[272]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v178[272]; // [rsp+270h] [rbp+170h] BYREF
  __int64 v179[2]; // [rsp+380h] [rbp+280h] BYREF
  __int64 v180; // [rsp+390h] [rbp+290h]

  v3 = 0LL;
  v174 = a2;
  v158 = a1;
  v170 = 0LL;
  v161 = 0;
  DeferredContext = 0LL;
  Affinity = 0LL;
  memset(v177, 0, 0x108uLL);
  v166 = 0LL;
  v171 = 0LL;
  v167 = 0LL;
  memset(v178, 0, 0x108uLL);
  v172 = 0LL;
  v157 = 0;
  v180 = 0LL;
  memset(v159, 0, sizeof(v159));
  v146 = 0;
  v5 = 0LL;
  v165 = 0LL;
  PreviousAffinity = 0LL;
  v162 = 0;
  *(_OWORD *)v179 = 0LL;
  v147 = 0;
  v135 = 0;
  ClearEnumerationContext(v159);
  v151 = 0;
  v160 = 0LL;
  GetRegistryDwordValue(L"\\Registry\\Machine\\Hardware\\Description\\System\\CentralProcessor\\0", L"~MHz", &v151);
  if ( !v151 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x1Fu,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
    }
    *(_QWORD *)(a1 + 280) &= ~0x8000000uLL;
    return (unsigned int)-1073741823;
  }
  LOBYTE(v152) = *(_QWORD *)(a1 + 336) != 0LL;
  v7 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v168 = 0LL;
  v7(WdfDriverGlobals, qword_1400165E8, 0LL);
  LODWORD(v164) = GetPerfDomain(a1, (__int64)v159, &v162);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(1400 * (_DWORD)v164), (ULONG)1919119952);
  v173 = Pool2;
  v10 = Pool2;
  if ( !Pool2 )
  {
LABEL_6:
    started = -1073741670;
    goto LABEL_323;
  }
  LOBYTE(Pool2) = 0;
  LOBYTE(v150) = 0;
  LOBYTE(v9) = 0;
  v155 = (int)Pool2;
  v156 = v9;
  LOBYTE(Pool2) = 1;
  v136 = 1;
  v11 = 1;
  v139 = 1;
  LOBYTE(v153) = 0;
  LOBYTE(v154) = 0;
  v143 = 0;
  v138 = 0;
  v137 = 0;
  IsSupported = 0;
  v145 = 0;
  v134 = 0;
  v141 = 0;
  v157 = 1000;
  v140 = 0;
  v148 = (int)Pool2;
  KeInitializeAffinityEx2((__int64)v177, 32LL);
  ResetEnumerationContext((__int64 *)v159);
  for ( i = EnumerateNextDevice((__int64 *)v159, &DeferredContext);
        !i;
        i = EnumerateNextDevice((__int64 *)v159, &DeferredContext) )
  {
    if ( !*((_DWORD *)DeferredContext + 20) )
    {
      KeAddProcessorAffinityEx((__int64)v177, *((unsigned int *)DeferredContext + 14));
    }
  }
  LOBYTE(v2) = 0;
  v163 = v2;
  ResetEnumerationContext((__int64 *)v159);
  while ( !(unsigned int)EnumerateNextDevice((__int64 *)v159, &DeferredContext) )
  {
    v13 = DeferredContext;
    if ( !*((_DWORD *)DeferredContext + 20) )
    {
      v3 = *((_QWORD *)DeferredContext + 74);
      KeInitializeAffinityEx2((__int64)v178, 32LL);
      if ( (int)GetPackageAffinity((__int64)v13, (__int64)v178) >= 0 )
      {
        v163 = KeIsEqualAffinityEx((__int64)v178, (__int64)v177) != 0;
      }
      break;
    }
  }
  v14 = ResetEnumerationContext((__int64 *)v159);
  LOBYTE(v14) = v179[0];
  v15 = v10 + 124;
  v149 = v14;
  while ( 1 )
  {
    v16 = EnumerateNextDevice((__int64 *)v159, &DeferredContext);
    if ( v16 )
    {
      break;
    }
    v19 = *((_QWORD *)DeferredContext + 74);
    if ( *(_BYTE *)(v19 + 272) == v18 || *(_BYTE *)(v19 + 296) == v18 )
    {
      v138 = v17;
    }
    if ( *(_BYTE *)(v19 + 344) == v18
      || *(_BYTE *)(v19 + 152) == v18
      || *(_BYTE *)(v19 + 176) == v18
      || *(_BYTE *)(v19 + 128) == v18
      || *(_BYTE *)(v19 + 200) == v18
      || *(_BYTE *)(v19 + 416) == v18 )
    {
      v137 = v17;
    }
    v20 = (unsigned __int8)v153;
    if ( *(_BYTE *)(v19 + 104) == v18 )
    {
      v20 = v17;
    }
    v21 = *(_BYTE *)(v19 + 8) == v18;
    v153 = v20;
    v22 = (unsigned __int8)v154;
    if ( v21 )
    {
      v22 = v17;
    }
    v154 = v22;
    if ( *(_BYTE *)(v19 + 392) == v18 || *(_BYTE *)(v19 + 368) == v18 || *(_BYTE *)(v19 + 224) == v18 )
    {
      v143 = v17;
    }
    *(_QWORD *)(v15 + 20) = v19;
    IsSupported = CpcRegisterIsSupportedEx(v19 + 344);
    *v15 = IsSupported;
    v15[1] = CpcRegisterIsSupportedEx(v19 + 128);
    v15[2] = CpcRegisterIsSupportedEx(v19 + 152);
    v15[3] = CpcRegisterIsSupportedEx(v19 + 176);
    v15[6] = CpcRegisterIsSupportedEx(v19 + 200);
    v15[7] = CpcRegisterIsSupportedEx(v19 + 104);
    v145 = CpcRegisterIsSupportedEx(v23);
    v24 = CpcRegisterIsSupportedEx(v19 + 416);
    v27 = (unsigned __int8)v155;
    if ( v24 )
    {
      v27 = v26;
    }
    v15[4] = v24;
    v155 = v27;
    v28 = CpcRegisterIsSupportedEx(v25);
    v30 = (unsigned __int8)v156;
    if ( v28 )
    {
      v30 = v29;
    }
    v15[5] = v28;
    v156 = v30;
    if ( qword_140016828 )
    {
      if ( (unsigned __int8)qword_140016828(v19, &v165) )
      {
        v15[1224] = 1;
        v31 = v165;
        *(_OWORD *)(v15 + 1228) = *(_OWORD *)(v165 + 80);
        *(_QWORD *)(v15 + 1244) = *(_QWORD *)(v31 + 96);
        *(_QWORD *)(v15 + 1252) = 0xFFFFFFFFFFFFFFFFuLL >> (64 - v15[1229]) << v15[1230];
        GenAddr = ReadGenAddrEx((unsigned __int8 *)(v165 + 56));
        v33 = (unsigned __int8)v15[1229];
        *((_DWORD *)v15 + 315) = GenAddr;
        v34 = (unsigned int)(GenAddr - 1);
        if ( v34 > (1LL << v33) - 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_ii(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              0x20u,
              (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
              v33,
              v34);
          }
          goto LABEL_91;
        }
      }
    }
    *(_QWORD *)(v15 + 1212) = CpcFindResourcePriorityDescriptor(*(_DWORD **)(v19 + 536));
    if ( qword_140016820 )
    {
      v35 = (unsigned __int64 (__fastcall *)(__int64, __int64, unsigned __int64 *, unsigned __int64 *))qword_140016820(v19);
    }
    else
    {
      v35 = v168;
    }
    if ( !v35 )
    {
      v35 = GetCpcDifferentialFeedback;
    }
    v36 = (unsigned __int8)v152;
    if ( v35 == (unsigned __int64 (__fastcall *)(__int64, __int64, unsigned __int64 *, unsigned __int64 *))qword_1400167F8 )
    {
      v36 = 0;
    }
    v168 = v35;
    v152 = v36;
    if ( !qword_140016830 || !(unsigned __int8)qword_140016830(v19, 0LL) )
    {
      v139 = 0;
    }
    v37 = v134;
    v38 = 0LL;
    v149 = _mm_cvtsi128_si32((__m128i)0LL);
    v180 = 0LL;
    v39 = 0;
    v40 = 0LL;
    *(_OWORD *)v179 = 0LL;
    while ( v39 < 5 )
    {
      if ( v39 )
      {
        switch ( v39 )
        {
          case 1u:
            v41 = v19 + 152;
            break;
          case 2u:
            v41 = v19 + 176;
            break;
          case 3u:
            v41 = v19 + 416;
            break;
          default:
            v41 = v19 + 200;
            break;
        }
      }
      else
      {
        v41 = v19 + 128;
      }
      if ( CpcRegisterIsSupportedEx(v41) )
      {
        v134 = 1;
        if ( *v42 == 10 )
        {
          goto LABEL_74;
        }
        if ( CpcRegisterIsSupportedEx((__int64)v179) )
        {
          if ( (_BYTE)v149 != v45
            || *(__int64 *)((char *)v179 + 4) != *(_QWORD *)(v44 + 4)
            || v46 != *(_BYTE *)(v44 + 3) )
          {
LABEL_74:
            v11 = 0;
            v136 = 0;
            goto LABEL_78;
          }
        }
        else
        {
          v38 = *(__m128i *)v44;
          v40 = *(_QWORD *)(v44 + 16);
          v47 = _mm_cvtsi128_si32(*(__m128i *)v44);
          *(_OWORD *)v179 = *(_OWORD *)v44;
          LOBYTE(v149) = v47;
          v180 = v40;
        }
        v37 = 1;
      }
      v39 = v43 + 1;
    }
    v134 = v37;
    v136 = v11;
    if ( v37 )
    {
      v134 = v37;
      v136 = v11;
      if ( v11 )
      {
        *(__m128i *)(v15 + 28) = v38;
        v134 = v37;
        *(_QWORD *)(v15 + 44) = v40;
        v136 = v11;
      }
    }
LABEL_78:
    if ( qword_140016848 )
    {
      v132 = &v146;
      v130 = &v167;
      v129 = &v172;
      v48 = qword_140016848(DeferredContext, v15 - 124, &v166, &v171);
      v49 = (unsigned __int8)v148;
      if ( v48 < 0 )
      {
        v49 = 0;
      }
      v148 = v49;
    }
    GetCpcRegisterDefinitionTable(v19, &v170, &v161);
    if ( v161 )
    {
      v50 = v170;
      v51 = v161;
      LOBYTE(v52) = v150;
      do
      {
        v53 = *v50;
        v50 += 6;
        v52 = (unsigned __int8)v52;
        if ( *(_BYTE *)(v53 + v19) == 10 )
        {
          v52 = 1;
        }
        --v51;
      }
      while ( v51 );
      v150 = v52;
    }
    v15 += 1400;
  }
  if ( !v166 || !v167 )
  {
    LOBYTE(v16) = 0;
    v148 = v16;
  }
  if ( (_BYTE)v150 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140016C40,
      0LL);
    ResetEnumerationContext((__int64 *)v159);
    v54 = v10 + 144;
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v159, &DeferredContext) )
    {
      if ( *(v54 - 20) )
      {
        v55 = *(_QWORD *)v54;
        v56 = DeferredContext;
        if ( *(_BYTE *)(*(_QWORD *)v54 + 344LL) == 127 && !*((_DWORD *)DeferredContext + 20) )
        {
          KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
          p_PreviousAffinity = &PreviousAffinity;
          if ( v135 )
          {
            p_PreviousAffinity = 0LL;
          }
          KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
          v135 = 1;
        }
        if ( (*(_DWORD *)(v56[32] + 144LL) & 1) == 0 )
        {
          started = StartPccCommand(*(_QWORD *)(v158 + 256));
          if ( started < 0 )
          {
            v58 = v158;
LABEL_114:
            ResetEnumerationContext((__int64 *)v159);
            while ( !(unsigned int)EnumerateNextDevice((__int64 *)v159, &DeferredContext) )
            {
              if ( (*(_DWORD *)(*((_QWORD *)DeferredContext + 32) + 144LL) & 1) != 0 )
              {
                v59 = *(_QWORD *)(v58 + 256);
                (*(void (__fastcall **)(_QWORD))(v59 + 136))(*(_QWORD *)(v59 + 72));
                *(_DWORD *)(v59 + 144) &= ~1u;
              }
            }
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
              WdfDriverGlobals,
              qword_140016C40);
            goto LABEL_323;
          }
        }
        WriteGenAddrMaybeHiddenEx((__int64)v56, (unsigned __int8 *)(v55 + 344), 1LL);
      }
      v54 += 1400;
    }
    ResetEnumerationContext((__int64 *)v159);
    v58 = v158;
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v159, &DeferredContext) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)DeferredContext + 32) + 144LL) & 1) != 0 )
      {
        started = ExecutePccCommand(*(_QWORD *)(v58 + 256), 0LL);
        if ( started < 0 )
        {
          goto LABEL_114;
        }
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_140016C40);
  }
  ResetEnumerationContext((__int64 *)v159);
  if ( !(unsigned int)EnumerateNextDevice((__int64 *)v159, &DeferredContext) )
  {
    v61 = (__int64 *)(v10 + 144);
    do
    {
      v62 = *v61;
      if ( *((_DWORD *)DeferredContext + 20) == 2
        && *(_BYTE *)(v62 + 32) == v60
        && !ReadGenAddrHiddenEx(*((unsigned int *)DeferredContext + 21), (unsigned __int8 *)(v62 + 32)) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)1,
            0x21u,
            (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
        }
        if ( !CpcHiddenProcessorMitigationReported )
        {
          ProcLibTraceNoPayloadEvent(&PPM_ETW_PERF_STATES_DEGRADED);
          if ( (unsigned int)dword_1400160F8 > 5 && tlgKeywordOn((__int64)&dword_1400160F8, 0x400000000000LL) )
          {
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_1400160F8,
              (unsigned __int8 *)dword_140013783,
              v63,
              v64,
              (ULONG)2,
              (_EVENT_DATA_DESCRIPTOR *)v179);
          }
          CpcHiddenProcessorMitigationReported = 1;
        }
        *(_QWORD *)(v62 + 32) = *(_QWORD *)(v3 + 32);
        *(_DWORD *)(v62 + 40) = *(_DWORD *)(v3 + 40);
        if ( *(_BYTE *)(v62 + 8) == 10 )
        {
          *(_QWORD *)(v62 + 8) = *(_QWORD *)(v3 + 8);
          *(_DWORD *)(v62 + 16) = *(_DWORD *)(v3 + 16);
        }
        if ( *(_BYTE *)(v62 + 56) == 10 )
        {
          *(_QWORD *)(v62 + 56) = *(_QWORD *)(v3 + 56);
          *(_DWORD *)(v62 + 64) = *(_DWORD *)(v3 + 64);
        }
        if ( *(_BYTE *)(v62 + 80) == 10 )
        {
          *(_QWORD *)(v62 + 80) = *(_QWORD *)(v3 + 80);
          *(_DWORD *)(v62 + 88) = *(_DWORD *)(v3 + 88);
        }
        if ( *(_BYTE *)(v62 + 440) == 10 )
        {
          *(_QWORD *)(v62 + 440) = *(_QWORD *)(v3 + 440);
          *(_DWORD *)(v62 + 448) = *(_DWORD *)(v3 + 448);
        }
        if ( *(_BYTE *)(v62 + 104) == 10 )
        {
          *(_QWORD *)(v62 + 104) = *(_QWORD *)(v3 + 104);
          *(_DWORD *)(v62 + 112) = *(_DWORD *)(v3 + 112);
        }
      }
      v61 += 175;
    }
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v159, &DeferredContext) );
    v5 = 0LL;
    v10 = v173;
  }
  ResetEnumerationContext((__int64 *)v159);
  for ( j = v10 + 132; ; j += 1400 )
  {
    if ( (unsigned int)EnumerateNextDevice((__int64 *)v159, &DeferredContext) )
    {
      if ( *((_QWORD *)v10 + 5) >= *((_QWORD *)v10 + 6) )
      {
        if ( *((_QWORD *)v10 + 7) >= *((_QWORD *)v10 + 8) )
        {
          v86 = v152;
          v87 = v158;
          v88 = (int)v164;
          inited = AllocateAndInitKernelPerfStatesRegistration(v158, (int)v164, (unsigned int)((_BYTE)v152 != 0) + 1);
          v169 = inited;
          v5 = (__int64)inited;
          if ( inited )
          {
            v90 = v148;
            v91 = v162;
            *((_WORD *)inited + 2) = v162;
            if ( v90 )
            {
              inited[59] = v166;
              inited[60] = v171;
              if ( v163 && v172 )
              {
                v92 = v134;
                if ( v91 == 254 )
                {
                  inited[61] = v172;
                  inited[13] = v10;
                }
              }
              else
              {
                v92 = v134;
              }
            }
            else
            {
              v92 = v134;
              if ( v134 )
              {
                if ( v136 )
                {
                  v21 = (_BYTE)v149 == 0;
                  inited[59] = PerfControlCpcSingleRegister;
                  v93 = PerfControlCpcSingleRegisterHidden;
                  if ( v21 )
                  {
                    v93 = PerfControlCpcSingleRegister;
                  }
                }
                else
                {
                  inited[59] = PerfControlCpc;
                  v93 = (void *)qword_1400167E8;
                  if ( !qword_1400167E8 || !CpcHiddenProcessorMitigationReported )
                  {
                    v93 = PerfControlCpcHidden;
                  }
                }
              }
              else
              {
                v93 = AcpiCStateIdleComplete;
                *(_QWORD *)(v5 + 472) = AcpiCStateIdleComplete;
              }
              *(_QWORD *)(v5 + 480) = v93;
            }
            *(_QWORD *)(v5 + 448) = PerfTargetDefaultHandler;
            v94 = PerfSelectionCpc;
            if ( v90 )
            {
              v94 = v167;
            }
            *(_QWORD *)(v5 + 456) = v94;
            if ( (_BYTE)v150 )
            {
              if ( v138 )
              {
                *(_QWORD *)(v5 + 496) = CpcReadFeedback;
              }
              v95 = v137;
              if ( v137 )
              {
                *(_QWORD *)(v5 + 504) = CpcAcquirePerformance;
                *(_QWORD *)(v5 + 512) = CpcCommitPerformance;
              }
              if ( v143 )
              {
                *(_QWORD *)(v5 + 424) = AcquirePccSubspace;
                *(_QWORD *)(v5 + 432) = ExecutePccWrite;
              }
              v96 = *(_DWORD *)(*(_QWORD *)(v87 + 256) + 84LL);
              if ( v96 )
              {
                v90 = v148;
                *(_DWORD *)(v5 + 40) = 0x989680 / (v96 >> 1);
              }
            }
            else
            {
              v95 = v137;
            }
            if ( IsSupported || _bittest64((const signed __int64 *)(v87 + 280), 0x26u) )
            {
              *(_QWORD *)(v5 + 440) = CpcReinitializeHandler;
            }
            *(_BYTE *)(v5 + 6) = 0;
            v97 = v92 || v90;
            v98 = v160;
            *(_BYTE *)(v5 + 7) = v97;
            *(_BYTE *)(v5 + 8) = v139;
            *(_BYTE *)(v5 + 52) = v140;
            v99 = v151;
            if ( v98 )
            {
              v99 = v98;
            }
            *(_DWORD *)(v5 + 20) = v99;
            *(_DWORD *)(v5 + 24) = *((_DWORD *)v10 + 25);
            v100 = *((_DWORD *)v10 + 27);
            *(_DWORD *)(v5 + 28) = v100;
            v101 = *((_DWORD *)v10 + 28);
            *(_DWORD *)(v5 + 32) = v101;
            if ( !v100 )
            {
              *(_DWORD *)(v5 + 28) = 1;
            }
            if ( !v101 )
            {
              *(_DWORD *)(v5 + 32) = 1;
            }
            *(_QWORD *)(v5 + 56) = *((_QWORD *)v10 + 8);
            *(_QWORD *)(v5 + 64) = *((_QWORD *)v10 + 6);
            v102 = *(_QWORD *)(v87 + 344);
            if ( v102 )
            {
              *(_QWORD *)(v5 + 376) = v102;
            }
            v21 = (_BYTE)v155 == 0;
            *(_QWORD *)(v5 + 392) = *(_QWORD *)(v87 + 352);
            if ( !v21 )
            {
              *(_BYTE *)(v5 + 9) = 1;
            }
            if ( (_BYTE)v156 )
            {
              if ( v90 )
              {
                *(_BYTE *)(v5 + 10) = 1;
              }
              else
              {
                *(_QWORD *)(v5 + 408) = CpcSetAutonomousActivityWindow;
              }
            }
            if ( v141 )
            {
              *(_QWORD *)(v5 + 416) = CpcSetAutonomousMode;
            }
            if ( v145 )
            {
              *(_QWORD *)(v5 + 384) = CpcSetTimeWindow;
            }
            if ( (*(_DWORD *)(v87 + 280) & 0x400000) != 0 && (v91 == 254 || v88 == 1) )
            {
              if ( v90 && v146 )
              {
                *(_BYTE *)(v5 + 11) = 1;
                *(_QWORD *)(v87 + 280) = *(_QWORD *)(v87 + 280);
                *(_BYTE *)(v5 + 12) = 1;
                *(_DWORD *)(v5 + 48) = v157;
              }
              else if ( byte_140016F50 && !v95 )
              {
                *(_WORD *)(v5 + 11) = 257;
                *(_DWORD *)(v5 + 48) = 1000;
              }
            }
            if ( v147 )
            {
              v103 = *(unsigned int *)(v5 + 20);
              *(_BYTE *)(v5 + 13) = 1;
              v104 = *((_QWORD *)v10 + 6);
              v105 = (v104 >> 1) + v103;
              LODWORD(v103) = v105 / v104;
              *(_DWORD *)(v5 + 72) = v103;
              *(_DWORD *)(v5 + 76) = *((_DWORD *)v10 + 10) * v103;
              *(_DWORD *)(v5 + 80) = *((_DWORD *)v10 + 12) * v103;
              *(_DWORD *)(v5 + 84) = *((_DWORD *)v10 + 16) * v103;
              *(_DWORD *)(v5 + 88) = *((_DWORD *)v10 + 336);
            }
            if ( *(_DWORD *)(v5 + 88) )
            {
              *(_QWORD *)(v5 + 464) = PerfPriorityCpc;
            }
            v106 = *((_QWORD *)v10 + 9);
            v107 = *((_QWORD *)v10 + 6);
            v108 = *(_QWORD *)(v5 + 568);
            if ( v107 == v106 )
            {
              LODWORD(v109) = 0x10000;
            }
            else
            {
              v109 = (v106 << 16) / v107;
            }
            *(_DWORD *)(v108 + 8) = v109;
            *(_QWORD *)v108 = PerfReadWrappingCounter;
            *(_DWORD *)(v108 + 12) = 1;
            *(_BYTE *)(v108 + 17) = 1;
            *(_BYTE *)(v108 + 16) = v138 == 0;
            if ( v86 )
            {
              v110 = *(_QWORD *)(v5 + 568);
              *(_QWORD *)(v110 + 32) = 0x10000LL;
              *(_QWORD *)(v110 + 24) = PerfReadWrappingCounter;
              *(_WORD *)(v110 + 40) = 257;
            }
            DisplayKernelPerfStates(v5, (__int64)PerfReadWrappingCounter, v107);
            v160 = *(_QWORD *)(v5 + 576);
            v164 = *(_QWORD **)(v5 + 584);
            ResetEnumerationContext((__int64 *)v159);
            if ( !(unsigned int)EnumerateNextDevice((__int64 *)v159, &DeferredContext) )
            {
              v111 = v160;
              v112 = v10 + 64;
              do
              {
                v113 = *((_QWORD *)v112 + 10);
                v114 = 100;
                v115 = DeferredContext;
                v160 = v113;
                if ( v112[67] )
                {
                  v116 = (unsigned __int8 *)(v113 + 104);
                  if ( *(_BYTE *)(v113 + 104) == 127 && !*((_DWORD *)DeferredContext + 20) )
                  {
                    KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
                    v117 = &PreviousAffinity;
                    if ( v135 )
                    {
                      v117 = 0LL;
                    }
                    KeSetSystemGroupAffinityThread(&Affinity, v117);
                    v135 = 1;
                  }
                  GenAddrMaybeHidden = ReadGenAddrMaybeHiddenEx((__int64)v115, v116);
                  if ( GenAddrMaybeHidden > *((_QWORD *)v112 - 2) )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        3u,
                        (ULONG)1,
                        0x2Cu,
                        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
                    }
                    GenAddrMaybeHidden = *((_QWORD *)v112 - 2);
                  }
                  if ( GenAddrMaybeHidden < *(_QWORD *)v112 )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_SF_(
                        WPP_GLOBAL_Control->AutoLogContext,
                        3u,
                        (ULONG)1,
                        0x2Du,
                        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
                    }
                    GenAddrMaybeHidden = *(_QWORD *)v112;
                  }
                  v114 = *((_DWORD *)v112 + 12);
                  *((_QWORD *)v112 + 3) = GenAddrMaybeHidden;
                  v119 = 100 * GenAddrMaybeHidden / *((_QWORD *)v112 - 2);
                  if ( (unsigned int)v119 > v114 )
                  {
                    v114 = v119;
                  }
                  *((_DWORD *)v112 + 13) = v114;
                  if ( v114 != v115[185] )
                  {
                    ProcLibCapChange(v158, v115[116], v115[128], v114);
                  }
                }
                else
                {
                  *((_QWORD *)v112 + 3) = *((_QWORD *)v112 - 2);
                }
                InitCommonPerfStateContext((__int64)v115, (__int64 *)v112 - 8, v111, v114, v114 < 0x64 ? 2 : 0);
                v120 = v160;
                v121 = v164;
                *(_QWORD *)(v158 + 216) = v112 - 64;
                *v121 = v112 + 136;
                *((_QWORD *)v112 + 23) = v168;
                *((_QWORD *)v112 + 24) = v120;
                v122 = *(_BYTE *)(v120 + 297);
                if ( v122 < 0x40u )
                {
                  *((_QWORD *)v112 + 21) = (1LL << v122) - 1;
                }
                v123 = *(_BYTE *)(v120 + 273);
                if ( v123 < 0x40u )
                {
                  *((_QWORD *)v112 + 22) = (1LL << v123) - 1;
                }
                LogicalProcessorIndex = GetLogicalProcessorIndex((__int64)v115);
                v126 = (_QWORD *)(v125 + 8);
                *((_DWORD *)v112 + 50) = LogicalProcessorIndex;
                v164 = v126;
                if ( (_BYTE)v152 )
                {
                  *v126 = v112 + 664;
                  *((_DWORD *)v112 + 182) = *((_DWORD *)v112 + 50);
                  *((_QWORD *)v112 + 89) = *((_QWORD *)v115 + 42);
                  v164 = v126 + 1;
                }
                v111 += 32LL;
                v112 += 1400;
              }
              while ( !(unsigned int)EnumerateNextDevice((__int64 *)v159, &DeferredContext) );
              v5 = (__int64)v169;
              v10 = v173;
              v87 = v158;
            }
            if ( v135 )
            {
              KeRevertToUserGroupAffinityThread(&PreviousAffinity);
            }
            v127 = v174;
            *(_BYTE *)(v5 + 15) = 1;
            started = v127(v5);
            if ( started >= 0 )
            {
              ResetEnumerationContext((__int64 *)v159);
              while ( !(unsigned int)EnumerateNextDevice((__int64 *)v159, &DeferredContext) )
              {
                *((_QWORD *)DeferredContext + 31) = v10;
                v10 += 1400;
              }
              if ( _bittest64((const signed __int64 *)(v87 + 280), 0x26u) )
              {
                ResetEnumerationContext((__int64 *)v159);
                while ( !(unsigned int)EnumerateNextDevice((__int64 *)v159, &DeferredContext) )
                {
                  if ( !*((_DWORD *)DeferredContext + 20) )
                  {
                    CpcConnectNativeInterrupt((_DEVICE_OBJECT **)DeferredContext);
                  }
                }
              }
              v10 = 0LL;
              started = 0;
            }
            goto LABEL_323;
          }
          goto LABEL_6;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_91;
        }
        v71 = 43;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_91;
        }
        v71 = 42;
      }
LABEL_162:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v71,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
      goto LABEL_91;
    }
    v66 = *(_QWORD *)(j + 12);
    v67 = DeferredContext;
    if ( (*(_BYTE *)(v66 + 8) == 127
       || *(_BYTE *)(v66 + 32) == 127
       || *(_BYTE *)(v66 + 56) == 127
       || *(_BYTE *)(v66 + 80) == 127
       || *(_BYTE *)(v66 + 440) == 127
       || *(_BYTE *)(v66 + 368) == 127)
      && !*((_DWORD *)DeferredContext + 20) )
    {
      KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
      v68 = &PreviousAffinity;
      if ( v135 )
      {
        v68 = 0LL;
      }
      KeSetSystemGroupAffinityThread(&Affinity, v68);
      v135 = 1;
    }
    *j = v138;
    j[1] = v153;
    j[2] = v154;
    j[3] = v137;
    if ( CpcRegisterIsSupportedEx(v66 + 488) && (*v69 != 126 || *(_DWORD *)(v66 + 492)) )
    {
      v70 = ReadGenAddrMaybeHiddenEx((__int64)v67, v69);
      v160 = v70;
      if ( !(_DWORD)v70 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_91;
        }
        v71 = 34;
        goto LABEL_162;
      }
    }
    else
    {
      LODWORD(v70) = v151;
    }
    *((_DWORD *)j - 9) = v70;
    *(_QWORD *)(j - 92) = ReadGenAddrMaybeHiddenEx((__int64)v67, (unsigned __int8 *)(v66 + 8));
    v72 = ReadGenAddrMaybeHiddenEx((__int64)v67, (unsigned __int8 *)(v66 + 32));
    *(_QWORD *)(j - 84) = v72;
    if ( !v72 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_91;
      }
      v71 = 35;
      goto LABEL_162;
    }
    v73 = ReadGenAddrMaybeHiddenEx((__int64)v67, (unsigned __int8 *)(v66 + 56));
    v74 = *(_QWORD *)(j - 84);
    *(_QWORD *)(j - 76) = v73;
    if ( v73 > v74 )
    {
      *(_QWORD *)(j - 76) = v74;
    }
    *(_QWORD *)(j - 68) = ReadGenAddrMaybeHiddenEx((__int64)v67, (unsigned __int8 *)(v66 + 80));
    *(_QWORD *)(j - 60) = ReadGenAddrMaybeHiddenEx((__int64)v67, (unsigned __int8 *)(v66 + 440));
    if ( CpcRegisterIsSupportedEx(v66 + 368) )
    {
      v77 = ReadGenAddrMaybeHiddenEx((__int64)v67, (unsigned __int8 *)(v66 + 368)) != 0;
      v140 = v77;
      if ( *(_BYTE *)(v66 + 368) == 126 )
      {
        v141 = 0;
        v140 = v77;
      }
      else
      {
        v141 = 1;
      }
    }
    v78 = *(_QWORD *)(j + 1204);
    if ( v78 )
    {
      *((_DWORD *)j + 303) = ReadGenAddrMaybeHiddenEx((__int64)v67, (unsigned __int8 *)(v78 + 56));
    }
    if ( j - 132 != v10 )
    {
      break;
    }
LABEL_187:
    v81 = *(_QWORD *)(j - 84);
    v82 = 100LL * *(_QWORD *)(j - 92) / v81;
    *((_DWORD *)j - 8) = v82;
    *((_DWORD *)j - 7) = v82;
    v83 = 100LL * *(_QWORD *)(j - 76) / v81;
    v84 = 100LL * *(_QWORD *)(j - 68) / v81;
    if ( !(_DWORD)v84 )
    {
      LODWORD(v84) = 1;
    }
    *((_DWORD *)j - 5) = v84;
    if ( !(_DWORD)v83 )
    {
      LODWORD(v83) = 1;
    }
    *((_DWORD *)j - 6) = v83;
  }
  v79 = *(_QWORD *)(j - 92);
  v80 = *((_QWORD *)v10 + 5);
  if ( v79 != v80 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_91;
    }
    v85 = 36;
    goto LABEL_197;
  }
  v79 = *(_QWORD *)(j - 84);
  v80 = *((_QWORD *)v10 + 6);
  if ( v79 != v80 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_91;
    }
    v85 = 37;
    goto LABEL_197;
  }
  v79 = *(_QWORD *)(j - 68);
  v80 = *((_QWORD *)v10 + 8);
  if ( v79 != v80 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_91;
    }
    v85 = 38;
LABEL_197:
    *(_QWORD *)v133 = v80;
    *(_QWORD *)v131 = v79;
LABEL_194:
    WPP_RECORDER_SF_ii(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v85,
      (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
      *(_QWORD *)v131,
      *(_QWORD *)v133);
    goto LABEL_91;
  }
  if ( *(_QWORD *)(j - 76) == *((_QWORD *)v10 + 7) )
  {
    goto LABEL_182;
  }
  if ( !v139 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_91;
    }
    *(_QWORD *)v133 = *((_QWORD *)v10 + 7);
    v85 = 39;
    *(_QWORD *)v131 = *(_QWORD *)(j - 76);
    goto LABEL_194;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v132) = HIDWORD(*((_QWORD *)v10 + 7));
    HIDWORD(v130) = HIDWORD(*(_QWORD *)(j - 76));
    WPP_RECORDER_SF_iii(WPP_GLOBAL_Control->AutoLogContext, v78, v75, v76, (int)v129);
  }
  *(_QWORD *)(j - 76) = *((_QWORD *)v10 + 7);
LABEL_182:
  if ( !*(_QWORD *)(j + 1204) || !*((_QWORD *)v10 + 167) || *((_DWORD *)j + 303) == *((_DWORD *)v10 + 336) )
  {
    goto LABEL_187;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v132) = *((_DWORD *)v10 + 336);
    LODWORD(v130) = *((_DWORD *)j + 303);
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      0x29u,
      (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
      v130,
      v132);
  }
LABEL_91:
  started = -1073741811;
LABEL_323:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1400165E8);
  if ( v5 )
  {
    ExFreePoolWithTag((PVOID)v5, (ULONG)1919119952);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, (ULONG)1919119952);
  }
  return (unsigned int)started;
}
