/*
 * XREFs of NtfsAllocateClustersPriv
 * Callers:
 *     NtfsAllocateClusters
 * Callees:
 *     McTemplateU0ipi_EtwWriteTransfer
 *     McTemplateU0ipiddd_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppppiiqiqq_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddDelayedAllocation
 *     NtfsAddNtfsMcbEntry
 *     NtfsAdjustFcbAllocatedClusterCount
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateDiskFullContext
 *     NtfsCheckForAvailableSpace
 *     NtfsDeallocateClusters
 *     NtfsFindFreeBitmapRun
 *     NtfsFreeReservedClusters
 *     NtfsGetNextHoleToFill
 *     NtfsInitializeMftZone
 *     NtfsIsAlignmentMandatory
 *     NtfsIsCompressionUnitFullyAllocated
 *     NtfsLookupAllocation
 *     NtfsLookupCachedLcnByLength
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPositionCachedLcnByLength
 *     NtfsQueryTPMappedRange
 *     NtfsRaiseStatusInternal
 *     NtfsReadAheadCachedBitmap
 *     NtfsReduceMftZone
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseFcbEx
 *     NtfsRemoveCachedRun
 *     NtfsRemoveCachedRunInTier
 *     NtfsRunIsClearOrSet
 *     NtfsScanEntireBitmap
 *     NtfsSetTPMap
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteBytes
 */

