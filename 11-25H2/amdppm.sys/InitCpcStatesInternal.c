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
  int v17; // r10d
  unsigned __int8 v18; // r11
  __int64 v19; // rbx
  bool v20; // zf
  __int64 v21; // rdx
  char v22; // al
  __int64 v23; // r9
  int v24; // r10d
  int v25; // ecx
  char v26; // al
  int v27; // r10d
  int v28; // ecx
  __int64 v29; // rax
  int GenAddr; // eax
  __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned __int64 (__fastcall *v33)(__int64, __int64, unsigned __int64 *, unsigned __int64 *); // rcx
  int v34; // eax
  char v35; // r8
  __m128i v36; // xmm1
  unsigned int v37; // r9d
  __int64 v38; // xmm0_8
  __int64 v39; // rdx
  _BYTE *v40; // rdx
  int v41; // r9d
  __int64 v42; // rdx
  char v43; // r8
  char v44; // r10d^3
  char v45; // al
  char v46; // al
  int v47; // eax
  int v48; // ecx
  unsigned int *v49; // rcx
  __int64 v50; // r8
  int v51; // edx
  __int64 v52; // rax
  char *v53; // r15
  __int64 v54; // r12
  _QWORD *v55; // rbx
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 v57; // r12
  __int64 v58; // rbx
  char v59; // r11
  __int64 *v60; // rdi
  __int64 v61; // rbx
  __int64 v62; // r8
  __int64 v63; // r9
  char *j; // rbx
  __int64 v65; // rdi
  PVOID v66; // r13
  _GROUP_AFFINITY *v67; // rdx
  unsigned __int8 *v68; // rcx
  unsigned __int64 v69; // rax
  USHORT v70; // r9
  unsigned __int64 v71; // rax
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  bool v76; // al
  __int64 v77; // rdx
  __int64 v78; // rax
  __int64 v79; // rcx
  unsigned __int64 v80; // rcx
  int v81; // eax
  unsigned __int64 v82; // r8
  unsigned __int64 v83; // rax
  USHORT v84; // r9
  char v85; // r12
  __int64 v86; // rbx
  int v87; // edi
  _QWORD *inited; // rax
  char v89; // dl
  int v90; // r8d
  __int64 (__fastcall *v91)(__int64, unsigned int, unsigned int, unsigned int, int, int, int, int, _DWORD *, __int64, _QWORD *); // rax
  char v92; // r9
  void *v93; // rax
  unsigned int v94; // ecx
  bool v95; // al
  int v96; // ecx
  int v97; // eax
  int v98; // eax
  int v99; // ecx
  __int64 v100; // rax
  __int64 v101; // rax
  unsigned __int64 v102; // r8
  unsigned __int64 v103; // rtt
  unsigned __int64 v104; // r8
  __int64 v105; // rax
  __int64 v106; // rcx
  unsigned __int64 v107; // rax
  __int64 v108; // rax
  __int64 v109; // rsi
  char *v110; // rdi
  unsigned __int64 v111; // rax
  unsigned int v112; // r12d
  _DWORD *v113; // r13
  unsigned __int8 *v114; // rbx
  _GROUP_AFFINITY *v115; // rdx
  unsigned __int64 GenAddrMaybeHidden; // rax
  unsigned __int64 v117; // rax
  unsigned __int64 v118; // rdx
  _QWORD *v119; // r10
  unsigned __int8 v120; // cl
  unsigned __int8 v121; // cl
  int LogicalProcessorIndex; // eax
  __int64 v123; // r10
  _QWORD *v124; // r10
  __int64 (__fastcall *v125)(__int64); // rax
  __int64 *v127; // [rsp+20h] [rbp-E0h]
  _QWORD *v128; // [rsp+28h] [rbp-D8h]
  char v129[8]; // [rsp+28h] [rbp-D8h]
  char *v130; // [rsp+30h] [rbp-D0h]
  char v131[8]; // [rsp+30h] [rbp-D0h]
  char v132; // [rsp+60h] [rbp-A0h]
  char v133; // [rsp+61h] [rbp-9Fh]
  char v134; // [rsp+62h] [rbp-9Eh]
  char v135; // [rsp+63h] [rbp-9Dh]
  char v136; // [rsp+64h] [rbp-9Ch]
  char v137; // [rsp+65h] [rbp-9Bh]
  bool v138; // [rsp+66h] [rbp-9Ah]
  char v139; // [rsp+67h] [rbp-99h]
  PVOID DeferredContext; // [rsp+70h] [rbp-90h] BYREF
  char v141; // [rsp+78h] [rbp-88h]
  char IsSupported; // [rsp+79h] [rbp-87h]
  char v143; // [rsp+7Ah] [rbp-86h]
  char v144; // [rsp+7Bh] [rbp-85h] BYREF
  char v145; // [rsp+7Ch] [rbp-84h]
  int v146; // [rsp+80h] [rbp-80h]
  int v147; // [rsp+84h] [rbp-7Ch]
  int v148; // [rsp+88h] [rbp-78h]
  int v149; // [rsp+8Ch] [rbp-74h] BYREF
  int v150; // [rsp+90h] [rbp-70h]
  int v151; // [rsp+94h] [rbp-6Ch]
  int v152; // [rsp+98h] [rbp-68h]
  int v153; // [rsp+9Ch] [rbp-64h]
  int v154; // [rsp+A0h] [rbp-60h]
  int v155; // [rsp+A4h] [rbp-5Ch]
  __int64 v156; // [rsp+A8h] [rbp-58h]
  _OWORD v157[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v158; // [rsp+D0h] [rbp-30h]
  unsigned int v159; // [rsp+D8h] [rbp-28h] BYREF
  int v160; // [rsp+DCh] [rbp-24h] BYREF
  BOOL v161; // [rsp+E0h] [rbp-20h]
  _QWORD *v162; // [rsp+E8h] [rbp-18h]
  __int64 v163; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v164; // [rsp+F8h] [rbp-8h] BYREF
  __int64 (__fastcall *v165)(__int64, unsigned int, unsigned int, unsigned int, int, int, int, int, _DWORD *, __int64, _QWORD *); // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 (__fastcall *v166)(__int64, __int64, unsigned __int64 *, unsigned __int64 *); // [rsp+108h] [rbp+8h]
  _QWORD *v167; // [rsp+110h] [rbp+10h]
  unsigned int *v168; // [rsp+118h] [rbp+18h] BYREF
  __int64 v169; // [rsp+120h] [rbp+20h] BYREF
  __int64 v170; // [rsp+128h] [rbp+28h] BYREF
  char *v171; // [rsp+130h] [rbp+30h]
  __int64 (__fastcall *v172)(__int64); // [rsp+138h] [rbp+38h]
  _GROUP_AFFINITY Affinity; // [rsp+140h] [rbp+40h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v175[272]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v176[272]; // [rsp+270h] [rbp+170h] BYREF
  __int64 v177[2]; // [rsp+380h] [rbp+280h] BYREF
  __int64 v178; // [rsp+390h] [rbp+290h]

  v4 = 0LL;
  v172 = a2;
  v5 = a1;
  v156 = a1;
  v168 = 0LL;
  v159 = 0;
  DeferredContext = 0LL;
  Affinity = 0LL;
  memset(v175, 0, 0x108uLL);
  v164 = 0LL;
  v169 = 0LL;
  v165 = 0LL;
  memset(v176, 0, 0x108uLL);
  v170 = 0LL;
  v155 = 0;
  v178 = 0LL;
  memset(v157, 0, sizeof(v157));
  v144 = 0;
  v6 = 0LL;
  v163 = 0LL;
  PreviousAffinity = 0LL;
  v160 = 0;
  *(_OWORD *)v177 = 0LL;
  v145 = 0;
  v134 = 0;
  ClearEnumerationContext(v157);
  v149 = 0;
  v158 = 0LL;
  GetRegistryDwordValue(L"\\Registry\\Machine\\Hardware\\Description\\System\\CentralProcessor\\0", L"~MHz", &v149);
  if ( !v149 )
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
  LOBYTE(v150) = *(_QWORD *)(v5 + 336) != 0LL;
  v8 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v166 = 0LL;
  v8(WdfDriverGlobals, qword_1400155D8, 0LL);
  LODWORD(v162) = GetPerfDomain(v5, (__int64)v157, &v160);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(1400 * (_DWORD)v162), (ULONG)1919119952);
  v171 = Pool2;
  v11 = Pool2;
  if ( !Pool2 )
  {
LABEL_6:
    started = -1073741670;
    goto LABEL_318;
  }
  LOBYTE(Pool2) = 0;
  LOBYTE(v148) = 0;
  LOBYTE(v10) = 0;
  v153 = (int)Pool2;
  v154 = v10;
  LOBYTE(v3) = 0;
  v151 = v3;
  LOBYTE(Pool2) = 1;
  v133 = 1;
  LOBYTE(v5) = 0;
  v137 = 1;
  v152 = v5;
  v141 = 0;
  v135 = 0;
  v136 = 0;
  IsSupported = 0;
  v143 = 0;
  v132 = 0;
  v139 = 0;
  v155 = 1000;
  v138 = 0;
  v146 = (int)Pool2;
  KeInitializeAffinityEx2((__int64)v175, 32LL);
  ResetEnumerationContext((__int64 *)v157);
  for ( i = EnumerateNextDevice((__int64 *)v157, &DeferredContext);
        !i;
        i = EnumerateNextDevice((__int64 *)v157, &DeferredContext) )
  {
    if ( !*((_DWORD *)DeferredContext + 20) )
    {
      KeAddProcessorAffinityEx((__int64)v175, *((unsigned int *)DeferredContext + 14));
    }
  }
  LOBYTE(v2) = 0;
  v161 = v2;
  ResetEnumerationContext((__int64 *)v157);
  while ( !(unsigned int)EnumerateNextDevice((__int64 *)v157, &DeferredContext) )
  {
    v13 = DeferredContext;
    if ( !*((_DWORD *)DeferredContext + 20) )
    {
      v4 = *((_QWORD *)DeferredContext + 74);
      KeInitializeAffinityEx2((__int64)v176, 32LL);
      if ( (int)GetPackageAffinity((__int64)v13, (__int64)v176) >= 0 )
      {
        v161 = KeIsEqualAffinityEx((__int64)v176, (__int64)v175) != 0;
      }
      break;
    }
  }
  v14 = ResetEnumerationContext((__int64 *)v157);
  LOBYTE(v14) = v177[0];
  v15 = v11 + 124;
  v147 = v14;
  while ( 1 )
  {
    v16 = EnumerateNextDevice((__int64 *)v157, &DeferredContext);
    if ( v16 )
    {
      break;
    }
    v19 = *((_QWORD *)DeferredContext + 74);
    if ( *(_BYTE *)(v19 + 272) == v18 || *(_BYTE *)(v19 + 296) == v18 )
    {
      v135 = v17;
    }
    if ( *(_BYTE *)(v19 + 344) == v18
      || *(_BYTE *)(v19 + 152) == v18
      || *(_BYTE *)(v19 + 176) == v18
      || *(_BYTE *)(v19 + 128) == v18
      || *(_BYTE *)(v19 + 200) == v18
      || *(_BYTE *)(v19 + 416) == v18 )
    {
      v136 = v17;
    }
    v3 = (unsigned __int8)v3;
    if ( *(_BYTE *)(v19 + 104) == v18 )
    {
      v3 = v17;
    }
    LODWORD(v5) = (unsigned __int8)v5;
    v20 = *(_BYTE *)(v19 + 8) == v18;
    v151 = v3;
    if ( v20 )
    {
      LODWORD(v5) = v17;
    }
    v152 = v5;
    if ( *(_BYTE *)(v19 + 392) == v18 || *(_BYTE *)(v19 + 368) == v18 || *(_BYTE *)(v19 + 224) == v18 )
    {
      v141 = v17;
    }
    *(_QWORD *)(v15 + 20) = v19;
    IsSupported = CpcRegisterIsSupportedEx(v19 + 344);
    *v15 = IsSupported;
    v15[1] = CpcRegisterIsSupportedEx(v19 + 128);
    v15[2] = CpcRegisterIsSupportedEx(v19 + 152);
    v15[3] = CpcRegisterIsSupportedEx(v19 + 176);
    v15[6] = CpcRegisterIsSupportedEx(v19 + 200);
    v15[7] = CpcRegisterIsSupportedEx(v19 + 104);
    v143 = CpcRegisterIsSupportedEx(v21);
    v22 = CpcRegisterIsSupportedEx(v19 + 416);
    v25 = (unsigned __int8)v153;
    if ( v22 )
    {
      v25 = v24;
    }
    v15[4] = v22;
    v153 = v25;
    v26 = CpcRegisterIsSupportedEx(v23);
    v28 = (unsigned __int8)v154;
    if ( v26 )
    {
      v28 = v27;
    }
    v15[5] = v26;
    v154 = v28;
    if ( qword_140015818 )
    {
      if ( (unsigned __int8)qword_140015818(v19, &v163) )
      {
        v15[1224] = 1;
        v29 = v163;
        *(_OWORD *)(v15 + 1228) = *(_OWORD *)(v163 + 80);
        *(_QWORD *)(v15 + 1244) = *(_QWORD *)(v29 + 96);
        *(_QWORD *)(v15 + 1252) = 0xFFFFFFFFFFFFFFFFuLL >> (64 - v15[1229]) << v15[1230];
        GenAddr = ReadGenAddrEx((unsigned __int8 *)(v163 + 56));
        v31 = (unsigned __int8)v15[1229];
        *((_DWORD *)v15 + 315) = GenAddr;
        v32 = (unsigned int)(GenAddr - 1);
        if ( v32 > (1LL << v31) - 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_ii(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              0x20u,
              (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids,
              v31,
              v32);
          }
          goto LABEL_92;
        }
      }
    }
    *(_QWORD *)(v15 + 1212) = CpcFindResourcePriorityDescriptor(*(_DWORD **)(v19 + 536));
    if ( qword_140015810 )
    {
      v33 = (unsigned __int64 (__fastcall *)(__int64, __int64, unsigned __int64 *, unsigned __int64 *))qword_140015810(v19, 0LL);
    }
    else
    {
      v33 = v166;
    }
    if ( !v33 )
    {
      v33 = GetCpcDifferentialFeedback;
    }
    v34 = (unsigned __int8)v150;
    if ( v33 == (unsigned __int64 (__fastcall *)(__int64, __int64, unsigned __int64 *, unsigned __int64 *))qword_1400157E8 )
    {
      v34 = 0;
    }
    v166 = v33;
    v150 = v34;
    if ( !qword_140015820 || !(unsigned __int8)qword_140015820(v19, 0LL) )
    {
      v137 = 0;
    }
    v35 = v132;
    v36 = 0LL;
    v147 = _mm_cvtsi128_si32((__m128i)0LL);
    v178 = 0LL;
    v37 = 0;
    v38 = 0LL;
    *(_OWORD *)v177 = 0LL;
    while ( v37 < 5 )
    {
      if ( v37 )
      {
        switch ( v37 )
        {
          case 1u:
            v39 = v19 + 152;
            break;
          case 2u:
            v39 = v19 + 176;
            break;
          case 3u:
            v39 = v19 + 416;
            break;
          default:
            v39 = v19 + 200;
            break;
        }
      }
      else
      {
        v39 = v19 + 128;
      }
      if ( CpcRegisterIsSupportedEx(v39) )
      {
        v132 = 1;
        if ( *v40 == 10 )
        {
          goto LABEL_74;
        }
        if ( CpcRegisterIsSupportedEx((__int64)v177) )
        {
          if ( (_BYTE)v147 != v43
            || *(__int64 *)((char *)v177 + 4) != *(_QWORD *)(v42 + 4)
            || v44 != *(_BYTE *)(v42 + 3) )
          {
LABEL_74:
            v46 = 0;
LABEL_78:
            v133 = v46;
            goto LABEL_79;
          }
        }
        else
        {
          v36 = *(__m128i *)v42;
          v38 = *(_QWORD *)(v42 + 16);
          v45 = _mm_cvtsi128_si32(*(__m128i *)v42);
          *(_OWORD *)v177 = *(_OWORD *)v42;
          LOBYTE(v147) = v45;
          v178 = v38;
        }
        v35 = 1;
      }
      v37 = v41 + 1;
    }
    v46 = v133;
    v132 = v35;
    if ( v35 )
    {
      v132 = v35;
      if ( v133 )
      {
        *(__m128i *)(v15 + 28) = v36;
        v132 = v35;
        *(_QWORD *)(v15 + 44) = v38;
        goto LABEL_78;
      }
    }
LABEL_79:
    if ( qword_140015838 )
    {
      v130 = &v144;
      v128 = &v165;
      v127 = &v170;
      v47 = qword_140015838(DeferredContext, v15 - 124, &v164, &v169);
      v48 = (unsigned __int8)v146;
      if ( v47 < 0 )
      {
        v48 = 0;
      }
      v146 = v48;
    }
    GetCpcRegisterDefinitionTable(v19, &v168, &v159);
    if ( v159 )
    {
      v49 = v168;
      v50 = v159;
      LOBYTE(v51) = v148;
      do
      {
        v52 = *v49;
        v49 += 6;
        v51 = (unsigned __int8)v51;
        if ( *(_BYTE *)(v52 + v19) == 10 )
        {
          v51 = 1;
        }
        --v50;
      }
      while ( v50 );
      v148 = v51;
    }
    LOBYTE(v3) = v151;
    v15 += 1400;
    LOBYTE(v5) = v152;
  }
  if ( !v164 || !v165 )
  {
    LOBYTE(v16) = 0;
    v146 = v16;
  }
  if ( (_BYTE)v148 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140015C18,
      0LL);
    ResetEnumerationContext((__int64 *)v157);
    v53 = v11 + 144;
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v157, &DeferredContext) )
    {
      if ( *(v53 - 20) )
      {
        v54 = *(_QWORD *)v53;
        v55 = DeferredContext;
        if ( *(_BYTE *)(*(_QWORD *)v53 + 344LL) == 127 && !*((_DWORD *)DeferredContext + 20) )
        {
          KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
          p_PreviousAffinity = &PreviousAffinity;
          if ( v134 )
          {
            p_PreviousAffinity = 0LL;
          }
          KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
          v134 = 1;
        }
        if ( (*(_BYTE *)(v55[32] + 144LL) & 1) == 0 )
        {
          started = StartPccCommand(*(_QWORD *)(v156 + 256));
          if ( started < 0 )
          {
            v57 = v156;
LABEL_115:
            ResetEnumerationContext((__int64 *)v157);
            while ( !(unsigned int)EnumerateNextDevice((__int64 *)v157, &DeferredContext) )
            {
              if ( (*(_BYTE *)(*((_QWORD *)DeferredContext + 32) + 144LL) & 1) != 0 )
              {
                v58 = *(_QWORD *)(v57 + 256);
                (*(void (__fastcall **)(_QWORD))(v58 + 136))(*(_QWORD *)(v58 + 72));
                *(_DWORD *)(v58 + 144) &= ~1u;
              }
            }
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
              WdfDriverGlobals,
              qword_140015C18);
            goto LABEL_318;
          }
        }
        WriteGenAddrMaybeHiddenEx((__int64)v55, (unsigned __int8 *)(v54 + 344), 1LL);
      }
      v53 += 1400;
    }
    ResetEnumerationContext((__int64 *)v157);
    v57 = v156;
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v157, &DeferredContext) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)DeferredContext + 32) + 144LL) & 1) != 0 )
      {
        started = ExecutePccCommand(*(_QWORD *)(v57 + 256), 0LL);
        if ( started < 0 )
        {
          goto LABEL_115;
        }
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_140015C18);
  }
  ResetEnumerationContext((__int64 *)v157);
  if ( !(unsigned int)EnumerateNextDevice((__int64 *)v157, &DeferredContext) )
  {
    v60 = (__int64 *)(v11 + 144);
    do
    {
      v61 = *v60;
      if ( *((_DWORD *)DeferredContext + 20) == 2
        && *(_BYTE *)(v61 + 32) == v59
        && !ReadGenAddrHiddenEx(*((unsigned int *)DeferredContext + 21), (unsigned __int8 *)(v61 + 32)) )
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
          if ( (unsigned int)dword_1400150F8 > 5 && tlgKeywordOn((__int64)&dword_1400150F8, 0x400000000000LL) )
          {
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_1400150F8,
              (unsigned __int8 *)dword_140012683,
              v62,
              v63,
              (ULONG)2,
              (_EVENT_DATA_DESCRIPTOR *)v177);
          }
          CpcHiddenProcessorMitigationReported = 1;
        }
        *(_QWORD *)(v61 + 32) = *(_QWORD *)(v4 + 32);
        *(_DWORD *)(v61 + 40) = *(_DWORD *)(v4 + 40);
        if ( *(_BYTE *)(v61 + 8) == 10 )
        {
          *(_QWORD *)(v61 + 8) = *(_QWORD *)(v4 + 8);
          *(_DWORD *)(v61 + 16) = *(_DWORD *)(v4 + 16);
        }
        if ( *(_BYTE *)(v61 + 56) == 10 )
        {
          *(_QWORD *)(v61 + 56) = *(_QWORD *)(v4 + 56);
          *(_DWORD *)(v61 + 64) = *(_DWORD *)(v4 + 64);
        }
        if ( *(_BYTE *)(v61 + 80) == 10 )
        {
          *(_QWORD *)(v61 + 80) = *(_QWORD *)(v4 + 80);
          *(_DWORD *)(v61 + 88) = *(_DWORD *)(v4 + 88);
        }
        if ( *(_BYTE *)(v61 + 440) == 10 )
        {
          *(_QWORD *)(v61 + 440) = *(_QWORD *)(v4 + 440);
          *(_DWORD *)(v61 + 448) = *(_DWORD *)(v4 + 448);
        }
        if ( *(_BYTE *)(v61 + 104) == 10 )
        {
          *(_QWORD *)(v61 + 104) = *(_QWORD *)(v4 + 104);
          *(_DWORD *)(v61 + 112) = *(_DWORD *)(v4 + 112);
        }
      }
      v60 += 175;
    }
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v157, &DeferredContext) );
    v6 = 0LL;
    v11 = v171;
  }
  ResetEnumerationContext((__int64 *)v157);
  for ( j = v11 + 132; ; j += 1400 )
  {
    if ( (unsigned int)EnumerateNextDevice((__int64 *)v157, &DeferredContext) )
    {
      if ( *((_QWORD *)v11 + 5) >= *((_QWORD *)v11 + 6) )
      {
        if ( *((_QWORD *)v11 + 7) >= *((_QWORD *)v11 + 8) )
        {
          v85 = v150;
          v86 = v156;
          v87 = (int)v162;
          inited = AllocateAndInitKernelPerfStatesRegistration(v156, (int)v162, (unsigned int)((_BYTE)v150 != 0) + 1);
          v167 = inited;
          v6 = (__int64)inited;
          if ( inited )
          {
            v89 = v146;
            v90 = v160;
            *((_WORD *)inited + 2) = v160;
            if ( v89 )
            {
              inited[58] = v164;
              inited[59] = v169;
              if ( v161 && v170 && v90 == 254 )
              {
                inited[60] = v170;
                inited[13] = v11;
              }
              v91 = v165;
              v92 = v132;
            }
            else
            {
              v92 = v132;
              if ( v132 )
              {
                if ( v133 )
                {
                  v20 = (_BYTE)v147 == 0;
                  inited[58] = PerfControlCpcSingleRegister;
                  v93 = PerfControlCpcSingleRegisterHidden;
                  if ( v20 )
                  {
                    v93 = PerfControlCpcSingleRegister;
                  }
                }
                else
                {
                  inited[58] = PerfControlCpc;
                  v93 = (void *)qword_1400157D8;
                  if ( !qword_1400157D8 || !CpcHiddenProcessorMitigationReported )
                  {
                    v93 = PerfControlCpcHidden;
                  }
                }
              }
              else
              {
                v93 = AcpiCStateIdleComplete;
                *(_QWORD *)(v6 + 464) = AcpiCStateIdleComplete;
              }
              *(_QWORD *)(v6 + 472) = v93;
              v91 = PerfSelectionCpc;
            }
            *(_QWORD *)(v6 + 448) = v91;
            if ( (_BYTE)v148 )
            {
              if ( v135 )
              {
                *(_QWORD *)(v6 + 488) = CpcReadFeedback;
              }
              if ( v136 )
              {
                *(_QWORD *)(v6 + 496) = CpcAcquirePerformance;
                *(_QWORD *)(v6 + 504) = CpcCommitPerformance;
              }
              if ( v141 )
              {
                *(_QWORD *)(v6 + 424) = AcquirePccSubspace;
                *(_QWORD *)(v6 + 432) = ExecutePccWrite;
              }
              v94 = *(_DWORD *)(*(_QWORD *)(v86 + 256) + 84LL);
              if ( v94 )
              {
                v89 = v146;
                *(_DWORD *)(v6 + 40) = 0x989680 / (v94 >> 1);
              }
            }
            if ( IsSupported || _bittest64((const signed __int64 *)(v86 + 280), 0x26u) )
            {
              *(_QWORD *)(v6 + 440) = CpcReinitializeHandler;
            }
            *(_BYTE *)(v6 + 6) = 0;
            v95 = v92 || v89;
            v96 = v158;
            *(_BYTE *)(v6 + 7) = v95;
            *(_BYTE *)(v6 + 8) = v137;
            *(_BYTE *)(v6 + 52) = v138;
            v97 = v149;
            if ( v96 )
            {
              v97 = v96;
            }
            *(_DWORD *)(v6 + 20) = v97;
            *(_DWORD *)(v6 + 24) = *((_DWORD *)v11 + 25);
            v98 = *((_DWORD *)v11 + 27);
            *(_DWORD *)(v6 + 28) = v98;
            v99 = *((_DWORD *)v11 + 28);
            *(_DWORD *)(v6 + 32) = v99;
            if ( !v98 )
            {
              *(_DWORD *)(v6 + 28) = 1;
            }
            if ( !v99 )
            {
              *(_DWORD *)(v6 + 32) = 1;
            }
            *(_QWORD *)(v6 + 56) = *((_QWORD *)v11 + 8);
            *(_QWORD *)(v6 + 64) = *((_QWORD *)v11 + 6);
            v100 = *(_QWORD *)(v86 + 344);
            if ( v100 )
            {
              *(_QWORD *)(v6 + 376) = v100;
            }
            v20 = (_BYTE)v153 == 0;
            *(_QWORD *)(v6 + 392) = *(_QWORD *)(v86 + 352);
            if ( !v20 )
            {
              *(_BYTE *)(v6 + 9) = 1;
            }
            if ( (_BYTE)v154 )
            {
              if ( v89 )
              {
                *(_BYTE *)(v6 + 10) = 1;
              }
              else
              {
                *(_QWORD *)(v6 + 408) = CpcSetAutonomousActivityWindow;
              }
            }
            if ( v139 )
            {
              *(_QWORD *)(v6 + 416) = CpcSetAutonomousMode;
            }
            if ( v143 )
            {
              *(_QWORD *)(v6 + 384) = CpcSetTimeWindow;
            }
            if ( (*(_DWORD *)(v86 + 280) & 0x400000) != 0 && v89 && v144 && (v90 == 254 || v87 == 1) )
            {
              *(_BYTE *)(v6 + 11) = 1;
              *(_QWORD *)(v86 + 280) = *(_QWORD *)(v86 + 280);
              *(_BYTE *)(v6 + 12) = 1;
              *(_DWORD *)(v6 + 48) = v155;
            }
            if ( v145 )
            {
              v101 = *(unsigned int *)(v6 + 20);
              *(_BYTE *)(v6 + 13) = 1;
              v102 = *((_QWORD *)v11 + 6);
              v103 = (v102 >> 1) + v101;
              LODWORD(v101) = v103 / v102;
              *(_DWORD *)(v6 + 72) = v101;
              *(_DWORD *)(v6 + 76) = *((_DWORD *)v11 + 10) * v101;
              *(_DWORD *)(v6 + 80) = *((_DWORD *)v11 + 12) * v101;
              *(_DWORD *)(v6 + 84) = *((_DWORD *)v11 + 16) * v101;
              *(_DWORD *)(v6 + 88) = *((_DWORD *)v11 + 336);
            }
            if ( *(_DWORD *)(v6 + 88) )
            {
              *(_QWORD *)(v6 + 456) = PerfPriorityCpc;
            }
            v104 = *((_QWORD *)v11 + 6);
            v105 = *((_QWORD *)v11 + 9);
            v106 = *(_QWORD *)(v6 + 560);
            if ( v104 == v105 )
            {
              LODWORD(v107) = 0x10000;
            }
            else
            {
              v107 = (v105 << 16) / v104;
            }
            *(_DWORD *)(v106 + 8) = v107;
            *(_QWORD *)v106 = PerfReadWrappingCounter;
            *(_DWORD *)(v106 + 12) = 1;
            *(_BYTE *)(v106 + 17) = 1;
            *(_BYTE *)(v106 + 16) = v135 == 0;
            if ( v85 )
            {
              v108 = *(_QWORD *)(v6 + 560);
              *(_QWORD *)(v108 + 32) = 0x10000LL;
              *(_QWORD *)(v108 + 24) = PerfReadWrappingCounter;
              *(_WORD *)(v108 + 40) = 257;
            }
            DisplayKernelPerfStates(v6, (__int64)PerfReadWrappingCounter, v104);
            v158 = *(_QWORD *)(v6 + 568);
            v162 = *(_QWORD **)(v6 + 576);
            ResetEnumerationContext((__int64 *)v157);
            if ( !(unsigned int)EnumerateNextDevice((__int64 *)v157, &DeferredContext) )
            {
              v109 = v158;
              v110 = v11 + 64;
              do
              {
                v111 = *((_QWORD *)v110 + 10);
                v112 = 100;
                v113 = DeferredContext;
                v158 = v111;
                if ( v110[67] )
                {
                  v114 = (unsigned __int8 *)(v111 + 104);
                  if ( *(_BYTE *)(v111 + 104) == 127 && !*((_DWORD *)DeferredContext + 20) )
                  {
                    KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
                    v115 = &PreviousAffinity;
                    if ( v134 )
                    {
                      v115 = 0LL;
                    }
                    KeSetSystemGroupAffinityThread(&Affinity, v115);
                    v134 = 1;
                  }
                  GenAddrMaybeHidden = ReadGenAddrMaybeHiddenEx((__int64)v113, v114);
                  if ( GenAddrMaybeHidden > *((_QWORD *)v110 - 2) )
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
                    GenAddrMaybeHidden = *((_QWORD *)v110 - 2);
                  }
                  if ( GenAddrMaybeHidden < *(_QWORD *)v110 )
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
                    GenAddrMaybeHidden = *(_QWORD *)v110;
                  }
                  v112 = *((_DWORD *)v110 + 12);
                  *((_QWORD *)v110 + 3) = GenAddrMaybeHidden;
                  v117 = 100 * GenAddrMaybeHidden / *((_QWORD *)v110 - 2);
                  if ( (unsigned int)v117 > v112 )
                  {
                    v112 = v117;
                  }
                  *((_DWORD *)v110 + 13) = v112;
                  if ( v112 != v113[185] )
                  {
                    ProcLibCapChange(v156, v113[116], v113[128], v112);
                  }
                }
                else
                {
                  *((_QWORD *)v110 + 3) = *((_QWORD *)v110 - 2);
                }
                InitCommonPerfStateContext((__int64)v113, (__int64 *)v110 - 8, v109, v112, v112 < 0x64 ? 2 : 0);
                v118 = v158;
                v119 = v162;
                *(_QWORD *)(v156 + 216) = v110 - 64;
                *v119 = v110 + 136;
                *((_QWORD *)v110 + 23) = v166;
                *((_QWORD *)v110 + 24) = v118;
                v120 = *(_BYTE *)(v118 + 297);
                if ( v120 < 0x40u )
                {
                  *((_QWORD *)v110 + 21) = (1LL << v120) - 1;
                }
                v121 = *(_BYTE *)(v118 + 273);
                if ( v121 < 0x40u )
                {
                  *((_QWORD *)v110 + 22) = (1LL << v121) - 1;
                }
                LogicalProcessorIndex = GetLogicalProcessorIndex((__int64)v113);
                v124 = (_QWORD *)(v123 + 8);
                *((_DWORD *)v110 + 50) = LogicalProcessorIndex;
                v162 = v124;
                if ( (_BYTE)v150 )
                {
                  *v124 = v110 + 664;
                  *((_DWORD *)v110 + 182) = *((_DWORD *)v110 + 50);
                  *((_QWORD *)v110 + 89) = *((_QWORD *)v113 + 42);
                  v162 = v124 + 1;
                }
                v109 += 32LL;
                v110 += 1400;
              }
              while ( !(unsigned int)EnumerateNextDevice((__int64 *)v157, &DeferredContext) );
              v6 = (__int64)v167;
              v11 = v171;
              v86 = v156;
            }
            if ( v134 )
            {
              KeRevertToUserGroupAffinityThread(&PreviousAffinity);
            }
            v125 = v172;
            *(_BYTE *)(v6 + 15) = 1;
            started = v125(v6);
            if ( started >= 0 )
            {
              ResetEnumerationContext((__int64 *)v157);
              while ( !(unsigned int)EnumerateNextDevice((__int64 *)v157, &DeferredContext) )
              {
                *((_QWORD *)DeferredContext + 31) = v11;
                v11 += 1400;
              }
              if ( _bittest64((const signed __int64 *)(v86 + 280), 0x26u) )
              {
                ResetEnumerationContext((__int64 *)v157);
                while ( !(unsigned int)EnumerateNextDevice((__int64 *)v157, &DeferredContext) )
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
        v70 = 43;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_92;
        }
        v70 = 42;
      }
LABEL_163:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v70,
        (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids);
      goto LABEL_92;
    }
    v65 = *(_QWORD *)(j + 12);
    v66 = DeferredContext;
    if ( (*(_BYTE *)(v65 + 8) == 127
       || *(_BYTE *)(v65 + 32) == 127
       || *(_BYTE *)(v65 + 56) == 127
       || *(_BYTE *)(v65 + 80) == 127
       || *(_BYTE *)(v65 + 440) == 127
       || *(_BYTE *)(v65 + 368) == 127)
      && !*((_DWORD *)DeferredContext + 20) )
    {
      KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
      v67 = &PreviousAffinity;
      if ( v134 )
      {
        v67 = 0LL;
      }
      KeSetSystemGroupAffinityThread(&Affinity, v67);
      v134 = 1;
    }
    *j = v135;
    j[1] = v151;
    j[2] = v152;
    j[3] = v136;
    if ( CpcRegisterIsSupportedEx(v65 + 488) && (*v68 != 126 || *(_DWORD *)(v65 + 492)) )
    {
      v69 = ReadGenAddrMaybeHiddenEx((__int64)v66, v68);
      v158 = v69;
      if ( !(_DWORD)v69 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_92;
        }
        v70 = 34;
        goto LABEL_163;
      }
    }
    else
    {
      LODWORD(v69) = v149;
    }
    *((_DWORD *)j - 9) = v69;
    *(_QWORD *)(j - 92) = ReadGenAddrMaybeHiddenEx((__int64)v66, (unsigned __int8 *)(v65 + 8));
    v71 = ReadGenAddrMaybeHiddenEx((__int64)v66, (unsigned __int8 *)(v65 + 32));
    *(_QWORD *)(j - 84) = v71;
    if ( !v71 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_92;
      }
      v70 = 35;
      goto LABEL_163;
    }
    v72 = ReadGenAddrMaybeHiddenEx((__int64)v66, (unsigned __int8 *)(v65 + 56));
    v73 = *(_QWORD *)(j - 84);
    *(_QWORD *)(j - 76) = v72;
    if ( v72 > v73 )
    {
      *(_QWORD *)(j - 76) = v73;
    }
    *(_QWORD *)(j - 68) = ReadGenAddrMaybeHiddenEx((__int64)v66, (unsigned __int8 *)(v65 + 80));
    *(_QWORD *)(j - 60) = ReadGenAddrMaybeHiddenEx((__int64)v66, (unsigned __int8 *)(v65 + 440));
    if ( CpcRegisterIsSupportedEx(v65 + 368) )
    {
      v76 = ReadGenAddrMaybeHiddenEx((__int64)v66, (unsigned __int8 *)(v65 + 368)) != 0;
      v138 = v76;
      if ( *(_BYTE *)(v65 + 368) == 126 )
      {
        v139 = 0;
        v138 = v76;
      }
      else
      {
        v139 = 1;
      }
    }
    v77 = *(_QWORD *)(j + 1204);
    if ( v77 )
    {
      *((_DWORD *)j + 303) = ReadGenAddrMaybeHiddenEx((__int64)v66, (unsigned __int8 *)(v77 + 56));
    }
    if ( j - 132 != v11 )
    {
      break;
    }
