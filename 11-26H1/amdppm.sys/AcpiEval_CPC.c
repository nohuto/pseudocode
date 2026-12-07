/*
 * XREFs of AcpiEval_CPC
 * Callers:
 *     InitAcpiCpc
 * Callees:
 *     __security_check_cookie
 *     AcpiEvaluateMethod
 *     AcpiParseCore
 *     AcpiTranslateAccessSize
 *     GetCpcRegisterDefinitionTable
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall AcpiEval_CPC(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r15d
  _DWORD *Pool2; // rdi
  int v6; // eax
  _DWORD *v7; // r14
  int v8; // ebx
  USHORT v9; // r9
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  char v13; // al
  unsigned int *v14; // rsi
  __int64 v15; // r15
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-BCh] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int *v20; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v21[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+62h] [rbp-9Eh]
  const char *v23; // [rsp+68h] [rbp-98h]
  __int64 (__fastcall *v24)(); // [rsp+70h] [rbp-90h]
  char v25; // [rsp+78h] [rbp-88h]
  int v26; // [rsp+7Ah] [rbp-86h]
  const char *v27; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall *v28)(); // [rsp+88h] [rbp-78h]
  char v29; // [rsp+90h] [rbp-70h]
  int v30; // [rsp+92h] [rbp-6Eh]
  const char *v31; // [rsp+98h] [rbp-68h]
  __int64 (__fastcall *v32)(); // [rsp+A0h] [rbp-60h]
  char v33; // [rsp+A8h] [rbp-58h]
  int v34; // [rsp+AAh] [rbp-56h]
  const char *v35; // [rsp+B0h] [rbp-50h]
  __int64 (__fastcall *v36)(); // [rsp+B8h] [rbp-48h]
  char v37; // [rsp+C0h] [rbp-40h]
  int v38; // [rsp+C2h] [rbp-3Eh]
  const char *v39; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall *v40)(); // [rsp+D0h] [rbp-30h]
  char v41; // [rsp+D8h] [rbp-28h]
  int v42; // [rsp+DAh] [rbp-26h]
  const char *v43; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v44)(); // [rsp+E8h] [rbp-18h]
  char v45; // [rsp+F0h] [rbp-10h]
  int v46; // [rsp+F2h] [rbp-Eh]
  const char *v47; // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v48)(); // [rsp+100h] [rbp+0h]
  char v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+10Ah] [rbp+Ah]
  const char *v51; // [rsp+110h] [rbp+10h]
  __int64 (__fastcall *v52)(); // [rsp+118h] [rbp+18h]
  char v53; // [rsp+120h] [rbp+20h]
  int v54; // [rsp+122h] [rbp+22h]
  const char *v55; // [rsp+128h] [rbp+28h]
  __int64 (__fastcall *v56)(); // [rsp+130h] [rbp+30h]
  char v57; // [rsp+138h] [rbp+38h]
  int v58; // [rsp+13Ah] [rbp+3Ah]
  const char *v59; // [rsp+140h] [rbp+40h]
  __int64 (__fastcall *v60)(); // [rsp+148h] [rbp+48h]
  char v61; // [rsp+150h] [rbp+50h]
  int v62; // [rsp+152h] [rbp+52h]
  const char *v63; // [rsp+158h] [rbp+58h]
  __int64 (__fastcall *v64)(); // [rsp+160h] [rbp+60h]
  char v65; // [rsp+168h] [rbp+68h]
  int v66; // [rsp+16Ah] [rbp+6Ah]
  const char *v67; // [rsp+170h] [rbp+70h]
  __int64 (__fastcall *v68)(); // [rsp+178h] [rbp+78h]
  char v69; // [rsp+180h] [rbp+80h]
  int v70; // [rsp+182h] [rbp+82h]
  const char *v71; // [rsp+188h] [rbp+88h]
  __int64 (__fastcall *v72)(); // [rsp+190h] [rbp+90h]
  char v73; // [rsp+198h] [rbp+98h]
  int v74; // [rsp+19Ah] [rbp+9Ah]
  const char *v75; // [rsp+1A0h] [rbp+A0h]
  __int64 (__fastcall *v76)(); // [rsp+1A8h] [rbp+A8h]
  char v77; // [rsp+1B0h] [rbp+B0h]
  int v78; // [rsp+1B2h] [rbp+B2h]
  const char *v79; // [rsp+1B8h] [rbp+B8h]
  __int64 (__fastcall *v80)(); // [rsp+1C0h] [rbp+C0h]
  char v81; // [rsp+1C8h] [rbp+C8h]
  int v82; // [rsp+1CAh] [rbp+CAh]
  const char *v83; // [rsp+1D0h] [rbp+D0h]
  __int64 (__fastcall *v84)(); // [rsp+1D8h] [rbp+D8h]
  char v85; // [rsp+1E0h] [rbp+E0h]
  int v86; // [rsp+1E2h] [rbp+E2h]
  const char *v87; // [rsp+1E8h] [rbp+E8h]
  __int64 (__fastcall *v88)(); // [rsp+1F0h] [rbp+F0h]
  char v89; // [rsp+1F8h] [rbp+F8h]
  int v90; // [rsp+1FAh] [rbp+FAh]
  const char *v91; // [rsp+200h] [rbp+100h]
  __int64 (__fastcall *v92)(); // [rsp+208h] [rbp+108h]
  char v93; // [rsp+210h] [rbp+110h]
  int v94; // [rsp+212h] [rbp+112h]
  const char *v95; // [rsp+218h] [rbp+118h]
  __int64 (__fastcall *v96)(); // [rsp+220h] [rbp+120h]
  char v97; // [rsp+228h] [rbp+128h]
  int v98; // [rsp+22Ah] [rbp+12Ah]
  const char *v99; // [rsp+230h] [rbp+130h]
  __int64 (__fastcall *v100)(); // [rsp+238h] [rbp+138h]
  char v101; // [rsp+240h] [rbp+140h]
  int v102; // [rsp+242h] [rbp+142h]
  const char *v103; // [rsp+248h] [rbp+148h]
  __int64 (__fastcall *v104)(); // [rsp+250h] [rbp+150h]
  char v105; // [rsp+258h] [rbp+158h]
  int v106; // [rsp+25Ah] [rbp+15Ah]
  const char *v107; // [rsp+260h] [rbp+160h]
  __int64 (__fastcall *v108)(); // [rsp+268h] [rbp+168h]
  char v109; // [rsp+270h] [rbp+170h]
  int v110; // [rsp+272h] [rbp+172h]
  const char *v111; // [rsp+278h] [rbp+178h]
  __int64 (__fastcall *v112)(); // [rsp+280h] [rbp+180h]
  char v113; // [rsp+288h] [rbp+188h]
  int v114; // [rsp+28Ah] [rbp+18Ah]
  const char *v115; // [rsp+290h] [rbp+190h]
  __int64 (__fastcall *v116)(); // [rsp+298h] [rbp+198h]
  char v117; // [rsp+2A0h] [rbp+1A0h]
  int v118; // [rsp+2A2h] [rbp+1A2h]
  const char *v119; // [rsp+2A8h] [rbp+1A8h]
  __int64 (__fastcall *v120)(); // [rsp+2B0h] [rbp+1B0h]
  char v121; // [rsp+2B8h] [rbp+1B8h]
  int v122; // [rsp+2BAh] [rbp+1BAh]
  const char *v123; // [rsp+2C0h] [rbp+1C0h]
  __int64 (__fastcall *v124)(); // [rsp+2C8h] [rbp+1C8h]
  char v125; // [rsp+2D0h] [rbp+1D0h]
  int v126; // [rsp+2D2h] [rbp+1D2h]
  const char *v127; // [rsp+2D8h] [rbp+1D8h]
  __int64 (__fastcall *v128)(); // [rsp+2E0h] [rbp+1E0h]
  char v129; // [rsp+2E8h] [rbp+1E8h]
  int v130; // [rsp+2EAh] [rbp+1EAh]
  const char *v131; // [rsp+2F0h] [rbp+1F0h]
  __int64 (__fastcall *v132)(); // [rsp+2F8h] [rbp+1F8h]
  char v133; // [rsp+300h] [rbp+200h]
  int v134; // [rsp+302h] [rbp+202h]
  const char *v135; // [rsp+308h] [rbp+208h]
  __int64 (__fastcall *v136)(); // [rsp+310h] [rbp+210h]
  char v137; // [rsp+318h] [rbp+218h]
  int v138; // [rsp+31Ah] [rbp+21Ah]
  const char *v139; // [rsp+320h] [rbp+220h]
  __int64 (__fastcall *v140)(); // [rsp+328h] [rbp+228h]
  char v141; // [rsp+330h] [rbp+230h]
  int v142; // [rsp+332h] [rbp+232h]
  const char *v143; // [rsp+338h] [rbp+238h]
  __int64 (__fastcall *v144)(); // [rsp+340h] [rbp+240h]
  char v145; // [rsp+348h] [rbp+248h]
  int v146; // [rsp+34Ah] [rbp+24Ah]
  const char *v147; // [rsp+350h] [rbp+250h]
  __int64 (__fastcall *v148)(); // [rsp+358h] [rbp+258h]
  char v149; // [rsp+360h] [rbp+260h]
  int v150; // [rsp+362h] [rbp+262h]
  const char *v151; // [rsp+368h] [rbp+268h]
  __int64 (__fastcall *v152)(); // [rsp+370h] [rbp+270h]
  char v153; // [rsp+378h] [rbp+278h]
  int v154; // [rsp+37Ah] [rbp+27Ah]
  const char *v155; // [rsp+380h] [rbp+280h]
  __int64 (__fastcall *v156)(); // [rsp+388h] [rbp+288h]

  v25 = 1;
  v20 = 0LL;
  v18 = 0;
  v17 = 0;
  v23 = "NumEntries";
  v21[0] = 0;
  v27 = "Revision";
  v22 = 0;
  v31 = "HighestPerformance";
  v2 = 32;
  v35 = "HighestPerformance";
  v26 = 0x40000;
  v39 = "NominalPerformance";
  v43 = "NominalPerformance";
  v29 = 2;
  v47 = "LowestNonlinearPerformance";
  v51 = "LowestNonlinearPerformance";
  v24 = AcpiParseULong;
  v55 = "LowestPerformance";
  v59 = "LowestPerformance";
  v63 = "GuaranteedPerformance";
  v67 = "DesiredPerformance";
  v71 = "MinimumPerformance";
  v75 = "MaximumPerformance";
  v28 = AcpiParseULong;
  v30 = 0x80000;
  v32 = AcpiParseStaticRegister;
  v33 = 2;
  v34 = 524290;
  v36 = AcpiParseRegister;
  v37 = 3;
  v38 = 0x200000;
  v40 = AcpiParseStaticRegister;
  v41 = 3;
  v42 = 2097154;
  v44 = AcpiParseRegister;
  v45 = 4;
  v46 = 3670016;
  v48 = AcpiParseStaticRegister;
  v49 = 4;
  v50 = 3670018;
  v52 = AcpiParseRegister;
  v53 = 5;
  v54 = 5242880;
  v56 = AcpiParseStaticRegister;
  v57 = 5;
  v58 = 5242882;
  v60 = AcpiParseRegister;
  v61 = 6;
  v62 = 6815746;
  v64 = AcpiParseRegister;
  v65 = 7;
  v66 = 8388610;
  v68 = AcpiParseRegister;
  v69 = 8;
  v70 = 9961474;
  v72 = AcpiParseRegister;
  v73 = 9;
  v74 = 11534338;
  v76 = AcpiParseRegister;
  v77 = 10;
  v78 = 13107202;
  v79 = "PerformanceReductionTolerance";
  v83 = "TimeWindow";
  v87 = "CounterWraparound";
  v91 = "CounterWraparound";
  v95 = "ReferenceCounter";
  v99 = "DeliveredCounter";
  v103 = "PerformanceLimited";
  v107 = "Enable";
  v111 = "AutonomousEnable";
  v115 = "AutonomousEnable";
  v119 = "AutonomousActivityWindow";
  v123 = "EnergyPerformancePreference";
  v127 = "ReferencePerformance";
  v131 = "ReferencePerformance";
  v135 = "LowestFrequency";
  v139 = "LowestFrequency";
  v143 = "NominalFrequency";
  v80 = AcpiParseRegister;
  v81 = 11;
  v82 = 14680066;
  v84 = AcpiParseRegister;
  v85 = 12;
  v86 = 16252928;
  v88 = AcpiParseStaticRegister;
  v89 = 12;
  v90 = 16252930;
  v92 = AcpiParseRegister;
  v93 = 13;
  v94 = 17825794;
  v96 = AcpiParseRegister;
  v97 = 14;
  v98 = 19398658;
  v100 = AcpiParseRegister;
  v101 = 15;
  v102 = 20971522;
  v104 = AcpiParseRegister;
  v105 = 16;
  v106 = 22544386;
  v108 = AcpiParseRegister;
  v109 = 17;
  v110 = 24117248;
  v112 = AcpiParseStaticRegister;
  v113 = 17;
  v114 = 24117250;
  v116 = AcpiParseRegister;
  v117 = 18;
  v118 = 25690114;
  v120 = AcpiParseRegister;
  v121 = 19;
  v122 = 27262978;
  v124 = AcpiParseRegister;
  v125 = 20;
  v126 = 28835840;
  v128 = AcpiParseStaticRegister;
  v129 = 20;
  v130 = 28835842;
  v132 = AcpiParseRegister;
  v133 = 21;
  v134 = 30408704;
  v136 = AcpiParseStaticRegister;
  v137 = 21;
  v138 = 30408706;
  v140 = AcpiParseRegister;
  v141 = 22;
  v142 = 31981568;
  v144 = AcpiParseStaticRegister;
  v145 = 22;
  v147 = "NominalFrequency";
  Pool2 = 0LL;
  v146 = 31981570;
  v151 = "OSPMNominalPerformance";
  v155 = "ResourcePriorities";
  v156 = AcpiParseCpcResourcePriorities;
  v148 = AcpiParseRegister;
  v149 = 23;
  v150 = 33554434;
  v152 = AcpiParseRegister;
  v153 = 24;
  v154 = 35127299;
  P = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x40000u);
  v6 = AcpiEvaluateMethod(a1, 1129333599, 0LL, &P, &v17);
  v7 = P;
  v8 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_30;
  }
  *(_QWORD *)(a1 + 272) |= *(_DWORD *)(a1 + 280) & 0x8000000;
  if ( !v17 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x2Fu,
        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
    }
    v8 = -1073741275;
    goto LABEL_30;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x220uLL, (ULONG)1919119952);
  if ( !Pool2 )
  {
    v8 = -1073741670;
    goto LABEL_30;
  }
  v8 = AcpiParseCore(v21, 2LL, (__int64)(v7 + 3), v7[1] - 12, (__int64)Pool2, 544, "_CPC", 1);
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_30;
    }
    v9 = 48;
    goto LABEL_11;
  }
  v10 = Pool2[1];
  if ( !v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x31u,
        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
    }
    v8 = -1072431089;
    goto LABEL_30;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 != 1 )
      {
        v13 = 1;
        v2 = 34;
        goto LABEL_20;
      }
    }
    else
    {
      v2 = 28;
    }
  }
  else
  {
    v2 = 22;
  }
  v13 = 0;
LABEL_20:
  v8 = AcpiParseCore(v21, v2, (__int64)(v7 + 3), v7[1] - 12, (__int64)Pool2, 544, "_CPC", v13);
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 50;
LABEL_11:
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        v9,
        (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids);
    }
LABEL_30:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x40000u);
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, (ULONG)0);
    }
    goto LABEL_32;
  }
  GetCpcRegisterDefinitionTable((__int64)Pool2, &v20, &v18);
  if ( v18 )
  {
    v14 = v20;
    v15 = v18;
    do
    {
      AcpiTranslateAccessSize((_BYTE *)Pool2 + *v14);
      v14 += 6;
      --v15;
    }
    while ( v15 );
  }
  *a2 = Pool2;
LABEL_32:
  if ( v7 )
  {
    ExFreePoolWithTag(v7, (ULONG)0);
  }
  return (unsigned int)v8;
}