__int64 __fastcall NtfsAllocateClustersPriv(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        LONGLONG a4,
        unsigned __int8 a5,
        __int64 a6,
        LONGLONG *a7,
        unsigned __int8 a8,
        char a9,
        unsigned __int8 a10,
        __int64 *a11)
{
  __int64 v12; // rsi
  _QWORD *v13; // r13
  __int64 v14; // r14
  _DWORD *v15; // rdx
  LONGLONG *v16; // rdi
  LONGLONG v17; // rbx
  bool v18; // al
  int v19; // eax
  char v20; // di
  __int64 v21; // r15
  LONGLONG v22; // rdi
  unsigned int v23; // eax
  __int64 *v24; // r8
  __int64 v25; // rdx
  __int64 i; // rcx
  unsigned __int16 v27; // r10
  char v28; // r15
  unsigned __int16 *v29; // rcx
  __int16 v30; // r14
  __int64 v31; // rsi
  unsigned __int16 v32; // r11
  unsigned __int16 v33; // r8
  unsigned int v34; // edx
  int v35; // r11d
  __int64 v36; // r8
  char v37; // r8
  LONGLONG v38; // r15
  LONGLONG v39; // rbx
  bool v40; // r11
  __int64 v41; // r8
  char v42; // dl
  LONGLONG v43; // r11
  __int64 v44; // rbx
  LONGLONG v45; // rcx
  bool v46; // cc
  LONGLONG v47; // r8
  __int64 v48; // rax
  int v49; // ecx
  char v50; // cl
  __int64 v51; // rax
  LONGLONG v52; // rcx
  unsigned int v53; // ebx
  __int64 v54; // r14
  unsigned __int8 v55; // di
  LONGLONG v56; // rbx
  bool v57; // zf
  LONGLONG v58; // r9
  __int64 v59; // rcx
  LONGLONG v60; // r8
  __int64 v61; // r8
  __int64 v62; // r12
  __int64 v63; // rbx
  char j; // r9
  __int64 v65; // rax
  LONGLONG v66; // rcx
  __int64 v67; // rsi
  __int64 v68; // rdi
  __int64 v69; // rax
  LONGLONG v70; // r14
  BOOLEAN v71; // al
  char v72; // dl
  int v73; // eax
  LONGLONG v74; // rdx
  LONGLONG v75; // rcx
  __int64 v76; // rdi
  __int64 v77; // rbx
  LONGLONG v78; // rax
  LONGLONG v79; // rsi
  BOOLEAN v80; // al
  char v81; // dl
  int v82; // eax
  char v83; // r13
  char v84; // al
  __int64 v85; // rsi
  __int64 v86; // r12
  char v87; // di
  __int64 v88; // rbx
  unsigned __int8 v89; // al
  unsigned __int16 v90; // r9
  _QWORD *n; // rcx
  LONGLONG v92; // rax
  LONGLONG v93; // r9
  LONGLONG v94; // rbx
  LONGLONG v95; // rax
  LONGLONG v96; // rsi
  BOOLEAN v97; // al
  char v98; // dl
  int v99; // eax
  __int64 v100; // rdi
  __int64 v101; // rdx
  int v102; // edx
  unsigned int v103; // edx
  unsigned int v104; // r15d
  LONGLONG v105; // r10
  __int64 v106; // rdx
  __int64 v107; // rcx
  LONGLONG v108; // rdi
  _LARGE_MCB *v109; // rcx
  LONGLONG v110; // rbx
  __int64 **v111; // rsi
  unsigned __int8 v112; // di
  LONGLONG *v113; // rdx
  unsigned __int16 v114; // ax
  char v115; // r14
  _WORD *v116; // rax
  int v117; // r11d
  __int64 v118; // r15
  unsigned __int16 v119; // r10
  unsigned int v120; // edx
  __int64 v121; // rax
  __int64 v122; // r9
  LONGLONG v123; // rcx
  bool v124; // cc
  __int64 v125; // rdx
  _QWORD *ii; // rsi
  _QWORD *v127; // r14
  _QWORD *v128; // r15
  __int64 v129; // r11
  bool v130; // r12
  __int64 v131; // r8
  __int64 v132; // r9
  _QWORD *v133; // rax
  LONGLONG v134; // r10
  __int64 v135; // r9
  __int64 v136; // r8
  LONGLONG v137; // rax
  __int64 v138; // rdx
  unsigned int v139; // eax
  LONGLONG v140; // rbx
  unsigned __int64 v141; // rdi
  __int64 v142; // rbx
  int v143; // r11d
  __int64 v144; // rax
  __int64 TPMappedRange; // rax
  LONGLONG v146; // rbx
  __int64 v147; // rax
  LONGLONG v148; // rbx
  __int64 v149; // r8
  __int64 v150; // r12
  _QWORD *jj; // rcx
  signed __int64 v152; // r8
  bool FreeBitmapRun; // r9
  LONGLONG v154; // rax
  LONGLONG v155; // rcx
  bool v156; // cc
  _QWORD *mm; // rcx
  LONGLONG v158; // rax
  LONGLONG v159; // r12
  LONGLONG v160; // rcx
  int v161; // r8d
  char v162; // cl
  LONGLONG v163; // rdx
  LARGE_INTEGER v164; // rbx
  unsigned int v165; // r15d
  LONGLONG v166; // rsi
  __int64 v167; // rdi
  __int64 v168; // rax
  LONGLONG v169; // rdx
  _QWORD *kk; // rcx
  signed int v171; // eax
  unsigned int v172; // ebx
  __int64 v173; // rdx
  signed int IsClearOrSet; // eax
  unsigned int v175; // edi
  int v176; // ecx
  char k; // bl
  __int64 v178; // rdx
  unsigned __int8 v179; // al
  char m; // bl
  __int64 v181; // rdx
  unsigned __int8 v182; // al
  unsigned __int8 v183; // al
  __int64 v184; // rcx
  _DWORD *v185; // rdx
  __int64 v186; // rcx
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-2C0h]
  bool v189; // [rsp+61h] [rbp-287h]
  LONGLONG SectorCount; // [rsp+68h] [rbp-280h] BYREF
  char v191; // [rsp+70h] [rbp-278h]
  bool v192; // [rsp+71h] [rbp-277h]
  char v193; // [rsp+72h] [rbp-276h]
  char v194; // [rsp+73h] [rbp-275h]
  char v195; // [rsp+74h] [rbp-274h]
  char v196; // [rsp+75h] [rbp-273h]
  bool v197; // [rsp+76h] [rbp-272h]
  char v198; // [rsp+77h] [rbp-271h]
  LONGLONG v199; // [rsp+78h] [rbp-270h] BYREF
  LONGLONG v200; // [rsp+80h] [rbp-268h] BYREF
  __int64 v201; // [rsp+88h] [rbp-260h]
  LONGLONG v202; // [rsp+90h] [rbp-258h] BYREF
  __int16 v203; // [rsp+98h] [rbp-250h]
  __int16 v204; // [rsp+9Ch] [rbp-24Ch]
  char v205; // [rsp+A0h] [rbp-248h]
  bool v206; // [rsp+A1h] [rbp-247h]
  char v207; // [rsp+A2h] [rbp-246h]
  char v208; // [rsp+A3h] [rbp-245h]
  __int16 v209; // [rsp+A4h] [rbp-244h]
  unsigned __int16 v210[2]; // [rsp+A8h] [rbp-240h] BYREF
  unsigned __int16 v211; // [rsp+ACh] [rbp-23Ch]
  LONGLONG Vbn; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v213; // [rsp+B8h] [rbp-230h]
  __int16 v214; // [rsp+C0h] [rbp-228h]
  LONGLONG v215; // [rsp+C8h] [rbp-220h] BYREF
  char v216; // [rsp+D0h] [rbp-218h]
  char v217; // [rsp+D1h] [rbp-217h]
  char v218; // [rsp+D2h] [rbp-216h]
  char v219; // [rsp+D3h] [rbp-215h]
  bool v220; // [rsp+D4h] [rbp-214h]
  unsigned int v221; // [rsp+D8h] [rbp-210h]
  int v222; // [rsp+DCh] [rbp-20Ch]
  unsigned int v223; // [rsp+E0h] [rbp-208h]
  LONGLONG v224; // [rsp+E8h] [rbp-200h] BYREF
  __int64 v225; // [rsp+F0h] [rbp-1F8h]
  LONGLONG Lbn; // [rsp+F8h] [rbp-1F0h] BYREF
  __int16 v227; // [rsp+100h] [rbp-1E8h]
  unsigned __int16 v228; // [rsp+104h] [rbp-1E4h]
  __int16 v229; // [rsp+108h] [rbp-1E0h]
  LONGLONG v230; // [rsp+110h] [rbp-1D8h] BYREF
  int v231; // [rsp+118h] [rbp-1D0h]
  __int64 v232; // [rsp+120h] [rbp-1C8h]
  __int64 v233; // [rsp+128h] [rbp-1C0h]
  bool v234; // [rsp+130h] [rbp-1B8h]
  char v235; // [rsp+131h] [rbp-1B7h]
  char v236; // [rsp+132h] [rbp-1B6h]
  char v237; // [rsp+133h] [rbp-1B5h]
  unsigned __int16 v238; // [rsp+134h] [rbp-1B4h]
  __int16 v239; // [rsp+138h] [rbp-1B0h]
  LONGLONG v240; // [rsp+140h] [rbp-1A8h] BYREF
  LONGLONG v241; // [rsp+148h] [rbp-1A0h]
  unsigned int v242; // [rsp+150h] [rbp-198h]
  LONGLONG v243; // [rsp+158h] [rbp-190h]
  LONGLONG v244; // [rsp+160h] [rbp-188h]
  LONGLONG v245; // [rsp+168h] [rbp-180h] BYREF
  LONGLONG v246; // [rsp+170h] [rbp-178h] BYREF
  int v247; // [rsp+178h] [rbp-170h]
  LONGLONG v248; // [rsp+180h] [rbp-168h]
  int v249; // [rsp+188h] [rbp-160h]
  int v250; // [rsp+18Ch] [rbp-15Ch]
  __int64 v251; // [rsp+190h] [rbp-158h]
  __int64 v252; // [rsp+198h] [rbp-150h]
  __int64 v253; // [rsp+1A0h] [rbp-148h]
  __int64 v254; // [rsp+1A8h] [rbp-140h]
  _QWORD *v255; // [rsp+1B0h] [rbp-138h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+1B8h] [rbp-130h] BYREF
  LONGLONG v257; // [rsp+1C0h] [rbp-128h]
  LONGLONG v258; // [rsp+1C8h] [rbp-120h]
  LONGLONG v259; // [rsp+1D0h] [rbp-118h]
  __int64 v260; // [rsp+1D8h] [rbp-110h]
  signed __int64 v261; // [rsp+1E0h] [rbp-108h] BYREF
  __int64 v262; // [rsp+1E8h] [rbp-100h] BYREF
  LONGLONG v263; // [rsp+1F0h] [rbp-F8h]
  __int64 v264; // [rsp+1F8h] [rbp-F0h]
  __int64 v265; // [rsp+200h] [rbp-E8h]
  LONGLONG v266; // [rsp+208h] [rbp-E0h]
  LONGLONG v267; // [rsp+210h] [rbp-D8h]
  LONGLONG v268; // [rsp+218h] [rbp-D0h]
  unsigned int v269; // [rsp+220h] [rbp-C8h]
  __int64 v270; // [rsp+228h] [rbp-C0h]
  __int64 v271; // [rsp+230h] [rbp-B8h]
  __int64 v272; // [rsp+238h] [rbp-B0h]
  __int64 v273; // [rsp+240h] [rbp-A8h]
  __int64 v274; // [rsp+248h] [rbp-A0h]
  __int64 v275; // [rsp+250h] [rbp-98h] BYREF
  _QWORD *v276; // [rsp+258h] [rbp-90h]
  _QWORD *v277; // [rsp+260h] [rbp-88h]
  _QWORD *v278; // [rsp+268h] [rbp-80h]
  __int64 v279; // [rsp+270h] [rbp-78h] BYREF
  LARGE_INTEGER v280; // [rsp+278h] [rbp-70h]
  unsigned __int64 v281; // [rsp+280h] [rbp-68h]
  __int64 v282; // [rsp+288h] [rbp-60h]
  LONGLONG v283; // [rsp+290h] [rbp-58h]
  __int64 v284; // [rsp+298h] [rbp-50h]
  __int64 v285; // [rsp+2A0h] [rbp-48h]
  LONGLONG v286; // [rsp+2A8h] [rbp-40h]

  v12 = a3;
  v13 = a2;
  v14 = a1;
  Lbn = a4;
  v243 = 0LL;
  v200 = 0LL;
  Vbn = 0LL;
  v213 = 0LL;
  v245 = 0LL;
  v202 = 0LL;
  SectorCount = 0LL;
  v248 = 0LL;
  v201 = 0LL;
  v233 = 0LL;
  v221 = 0;
  v223 = 0;
  v194 = 0;
  v207 = 0;
  LOBYTE(v222) = 0;
  v208 = 0;
  v197 = 0;
  v199 = 0LL;
  v244 = 0LL;
  v225 = 0LL;
  LOWORD(v231) = 1;
  v15 = (_DWORD *)(a1 + 16);
  if ( a1 && (*v15 & 0x100000) != 0 || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) == 0 )
  {
    v16 = a7;
    v17 = a6;
  }
  else
  {
    v16 = a7;
    v17 = a6;
    SectorCountFromStartingLbn = (PLONGLONG)(a3 + 400);
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(a5, &bitmpsup_c1587, a1, v13, a3);
    v15 = (_DWORD *)(v14 + 16);
  }
  if ( *(_QWORD *)(v12 + 184) == *(_QWORD *)(v13[6] + 184LL)
    && *(_DWORD *)(v12 + 256) == 32
    && (!v14 || (*v15 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    SectorCountFromStartingLbn = (PLONGLONG)(v12 + 400);
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(a8, &bitmpsup_c1605, v14, v13, v12);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)v14, v13[9], 0);
  if ( (*((_DWORD *)v13 + 1) & 0x80u) != 0 )
  {
    NtfsScanEntireBitmap((__int64 **)v14, (__int64)v13, 10, 2);
  }
  if ( v16 )
  {
    v202 = *v16;
    Lbn = 0LL;
    SectorCountFromLbn = 0LL;
    v18 = FsRtlLookupBaseMcbEntry((PBASE_MCB)(v13 + 233), v202, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
       && (Lbn != -1 || SectorCountFromLbn < v17);
    v197 = v18;
    v234 = v18;
    if ( !a8 )
    {
      if ( v18 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, 0xC0000021, 0x40699u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)v14, 0xC0000021, 0LL, 0LL, 263833LL);
      }
      IsClearOrSet = NtfsRunIsClearOrSet(v14, (__int64)v13, v202, v17, 0, 0LL);
      v175 = IsClearOrSet;
      if ( IsClearOrSet < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)IsClearOrSet < 0xFFFFFFED
          && IsClearOrSet != -1073741802
          && IsClearOrSet != -1073741807
          && (unsigned int)(IsClearOrSet + 2147483643) > 1
          && IsClearOrSet != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, IsClearOrSet, 0x406A0u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)v14, v175, 0LL, 0LL, 263840LL);
      }
    }
    Vbn = a4;
    SectorCount = v17;
    *a11 = v17;
    v19 = v17 + a4 - 1;
    v241 = v17 + a4 - 1;
    LOBYTE(v19) = 0;
    LODWORD(v230) = v19;
    v206 = 0;
    v194 = 1;
    v198 = 1;
    v207 = 1;
    v235 = 1;
    v20 = 0;
    v196 = 0;
    v21 = v201;
    goto LABEL_13;
  }
  v65 = v17 + a4 - 1;
  v243 = v65;
  v282 = v65;
  LODWORD(v22) = a10;
  if ( !a10 )
  {
    v257 = 0LL;
    v258 = 0LL;
    v230 = 0LL;
    v66 = 0LL;
    v200 = 0LL;
    v251 = 0LL;
    v67 = *(_QWORD *)(v14 + 184);
    if ( !v67 || *(_QWORD *)(v67 + 80) != a3 || (v65 = v243, (*(_DWORD *)(v14 + 16) & 0x40000) != 0) )
    {
      v67 = 0LL;
    }
    v17 = 0LL;
    v257 = 0LL;
    v68 = a4;
    v258 = a4;
    while ( 1 )
    {
      if ( v68 > v65 || v68 < 0 )
      {
        v14 = a1;
        v12 = a3;
        LODWORD(v22) = 0;
        goto LABEL_136;
      }
      v69 = v65 - v68;
      if ( v69 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v70 = 0x7FFFFFFFFFFFFFFFLL;
        v251 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v70 = v69 + 1;
        v251 = v69 + 1;
      }
      v71 = 0;
      if ( v67 )
      {
        v71 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v67, v68, &v230, &v200, 0LL, 0LL, 0LL);
        if ( v71 && v230 != -1 )
        {
          v66 = v200;
          if ( v200 <= v70 )
          {
            goto LABEL_133;
          }
          goto LABEL_531;
        }
        v66 = v200;
      }
      if ( v71 )
      {
        if ( v66 < v70 )
        {
          v70 = v66;
        }
        v251 = v70;
      }
      if ( v67 && FsRtlLookupBaseMcbEntry((PBASE_MCB)(v67 + 40), v68, &v230, &v200, 0LL, 0LL, 0LL) && v230 != -1 )
      {
        break;
      }
      v72 = NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 400, v68, &v230, &v200, 0LL, 0LL, 0LL, 0LL);
      if ( !v72 || v230 == -1 )
      {
        if ( v72 )
        {
          goto LABEL_132;
        }
        v73 = *(_DWORD *)(a3 + 200);
        if ( (v73 & 8) != 0
          || (v73 & 0x200) == 0
          || v68 >= *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL) )
        {
          goto LABEL_531;
        }
        if ( !(unsigned __int8)NtfsLookupAllocation(a1, a3, v68, &v230, &v200) )
        {
LABEL_132:
          v66 = v200;
          if ( v200 <= v70 )
          {
LABEL_133:
            v17 += v66;
            v257 = v17;
            goto LABEL_134;
          }
LABEL_531:
          v66 = v70;
          v200 = v70;
          goto LABEL_133;
        }
        v66 = v200;