LABEL_188:
    v80 = *(_QWORD *)(j - 84);
    v81 = 100LL * *(_QWORD *)(j - 92) / v80;
    *((_DWORD *)j - 8) = v81;
    *((_DWORD *)j - 7) = v81;
    v82 = 100LL * *(_QWORD *)(j - 76) / v80;
    v83 = 100LL * *(_QWORD *)(j - 68) / v80;
    if ( !(_DWORD)v83 )
    {
      LODWORD(v83) = 1;
    }
    *((_DWORD *)j - 5) = v83;
    if ( !(_DWORD)v82 )
    {
      LODWORD(v82) = 1;
    }
    *((_DWORD *)j - 6) = v82;
  }
  v78 = *(_QWORD *)(j - 92);
  v79 = *((_QWORD *)v11 + 5);
  if ( v78 != v79 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_92;
    }
    v84 = 36;
    goto LABEL_201;
  }
  v78 = *(_QWORD *)(j - 84);
  v79 = *((_QWORD *)v11 + 6);
  if ( v78 != v79 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_92;
    }
    v84 = 37;
    goto LABEL_201;
  }
  v78 = *(_QWORD *)(j - 68);
  v79 = *((_QWORD *)v11 + 8);
  if ( v78 != v79 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_92;
    }
    v84 = 38;
LABEL_201:
    *(_QWORD *)v131 = v79;
    *(_QWORD *)v129 = v78;
LABEL_202:
    WPP_RECORDER_SF_ii(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v84,
      (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids,
      *(_QWORD *)v129,
      *(_QWORD *)v131);
    goto LABEL_92;
  }
  if ( *(_QWORD *)(j - 76) == *((_QWORD *)v11 + 7) )
  {
    goto LABEL_183;
  }
  if ( !v137 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_92;
    }
    *(_QWORD *)v131 = *((_QWORD *)v11 + 7);
    v84 = 39;
    *(_QWORD *)v129 = *(_QWORD *)(j - 76);
    goto LABEL_202;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v130) = HIDWORD(*((_QWORD *)v11 + 7));
    HIDWORD(v128) = HIDWORD(*(_QWORD *)(j - 76));
    WPP_RECORDER_SF_iii(WPP_GLOBAL_Control->AutoLogContext, v77, v74, v75, (int)v127);
  }
  *(_QWORD *)(j - 76) = *((_QWORD *)v11 + 7);
LABEL_183:
  if ( !*(_QWORD *)(j + 1204) || !*((_QWORD *)v11 + 167) || *((_DWORD *)j + 303) == *((_DWORD *)v11 + 336) )
  {
    goto LABEL_188;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v130) = *((_DWORD *)v11 + 336);
    LODWORD(v128) = *((_DWORD *)j + 303);
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      0x29u,
      (LPGUID)&WPP_662aec314a513a40b20add3a4cbfc493_Traceguids,
      v128,
      v130);
  }
LABEL_92:
  started = -1073741811;
LABEL_318:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1400155D8);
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