LABEL_134:
        v68 += v66;
        v258 = v68;
        v65 = v243;
      }
      else
      {
        v66 = v200;
        v68 += v200;
        v258 = v68;
        v65 = v243;
      }
    }
    v66 = v200;
    goto LABEL_134;
  }
LABEL_136:
  NtfsCheckForAvailableSpace(v14, (__int64)v13, v12, v17, 1);
  if ( v13[38] < v17 + v13[39] )
  {
    *(_DWORD *)(v14 + 384) = 5;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, 0xC0000188, 0x406CFu);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)v14, 0xC0000188, 0LL, 0LL, 263887LL);
  }
  v47 = Lbn;
  if ( v12 == v13[6] )
  {
    v176 = (unsigned __int8)v222;
    if ( Lbn << *((_BYTE *)v13 + 488) == *(_QWORD *)(v12 + 24) )
    {
      v176 = 1;
    }
    v222 = v176;
    v236 = v176;
  }
  v74 = Lbn + *a11 - 1;
  v241 = v74;
  v27 = 0;
  if ( !(_BYTE)v22 )
  {
    v259 = 0LL;
    v260 = 0LL;
    v215 = 0LL;
    v75 = 0LL;
    v199 = 0LL;
    v252 = 0LL;
    v76 = *(_QWORD *)(v14 + 184);
    if ( !v76 || *(_QWORD *)(v76 + 80) != v12 || (*(_DWORD *)(v14 + 16) & 0x40000) != 0 )
    {
      v76 = 0LL;
    }
    v58 = 0LL;
    v200 = 0LL;
    v259 = 0LL;
    v77 = Lbn;
    while ( 1 )
    {
      v260 = v77;
      if ( v77 > v74 || v77 < 0 )
      {
        v267 = v58;
        v12 = a3;
        LODWORD(v22) = a10;
        v47 = Lbn;
        goto LABEL_72;
      }
      v78 = v74 - v77;
      if ( v74 - v77 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v79 = 0x7FFFFFFFFFFFFFFFLL;
        v252 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v79 = v78 + 1;
        v252 = v78 + 1;
      }
      v80 = 0;
      if ( v76 )
      {
        v80 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v76, v77, &v215, &v199, 0LL, 0LL, 0LL);
        if ( v80 && v215 != -1 )
        {
          v75 = v199;
          if ( v199 <= v79 )
          {
            goto LABEL_156;
          }
          goto LABEL_550;
        }
        v75 = v199;
      }
      if ( v80 )
      {
        if ( v75 < v79 )
        {
          v79 = v75;
        }
        v252 = v79;
      }
      if ( v76 && FsRtlLookupBaseMcbEntry((PBASE_MCB)(v76 + 40), v77, &v215, &v199, 0LL, 0LL, 0LL) && v215 != -1 )
      {
        break;
      }
      v81 = NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 400, v77, &v215, &v199, 0LL, 0LL, 0LL, 0LL);
      if ( !v81 || v215 == -1 )
      {
        if ( v81 )
        {
          goto LABEL_155;
        }
        v82 = *(_DWORD *)(a3 + 200);
        if ( (v82 & 8) != 0
          || (v82 & 0x200) == 0
          || v77 >= *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL) )
        {
          goto LABEL_550;
        }
        if ( !(unsigned __int8)NtfsLookupAllocation(v14, a3, v77, &v215, &v199) )
        {
LABEL_155:
          v75 = v199;
          if ( v199 <= v79 )
          {
LABEL_156:
            v58 = v75 + v200;
            v200 = v58;
            v259 = v58;
            goto LABEL_157;
          }
LABEL_550:
          v75 = v79;
          v199 = v79;
          goto LABEL_156;
        }
        v75 = v199;
        v58 = v200;
LABEL_157:
        v77 += v75;
        v74 = v241;
        v27 = 0;
      }
      else
      {
        v75 = v199;
        v58 = v200;
        v77 += v199;
        v74 = v241;
        v27 = 0;
      }
    }
    v75 = v199;
    v58 = v200;
    goto LABEL_157;
  }
  v58 = v17;
  v200 = v17;
  v267 = v17;
  v201 = -1LL;
  v233 = -1LL;
LABEL_72:
  v48 = *(_QWORD *)(v12 + 184);
  v49 = *(_DWORD *)(v48 + 4);
  if ( (v49 & 0x8000) != 0 )
  {
    goto LABEL_558;
  }
  if ( (v49 & 0x100) != 0 )
  {
    v51 = *(_QWORD *)(v48 + 96);
    v38 = *(_QWORD *)(v51 + 536);
    goto LABEL_78;
  }
  v50 = *(_BYTE *)(v48 + 232);
  if ( v50 == 1 )
  {
LABEL_558:
    v51 = *(_QWORD *)(v48 + 96);
  }
  else
  {
    v51 = *(_QWORD *)(v48 + 96);
    if ( v50 == 2 )
    {
      v38 = *(_QWORD *)(v51 + 536);
      goto LABEL_78;
    }
    if ( dword_140099F2C == 2 )
    {
      v38 = *(_QWORD *)(v51 + 536);
      goto LABEL_78;
    }
  }
  v38 = *(_QWORD *)(v51 + 528);
LABEL_78:
  v199 = v38;
  if ( !v38 )
  {
    v38 = *(_QWORD *)(v51 + 536);
    v199 = v38;
    if ( !v38 )
    {
      v38 = *(_QWORD *)(v51 + 528);
      v199 = v38;
    }
  }
  v266 = v38;
  v52 = v13[67];
  v244 = v52;
  if ( v52 == v38 )
  {
    v52 = v13[66];
    v244 = v52;
  }
  v283 = v52;
  LODWORD(v230) = (_BYTE)v22 == 0;
  v206 = (_BYTE)v22 == 0;
  v53 = v221;
  while ( 2 )
  {
    if ( v53 >= 0x80 && !a5 )
    {
      goto LABEL_221;
    }
    if ( !(_BYTE)v22 || v58 <= 0 )
    {
      v205 = 0;
      v263 = 0LL;
      v240 = 0LL;
      v224 = 0LL;
      v253 = 0LL;
      v54 = *(_QWORD *)(v14 + 184);
      if ( !v54 || *(_QWORD *)(v54 + 80) != v12 || (*(_DWORD *)(a1 + 16) & 0x40000) != 0 )
      {
        v54 = 0LL;
      }
      v55 = 0;
      v205 = 0;
      v56 = v47;
      while ( 1 )
      {
        v263 = v56;
        if ( v56 > v74 || v56 < 0 )
        {
LABEL_90:
          LODWORD(v230) = v55;
          v206 = v55;
          v12 = a3;
          v57 = v55 == 0;
          LODWORD(v22) = a10;
          if ( !v57 )
          {
            v14 = a1;
            v58 = v200;
            v47 = Lbn;
            goto LABEL_92;
          }
LABEL_484:
          v53 = v221;
LABEL_221:
          v104 = v223;
          goto LABEL_241;
        }
        v95 = v74 - v56;
        if ( v74 - v56 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v96 = 0x7FFFFFFFFFFFFFFFLL;
          v253 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v96 = v95 + 1;
          v253 = v95 + 1;
        }
        v97 = 0;
        if ( v54 )
        {
          v97 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v54, v56, &v240, &v224, 0LL, 0LL, 0LL);
          if ( v97 )
          {
            if ( v240 != -1 )
            {
              break;
            }
          }
        }
        if ( v97 )
        {
          if ( v224 < v96 )
          {
            v96 = v224;
          }
          v253 = v96;
        }
        if ( v54 && FsRtlLookupBaseMcbEntry((PBASE_MCB)(v54 + 40), v56, &v240, &v224, 0LL, 0LL, 0LL) && v240 != -1 )
        {
          if ( v55 )
          {
LABEL_276:
            v27 = 0;
            goto LABEL_90;
          }
          goto LABEL_205;
        }
        v98 = NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 400, v56, &v240, &v224, 0LL, 0LL, 0LL, 0LL);
        if ( !v98 || v240 == -1 )
        {
          if ( !v98 )
          {
            v99 = *(_DWORD *)(a3 + 200);
            if ( (v99 & 8) != 0
              || (v99 & 0x200) == 0
              || v56 >= *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL) )
            {
LABEL_284:
              v224 = v96;
              goto LABEL_198;
            }
            if ( (unsigned __int8)NtfsLookupAllocation(a1, a3, v56, &v240, &v224) )
            {
              goto LABEL_205;
            }
          }
          if ( v224 > v96 )
          {
            goto LABEL_284;
          }
LABEL_198:
          if ( !v55 )
          {
            Vbn = v56;
            v213 = v224;
            v245 = v224;
            v246 = 0LL;
            v262 = 0LL;
            v261 = 0LL;
            v100 = -1LL;
            v254 = -1LL;
            if ( !v56 )
            {
              goto LABEL_204;
            }
            v101 = a3;
            if ( *(_DWORD *)(a3 + 256) == 128
              && *(_BYTE *)(a3 + 460)
              && (((1 << *(_BYTE *)(a3 + 462)) - 1) & (unsigned __int64)v56) == 0 )
            {
              if ( !(unsigned __int8)NtfsIsCompressionUnitFullyAllocated(a1, a3, v56 - 1, 0, &v261) )
              {
                if ( v261 > 0
                  && (unsigned __int8)NtfsLookupAllocation(
                                        a1,
                                        a3,
                                        v56 + v261 - (1LL << *(_BYTE *)(a3 + 462)) - 1,
                                        &v246,
                                        &v262) )
                {
LABEL_203:
                  v100 = v246 + 1;
                  v254 = v246 + 1;
                }
LABEL_204:
                v233 = v100;
                v55 = 1;
                v205 = 1;
                v201 = v233;
                goto LABEL_205;
              }
              v101 = a3;
            }
            if ( (unsigned __int8)NtfsLookupAllocation(a1, v101, v56 - 1, &v246, &v262) )
            {
              goto LABEL_203;
            }
            goto LABEL_204;
          }
          v213 += v224;
          v245 = v213;
LABEL_205:
          v56 += v224;
          v74 = v241;
          v27 = 0;
        }
        else
        {
          if ( v55 )
          {
            goto LABEL_276;
          }
          v56 += v224;
          v74 = v241;
          v27 = 0;
        }
      }
      if ( v224 > v96 )
      {
        goto LABEL_284;
      }
      goto LABEL_198;
    }
LABEL_92:
    if ( (_BYTE)v22 )
    {
      v39 = v47;
      Vbn = v47;
      v59 = v58;
      v213 = v58;
      v245 = v58;
      if ( !v58 )
      {
        goto LABEL_484;
      }
    }
    else
    {
      v39 = Vbn;
      v59 = v213;
    }
    v60 = *(_QWORD *)(v12 + 552);
    if ( v39 < v60 )
    {
      v144 = v60 - v39;
      if ( v59 < v60 - v39 )
      {
        v144 = v59;
      }
      v213 = v144;
      v245 = v144;
      v40 = 1;
    }
    else
    {
      v40 = *(_BYTE *)(v12 + 550) == 0;
    }
    v189 = v40;
    if ( v40 || v39 >= v60 && (((1LL << *(_BYTE *)(v12 + 551)) - 1) & (v39 - v60)) != 0 )
    {
      v61 = v201;
    }
    else
    {
      v61 = -1LL;
      v201 = -1LL;
      v233 = -1LL;
    }
    v196 = 1;
    if ( !v194 )
    {
      ++*(_DWORD *)(v13[101] + 448LL);
      *(_QWORD *)(v13[101] + 472LL) += v58;
      if ( v61 != -1 )
      {
        ++*(_DWORD *)(v13[101] + 456LL);
      }
    }
    i = v13[101];
    ++*(_DWORD *)(i + 452);
    LOBYTE(v22) = 0;
    LODWORD(v215) = v22;
    v192 = 0;
    v194 = 1;
    v198 = 1;
    if ( v61 == -1 )
    {
      goto LABEL_53;
    }
    v270 = 0LL;
    v62 = -1LL;
    v225 = -1LL;
    v232 = -1LL;
    if ( v38 && *(_QWORD *)(v38 + 32) )
    {
      for ( i = *(_QWORD *)(v38 + 72); i != v38 + 72; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(i + 32) && v61 >= *(_QWORD *)(i + 16) && v61 <= *(_QWORD *)(i + 24) )
        {
          v62 = v61;
          v225 = v61;
          v232 = v61;
          v270 = i;
          break;
        }
      }
    }
    if ( v62 == -1 )
    {
      goto LABEL_53;
    }
    v63 = 0LL;
    v271 = 0LL;
    v272 = 0LL;
    v284 = 0x7FFFFFFFFFFFFFFFLL;
    v228 = 0;
    v37 = 0;
    v218 = 0;
    v195 = 0;
    for ( j = 31; ; --j )
    {
      v195 = j;
      if ( j < 0 )
      {
        break;
      }
      v63 = *(_QWORD *)(v38 + 8LL * j + 168);
      v271 = v63;
      if ( v63 )
      {
        v238 = 0;
        v214 = 0;
        v217 = 0;
        v209 = 0;
        LODWORD(v22) = *(unsigned __int16 *)(v63 + 60);
        v214 = *(_WORD *)(v63 + 60);
        while ( v27 != (_WORD)v22 )
        {
          v23 = (v27 + (unsigned int)(unsigned __int16)v22) >> 1;
          v24 = (__int64 *)(*(_QWORD *)(v63 + 8) + 24LL * (unsigned __int16)v23);
          v25 = v24[1];
          if ( v25 )
          {
            i = *v24;
            if ( v62 < *v24 )
            {
              LODWORD(v22) = (unsigned __int16)v23;
              v214 = v23;
            }
            else
            {
              i += v25;
              if ( v62 < i )
              {
                v27 = (v27 + (unsigned int)(unsigned __int16)v22) >> 1;
                v209 = v23;
                v37 = 1;
                goto LABEL_42;
              }
              v27 = v23 + 1;
              v209 = v23 + 1;
            }
          }
          else
          {
            v227 = 0;
            v203 = 0;
            v28 = 0;
            v216 = 0;
            v29 = 0LL;
            v30 = *(_WORD *)(v63 + 64);
            v31 = *(_QWORD *)(v63 + 32);
            if ( v30 )
            {
              v32 = 0;
              v203 = 0;
              v33 = v30 - 1;
              v227 = v30 - 1;
              while ( 1 )
              {
                while ( 1 )
                {
                  v34 = (v33 + (unsigned int)v32) >> 1;
                  if ( (unsigned __int16)v23 >= *(_WORD *)(v31 + 4LL * (unsigned __int16)v34) )
                  {
                    break;
                  }
                  if ( v32 == v33 )
                  {
                    goto LABEL_33;
                  }
                  v33 = (v33 + (unsigned int)v32) >> 1;
                  v227 = v34;
                }
                if ( (unsigned __int16)v23 <= *(_WORD *)(v31 + 4LL * (unsigned __int16)v34 + 2) )
                {
                  break;
                }
                v32 = v34 + 1;
                v203 = v34 + 1;
                if ( (unsigned __int16)(v34 + 1) > v33 )
                {
                  goto LABEL_33;
                }
              }
              v28 = 1;
              v216 = 1;
              v32 = (v33 + (unsigned int)v32) >> 1;
              v203 = v34;
LABEL_33:
              if ( v32 == v30 )
              {
                v32 = v30 - 1;
                v203 = v30 - 1;
              }
              else if ( v32 )
              {
                if ( !v28 )
                {
                  v102 = *(unsigned __int16 *)(v31 + 4LL * v32 - 2);
                  if ( (unsigned __int16)v23 <= (unsigned __int16)v102
                    || (unsigned __int16)(*(_WORD *)(v31 + 4LL * v32) - v23) > (unsigned __int16)v23 - v102 )
                  {
                    v203 = --v32;
                  }
                }
              }
              v29 = (unsigned __int16 *)(v31 + 4LL * v32);
            }
            v35 = v29[1];
            v36 = *v29;
            i = *(unsigned __int16 *)(v63 + 62);
            if ( v35 + 1 >= (unsigned int)i )
            {
              LODWORD(v22) = (unsigned __int16)v36;
              v214 = v36;
            }
            else if ( (_WORD)v36
                   && (i = 3 * v36,
                       v62 < *(_QWORD *)(*(_QWORD *)(v63 + 8) + 24 * v36 - 24)
                           + *(_QWORD *)(*(_QWORD *)(v63 + 8) + 24 * v36 - 16)) )
            {
              LODWORD(v22) = (unsigned __int16)v36;
              v214 = v36;
            }
            else
            {
              v27 = v35 + 1;
              v209 = v35 + 1;
            }
          }
        }
        v37 = v217;
LABEL_42:
        v238 = v27;
        if ( v37 )
        {
          i = *(_QWORD *)(*(_QWORD *)(v63 + 8) + 24LL * v27 + 8);
          v272 = i;
        }
        v228 = v27;
        v218 = v37;
        if ( v37 )
        {
          v38 = v199;
          break;
        }
        v38 = v199;
        v27 = 0;
      }
    }
    if ( v37 )
    {
      i = 3LL * v228;
      v113 = (LONGLONG *)(*(_QWORD *)(v63 + 8) + 24LL * v228);
      v202 = *v113;
      SectorCount = v113[1];
    }
    else
    {
      v195 = 0;
    }
    if ( !v37 )
    {
      v14 = a1;
LABEL_50:
      v12 = a3;
      goto LABEL_51;
    }
    v273 = 0LL;
    v225 = -1LL;
    v232 = -1LL;
    if ( v38 && *(_QWORD *)(v38 + 32) && SectorCount )
    {
      for ( i = *(_QWORD *)(v38 + 72); i != v38 + 72; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(i + 32) )
        {
          v121 = *(_QWORD *)(i + 16);
          if ( v201 + SectorCount > v121 && v201 <= *(_QWORD *)(i + 24) )
          {
            v122 = v201;
            if ( v201 < v121 )
            {
              v122 = *(_QWORD *)(i + 16);
            }
            v225 = v122;
            v232 = v122;
            v273 = i;
            break;
          }
        }
      }
    }
    v14 = a1;
    if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
    {
      TPMappedRange = NtfsQueryTPMappedRange(a1, v202, SectorCount);
      v146 = TPMappedRange;
      if ( TPMappedRange < SectorCount )
      {
        NtfsRemoveCachedRun(a1, (__int64)v13, TPMappedRange + v202, SectorCount - TPMappedRange);
        SectorCount = v146;
      }
    }
    if ( !SectorCount )
    {
      goto LABEL_50;
    }
    ++*(_DWORD *)(v13[101] + 460LL);
    v123 = SectorCount;
    v124 = v200 < SectorCount;
    if ( v200 > SectorCount )
    {
      if ( SectorCount < v213 )
      {
        goto LABEL_300;
      }
      v124 = v200 < SectorCount;
    }
    if ( !v124 || (v123 = v200, v200 >= v213) )
    {
      v123 = v213;
    }
LABEL_300:
    v125 = v13[101];
    i = *(_QWORD *)(v125 + 480) + v123;
    *(_QWORD *)(v125 + 480) = i;
    v12 = a3;
    if ( *(_DWORD *)(a3 + 256) != 160
      || (i = SectorCount * *((unsigned int *)v13 + 89), i >= *(unsigned int *)(a3 + 736)) )
    {
      LOBYTE(v22) = 1;
      LODWORD(v215) = v22;
      v192 = 1;
      goto LABEL_52;
    }
LABEL_51:
    LOBYTE(v22) = v215;
LABEL_52:
    v39 = Vbn;
    v40 = v189;
LABEL_53:
    if ( v40 || !NtfsIsAlignmentMandatory(v12) || (v136 = *(_QWORD *)(v12 + 552), v39 < v136) )
    {
      v41 = v201;
    }
    else
    {
      i = *(unsigned __int8 *)(v12 + 551);
      v137 = v39 - v136;
      v41 = v201;
      if ( (((1LL << i) - 1) & v137) != 0 && v201 != -1 && !(_BYTE)v22 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, 0xC00004A5, 0x407D3u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)v14, 0xC00004A5, 0LL, 0LL, 264147LL);
      }
    }
    while ( 1 )
    {
      v42 = v222;
      if ( (_BYTE)v22 || (_BYTE)v222 )
      {
        goto LABEL_56;
      }
      if ( *(_DWORD *)(v12 + 256) == 160 )
      {
        v83 = 0;
        v247 = 0;
        v84 = 0;
      }
      else
      {
        v83 = 1;
        v247 = 1;
        v84 = 1;
      }
      v85 = 0LL;
      if ( !v40 )
      {
        v85 = a3;
      }
      v43 = v213;
      v86 = v213;
      v274 = v213;
      v211 = 0;
      v191 = 0;
      if ( !v85 )
      {
        goto LABEL_164;
      }
      v87 = *(_BYTE *)(v85 + 550);
      if ( !v87 )
      {
        goto LABEL_164;
      }
      i = *(_QWORD *)(v85 + 552);
      if ( v39 < i )
      {
        break;
      }
LABEL_165:
      v88 = *(_QWORD *)(v38 + 8LL * v87 + 168);
      if ( !v88 )
      {
        LOBYTE(v41) = 0;
        v191 = 0;
        goto LABEL_507;
      }
      v275 = v41;
      v210[0] = 0;
      v193 = 0;
      v89 = NtfsPositionCachedLcnByLength(v88, v86, &v275, 0LL, 1, v210);
      v41 = v89;
      v193 = v89;
      v90 = v210[0];
      if ( v89 )
      {
        goto LABEL_167;
      }
      v114 = *(_WORD *)(v88 + 62);
      if ( v210[0] >= v114 )
      {
        if ( !v83 || !v114 )
        {
          goto LABEL_167;
        }
        v90 = v114 - 1;
        v210[0] = v114 - 1;
      }
      LOBYTE(v41) = 1;
      v193 = 1;
      i = v90;
      if ( *(_WORD *)(*(_QWORD *)(v88 + 16) + 2LL * v90) != 0xFFFF )
      {
        goto LABEL_167;
      }
      i = 0LL;
      v229 = 0;
      v204 = 0;
      v115 = 0;
      v219 = 0;
      v116 = 0LL;
      v117 = *(unsigned __int16 *)(v88 + 66);
      v118 = *(_QWORD *)(v88 + 40);
      if ( (_WORD)v117 )
      {
        v119 = 0;
        v204 = 0;
        i = (unsigned int)(v117 - 1);
        v229 = v117 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v120 = ((unsigned __int16)i + (unsigned int)v119) >> 1;
            if ( v90 >= *(_WORD *)(v118 + 4LL * (unsigned __int16)v120) )
            {
              break;
            }
            if ( v119 == (_WORD)i )
            {
              goto LABEL_361;
            }
            i = (unsigned __int16)v120;
            v229 = v120;
          }
          if ( v90 <= *(_WORD *)(v118 + 4LL * (unsigned __int16)v120 + 2) )
          {
            break;
          }
          v119 = v120 + 1;
          v204 = v120 + 1;
          if ( (unsigned __int16)(v120 + 1) > (unsigned __int16)i )
          {
            goto LABEL_361;
          }
        }
        v115 = 1;
        v219 = 1;
        v119 = ((unsigned __int16)i + (unsigned int)v119) >> 1;
        v204 = v120;
LABEL_361:
        if ( v119 == (_WORD)v117 )
        {
          v119 = v117 - 1;
          v204 = v117 - 1;
        }
        else if ( v119 )
        {
          if ( !v115 )
          {
            v143 = *(unsigned __int16 *)(v118 + 4LL * v119 - 2);
            if ( v90 <= (unsigned __int16)v143
              || (i = (unsigned int)v90 - v143, (unsigned __int16)(*(_WORD *)(v118 + 4LL * v119) - v90) > (int)i) )
            {
              v204 = --v119;
            }
          }
        }
        v116 = (_WORD *)(v118 + 4LL * v119);
      }
      if ( *v116 )
      {
        v90 = *v116 - 1;
        v210[0] = v90;
LABEL_167:
        if ( (_BYTE)v41 )
        {
          i = *(_QWORD *)(v88 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v88 + 16) + 2LL * v90);
          v202 = *(_QWORD *)i;
          SectorCount = *(_QWORD *)(i + 8);
          v211 = v90;
        }
        goto LABEL_169;
      }
      LOBYTE(v41) = 0;
      v193 = 0;
LABEL_169:
      v191 = v41;
      if ( (_BYTE)v41 )
      {
        goto LABEL_170;
      }
      v38 = v199;
LABEL_507:
      if ( v87 )
      {
        for ( k = *(_BYTE *)(v85 + 551); k < v87; ++k )
        {
          v178 = *(_QWORD *)(v38 + 8LL * k + 168);
          if ( v178 )
          {
            LOBYTE(SectorCountFromStartingLbn) = v83;
            v179 = NtfsLookupCachedLcnByLength(i, v178, v41);
            v41 = v179;
            v191 = v179;
            if ( v179 )
            {
              goto LABEL_511;
            }
          }
        }
        if ( !NtfsIsAlignmentMandatory(v85) )
        {
          for ( m = 0; m < *(char *)(v85 + 551); ++m )
          {
            v181 = *(_QWORD *)(v38 + 8LL * m + 168);
            if ( v181 )
            {
              LOBYTE(SectorCountFromStartingLbn) = v83;
              v182 = NtfsLookupCachedLcnByLength(i, v181, v41);
              v41 = v182;
              v191 = v182;
              if ( v182 )
              {
                goto LABEL_511;
              }
            }
          }
        }
      }
      while ( ++v87 <= 31 )
      {
        v173 = *(_QWORD *)(v38 + 8LL * v87 + 168);
        if ( v173 )
        {
          LOBYTE(SectorCountFromStartingLbn) = v83;
          v183 = NtfsLookupCachedLcnByLength(i, v173, v41);
          v41 = v183;
          v191 = v183;
          if ( v183 )
          {
            break;
          }
        }
      }
LABEL_511:
      if ( !(_BYTE)v41 )
      {
        v38 = v199;
        v13 = a2;
        v12 = a3;
        LOBYTE(v22) = v215;
        v42 = v222;
LABEL_56:
        v43 = v213;
        goto LABEL_57;
      }
LABEL_170:
      v276 = 0LL;
      v225 = -1LL;
      v232 = -1LL;
      v38 = v199;
      if ( v199 && *(_QWORD *)(v199 + 32) && SectorCount )
      {
        for ( n = *(_QWORD **)(v199 + 72); n != (_QWORD *)(v199 + 72); n = (_QWORD *)*n )
        {
          if ( n[4] )
          {
            v92 = n[2];
            if ( v202 + SectorCount > v92 && v202 <= n[3] )
            {
              v93 = v202;
              if ( v202 < v92 )
              {
                v93 = n[2];
              }
              v225 = v93;
              v232 = v93;
              v276 = n;
              break;
            }
          }
        }
      }
      v13 = a2;
      v22 = a2[187];
      i = v202;
      if ( v202 < v22 && (v94 = a2[186], i = SectorCount + v202, SectorCount + v202 > v94) )
      {
        v255 = 0LL;
        v264 = 0LL;
        v265 = 0LL;
        if ( v22 != v94 )
        {
          for ( ii = (_QWORD *)a2[64]; ii != a2 + 64; ii = (_QWORD *)*ii )
          {
            v127 = ii - 1;
            v128 = 0LL;
            v255 = 0LL;
            do
            {
              v129 = v22 - 1;
              v130 = 0;
              v220 = 0;
              v285 = 0LL;
              v131 = -1LL;
              v264 = -1LL;
              v132 = 0LL;
              v265 = 0LL;
              if ( ii != (_QWORD *)8 && v127[4] )
              {
                v133 = v128;
                if ( !v128 )
                {
                  v133 = v127 + 9;
                }
                while ( 1 )
                {
                  v133 = (_QWORD *)*v133;
                  if ( v133 == v127 + 9 )
                  {
                    break;
                  }
                  if ( v133[4] )
                  {
                    v134 = v133[2];
                    if ( v129 >= v134 )
                    {
                      i = v133[3];
                      if ( v94 <= i )
                      {
                        if ( (_QWORD *)*v133 != v127 + 9 )
                        {
                          v130 = v129 > i;
                          v220 = v129 > i;
                        }
                        v131 = v94;
                        if ( v94 < v134 )
                        {
                          v131 = v134;
                        }
                        v135 = v22 - 1;
                        if ( v129 > i )
                        {
                          v135 = i;
                        }
                        v264 = v131;
                        v132 = v135 - v131 + 1;
                        v265 = v132;
                        i = (__int64)&v255;
                        v255 = v133;
                        v128 = v133;
                        break;
                      }
                    }
                  }
                }
              }
              if ( v131 == -1 )
              {
                break;
              }
              NtfsRemoveCachedRunInTier(a1, (__int64)(ii - 1), v131, v132);
            }
            while ( v130 );
          }
          v38 = v199;
        }
        v12 = a3;
        LOBYTE(v22) = v215;
        v40 = v189;
        v39 = Vbn;
        v41 = v201;
      }
      else
      {
        LOBYTE(v22) = 1;
        LODWORD(v215) = v22;
        v192 = 1;
        if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
        {
          v147 = NtfsQueryTPMappedRange(a1, v202, SectorCount);
          v148 = v147;
          if ( v147 < SectorCount )
          {
            NtfsRemoveCachedRun(a1, (__int64)a2, v147 + v202, SectorCount - v147);
            SectorCount = v148;
            LOBYTE(v22) = v148 != 0;
            LODWORD(v215) = v148 != 0;
            v192 = v148 != 0;
          }
        }
        v12 = a3;
        v40 = v189;
        v39 = Vbn;
        v41 = v201;
      }
    }
    if ( v213 <= v39 - i )
    {
LABEL_164:
      v87 = 0;
      goto LABEL_165;
    }
    if ( v84 )
    {
      v86 = v39 - i;
      v274 = v39 - i;
      goto LABEL_164;
    }
    v13 = a2;
    v12 = a3;
    LOBYTE(v22) = v215;
    v42 = v222;
LABEL_57:
    v44 = v200;
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 184) + 4LL) & 4) != 0 )
    {
      if ( (_BYTE)v22 )
      {
        if ( SectorCount >= v200 >> 1 || v248 > 0 && v248 < v200 )
        {
          goto LABEL_58;
        }
        v192 = 0;
      }
LABEL_216:
      v103 = v42 != 0 ? 2 : 0;
      v242 = v103;
      v20 = 0;
      v196 = 0;
      if ( Lbn < 0 || v243 < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000183, 0x40877u);
        }
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      if ( Lbn > v243 && (!*(_DWORD *)(v12 + 452) || (Lbn & (-1 << *(_BYTE *)(v12 + 462))) > a4) )
      {
        v53 = 128;
        v249 = 128;
        LOBYTE(v22) = a10;
        goto LABEL_221;
      }
      v149 = v201;
      if ( v201 == -1 )
      {
        v149 = v13[620];
        v201 = v149;
        v233 = v149;
        if ( v149 >= v13[186] )
        {
          if ( v149 < v13[187] )
          {
            v149 = v13[187];
          }
          v201 = v149;
          v233 = v149;
        }
      }
      else
      {
        v103 |= 1u;
        v242 = v103;
      }
      v277 = 0LL;
      v150 = -1LL;
      v225 = -1LL;
      v232 = -1LL;
      if ( v38 && *(_QWORD *)(v38 + 32) )
      {
        for ( jj = *(_QWORD **)(v38 + 72); jj != (_QWORD *)(v38 + 72); jj = (_QWORD *)*jj )
        {
          if ( jj[4] && v149 >= jj[2] && v149 <= jj[3] )
          {
            v150 = v149;
            v225 = v149;
            v232 = v149;
            v277 = jj;
            break;
          }
        }
      }
      if ( v150 == -1 )
      {
        v152 = 0LL;
        v201 = 0LL;
        v233 = 0LL;
        for ( kk = *(_QWORD **)(v38 + 72); kk != (_QWORD *)(v38 + 72); kk = (_QWORD *)*kk )
        {
          if ( kk[4] )
          {
            v152 = kk[2];
            v201 = v152;
            v233 = v152;
            break;
          }
        }
      }
      else
      {
        v152 = v201;
      }
      if ( !v244 || v38 == v244 )
      {
        v103 |= 8u;
        v242 = v103;
      }
      v14 = a1;
      FreeBitmapRun = NtfsFindFreeBitmapRun(a1, (__int64)v13, v38, v43, v152, v103, &v202, &SectorCount);
      v154 = v248;
      if ( !v248 )
      {
        v154 = SectorCount;
      }
      v248 = v154;
      v286 = v154;
      v208 = 1;
      v237 = 1;
      ++*(_DWORD *)(v13[101] + 468LL);
      v155 = SectorCount;
      v43 = v213;
      v156 = v44 < SectorCount;
      if ( v44 > SectorCount )
      {
        if ( SectorCount < v213 )
        {
          goto LABEL_423;
        }
        v156 = v44 < SectorCount;
      }
      if ( v156 && v44 < v213 )
      {
        v155 = v44;
      }
      else
      {
        v155 = v213;
      }
LABEL_423:
      *(_QWORD *)(v13[101] + 496LL) += v155;
      if ( SectorCount )
      {
        v278 = 0LL;
        v225 = -1LL;
        v232 = -1LL;
        if ( v38 && *(_QWORD *)(v38 + 32) )
        {
          for ( mm = *(_QWORD **)(v38 + 72); mm != (_QWORD *)(v38 + 72); mm = (_QWORD *)*mm )
          {
            if ( mm[4] )
            {
              v158 = mm[2];
              if ( v202 + SectorCount > v158 && v202 <= mm[3] )
              {
                v159 = v202;
                if ( v202 < v158 )
                {
                  v159 = mm[2];
                }
                v225 = v159;
                v232 = v159;
                v278 = mm;
                break;
              }
            }
          }
        }
        if ( (_BYTE)v222 )
        {
          v21 = v201;
          if ( v202 == v201 )
          {
            goto LABEL_64;
          }
          v279 = 0LL;
          v250 = 8;
          v161 = 8;
          if ( v13[38] < (__int64)v13[37] >> 4 )
          {
            v161 = 9;
          }
          v250 = v161;
          NtfsScanEntireBitmap((__int64 **)a1, (__int64)v13, v161, 3);
          v202 = NtfsInitializeMftZone(a1, (__int64)v13, &v279, (char *)&SectorCount);
          if ( !SectorCount )
          {
            NtfsAllocateDiskFullContext(a1, v213 << *((_BYTE *)v13 + 488), 0x26E00040968LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x40969u);
            }
            NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 264553LL);
          }
        }
        else
        {
          if ( !FreeBitmapRun )
          {
            goto LABEL_63;
          }
          if ( NtfsReduceMftZone(a1, (__int64)v13) )
          {
            SectorCount = 0LL;
            NtfsFindFreeBitmapRun(a1, (__int64)v13, v38, v213, v13[187], 8u, &v202, &SectorCount);
            if ( !SectorCount )
            {
              if ( (_WORD)v231 != 1 || (v160 = v244) == 0 )
              {
                NtfsAllocateDiskFullContext(a1, v213 << *((_BYTE *)v13 + 488), 0x26D00040927LL);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x40928u);
                }
                NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 264488LL);
              }
LABEL_590:
              v231 = 2;
              v239 = 2;
              v38 = v160;
              v199 = v160;
              v266 = v160;
              v58 = v200;
              v47 = Lbn;
              v53 = v221;
              goto LABEL_252;
            }
          }
          v21 = v201;
        }
        v43 = v213;
        goto LABEL_64;
      }
      if ( (_WORD)v231 != 1 || (v160 = v244) == 0 )
      {
        NtfsAllocateDiskFullContext(a1, v43 << *((_BYTE *)v13 + 488), 0x26C000408EBLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x408ECu);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000007F, 0LL, 0LL, 264428LL);
      }
      goto LABEL_590;
    }
LABEL_58:
    if ( !(_BYTE)v22 )
    {
      goto LABEL_216;
    }
    ++*(_DWORD *)(v13[101] + 464LL);
    v45 = SectorCount;
    v46 = v44 < SectorCount;
    if ( v44 <= SectorCount )
    {
      goto LABEL_60;
    }
    if ( SectorCount >= v43 )
    {
      v46 = v44 < SectorCount;
LABEL_60:
      if ( !v46 || (v45 = v44, v44 >= v43) )
      {
        v45 = v43;
      }
    }
    *(_QWORD *)(v13[101] + 488LL) += v45;
    v14 = a1;
    v20 = v196;
LABEL_63:
    v21 = v201;
LABEL_64:
    if ( SectorCount > v44 )
    {
      SectorCount = v44;
    }
    if ( SectorCount > v43 )
    {
      SectorCount = v43;
    }
LABEL_13:
    if ( SectorCount + v202 > v13[671] )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, 0xC0000021, 0x409AEu);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)v14, 0xC0000021, 0LL, 0LL, 264622LL);
    }
    if ( v13[1018] )
    {
      v171 = NtfsSetTPMap(v14, v202, SectorCount, 0);
      v172 = v171;
      if ( v171 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v171 < 0xFFFFFFED
          && v171 != -1073741802
          && v171 != -1073741807
          && (unsigned int)(v171 + 2147483643) > 1
          && v171 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, v171, 0x409C5u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)v14, v172, 0LL, 0LL, 264645LL);
      }
    }
    if ( a9 )
    {
      v110 = Vbn;
      NtfsAddDelayedAllocation(v14, v12, Vbn, SectorCount, v202, (LONGLONG)SectorCountFromStartingLbn);
    }
    else
    {
      if ( !a8 || v197 )
      {
        NtfsAllocateBitmapRun(v14, (__int64)v13, v202, SectorCount, v20 != 0);
        if ( v21 == -1 )
        {
          v13[620] = v202;
        }
      }
      if ( a10 || (*(_DWORD *)(v12 + 200) & 0x6000000) != 0 && *(int *)(v14 + 16) < 0 )
      {
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
        {
          LODWORD(SectorCountFromStartingLbn) = *(_DWORD *)(v12 + 200);
          McTemplateU0ipiddd_EtwWriteTransfer(
            *(unsigned int *)(v14 + 16),
            (unsigned int)SectorCountFromStartingLbn,
            SectorCount,
            v12,
            *(_QWORD *)(v12 + 472));
        }
      }
      else
      {
        NtfsAdjustFcbAllocatedClusterCount(v14, *(_QWORD *)(v12 + 184), SectorCount);
        v105 = SectorCount;
        v106 = SectorCount << *((_BYTE *)v13 + 488);
        v107 = v106 + *(_QWORD *)(v12 + 472);
        *(_QWORD *)(v12 + 472) = v107;
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
        {
          McTemplateU0ipi_EtwWriteTransfer(v107, v106, v105, v12, v107);
        }
      }
      v108 = Vbn;
      if ( !a10 )
      {
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v12 + 400, Vbn, v202, SectorCount, 0, 1u) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, 0xC000009A, 0x40A16u);
          }
          NtfsRaiseStatusInternal((_LIST_ENTRY *)v14, 0xC000009A, 0LL, 0LL, 264726LL);
        }
        if ( *(_DWORD *)(v12 + 452) && !*(_BYTE *)(v12 + 460) && *(_QWORD *)(v12 + 616) )
        {
          NtfsFreeReservedClusters(
            v14,
            v12,
            v108 << *((_DWORD *)v13 + 122),
            (_DWORD)SectorCount << *((_DWORD *)v13 + 122),
            0);
        }
      }
      if ( v12 == v13[9] )
      {
        v162 = *((_BYTE *)v13 + 488);
        v163 = SectorCount << v162;
        v268 = SectorCount << v162;
        v164.QuadPart = v108 << v162;
        v280.QuadPart = v108 << v162;
        v165 = SectorCount << v162;
        v166 = SectorCount << v162;
        while ( 1 )
        {
          v167 = v163;
          if ( v163 <= 0 )
          {
            break;
          }
          if ( v163 > 0x1000000 )
          {
            v165 = 0x1000000;
          }
          NtfsWriteBytes(a1, (__int64)v13, a3, v164, 0LL, v165, ((unsigned int)dword_140099978 >> 19) & 4);
          v168 = v165;
          v169 = v166;
          if ( v167 <= 0x1000000 )
          {
            v169 = v167;
          }
          v163 = v169 - v165;
          v166 = v163;
          v268 = v163;
          v165 = v163;
          v164.QuadPart += v168;
          v280 = v164;
        }
        v12 = a3;
      }
      v109 = (_LARGE_MCB *)v13[6];
      if ( (USHORT *)(v12 + 400) == &v109[12].BaseMcb.PoolType
        || (v109 = (_LARGE_MCB *)v13[26], (USHORT *)(v12 + 400) == &v109[12].BaseMcb.PoolType) )
      {
        FsRtlAddLargeMcbEntry(v109 + 20, Vbn, v202, SectorCount);
      }
      v14 = a1;
      v110 = Vbn;
    }
    v47 = SectorCount + v110;
    Lbn = SectorCount + v110;
    v281 = SectorCount + v110;
    v58 = v200 - SectorCount;
    v200 = v58;
    v267 = v58;
    v53 = v221 + 1;
    v221 = v53;
    v249 = v53;
    v104 = v223 + 1;
    v223 = v104;
    v269 = v104;
    if ( !v207 )
    {
      v38 = v199;
LABEL_252:
      v74 = v241;
      LODWORD(v22) = a10;
      v27 = 0;
      continue;
    }
    break;
  }
  LOBYTE(v22) = a10;
LABEL_241:
  if ( (_BYTE)v230 )
  {
    v138 = v12;
    v111 = (__int64 **)a1;
    if ( !(unsigned __int8)NtfsGetNextHoleToFill(a1, v138, a4, v241, &Vbn, &v245, 0LL) )
    {
      goto LABEL_243;
    }
    if ( v53 >= 0x80 && *(_DWORD *)(a3 + 452) )
    {
      v139 = (1 << *(_BYTE *)(a3 + 462)) - 1;
      v140 = Vbn;
      if ( ((unsigned int)Vbn & v139) != 0 )
      {
        v141 = Vbn & ~(unsigned __int64)v139;
        v281 = v141;
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation((_QWORD *)a1, Vbn & ~(unsigned __int64)v139, Vbn - 1, 0LL);
        }
        else
        {
          NtfsDeallocateClusters((_LIST_ENTRY *)a1, (__int64)v13, a3, v141, Vbn - 1, (__int64 *)(a3 + 472));
          *(_QWORD *)(a1 + 176) = v141 + *(_QWORD *)(a1 + 176) - v140;
        }
        v140 = v141;
        Vbn = v141;
      }
    }
    else
    {
      v140 = Vbn;
    }
    v142 = v140 - a4;
    *a11 = v142;
    if ( !v142 )
    {
      v112 = 0;
      v198 = 0;
      goto LABEL_602;
    }
  }
  else
  {
    v111 = (__int64 **)a1;
LABEL_243:
    if ( (_BYTE)v22 )
    {
      v57 = Lbn == a4;
      *a11 = Lbn - a4;
      if ( v57 )
      {
        v112 = 0;
        v198 = 0;
        goto LABEL_602;
      }
    }
  }
  v112 = v194;
  if ( v194 && (v104 > 1 || v208) && v202 + SectorCount < v13[37] )
  {
    NtfsReadAheadCachedBitmap(v111, (__int64)v13, (_QWORD *)(v202 + SectorCount));
  }
LABEL_602:
  NtfsReleaseFcbEx((__int64)v111, *(_QWORD *)(v13[9] + 184LL), 0);
  v185 = v111 + 2;
  if ( (!v111 || (*v185 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v184, &bitmpsup_c2837, (__int64)v111, v112);
    v185 = v111 + 2;
  }
  v186 = *(_QWORD *)(v13[6] + 184LL);
  if ( *(_QWORD *)(a3 + 184) == v186
    && *(_DWORD *)(a3 + 256) == 32
    && (!v111 || (*v185 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v186, &bitmpsup_c2846, (__int64)v111, v112);
  }
  return v112;
}
