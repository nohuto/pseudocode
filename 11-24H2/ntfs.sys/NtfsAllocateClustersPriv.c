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
  __int64 v13; // r13
  __int64 v14; // r14
  __int64 v15; // r12
  _DWORD *v16; // rdx
  LONGLONG *v17; // rdi
  __int64 v18; // rbx
  bool v19; // al
  int v20; // eax
  LONGLONG v21; // rdi
  __int64 v22; // r15
  __int64 i; // rcx
  char v24; // r9
  LONGLONG *Index; // r10
  unsigned int v26; // eax
  __int64 *v27; // r8
  __int64 v28; // rdx
  char v29; // r15
  unsigned __int16 *v30; // rcx
  __int16 v31; // r14
  __int64 v32; // rsi
  unsigned __int16 v33; // r11
  unsigned __int16 v34; // r8
  unsigned int v35; // edx
  int v36; // r11d
  __int64 v37; // r8
  char v38; // r8
  LONGLONG v39; // r15
  LONGLONG v40; // rbx
  bool v41; // r11
  __int64 v42; // r8
  char v43; // dl
  LONGLONG v44; // r11
  LONGLONG v45; // rcx
  bool v46; // cc
  LONGLONG v47; // r8
  __int64 v48; // rax
  int v49; // ecx
  char v50; // cl
  __int64 v51; // rax
  LONGLONG v52; // rcx
  int v53; // eax
  unsigned int v54; // ebx
  LONGLONG *v55; // r14
  unsigned __int8 v56; // di
  LONGLONG v57; // rbx
  bool v58; // zf
  LONGLONG v59; // r9
  __int64 v60; // rcx
  LONGLONG v61; // r8
  __int64 v62; // r8
  __int64 v63; // rax
  LONGLONG *StartingLbn; // r8
  LONGLONG v65; // rcx
  LONGLONG v66; // rdi
  __int64 v67; // rax
  LONGLONG v68; // r14
  BOOLEAN v69; // al
  char v70; // dl
  int v71; // eax
  LONGLONG v72; // rdx
  LONGLONG v73; // rcx
  __int64 v74; // rdi
  __int64 v75; // rbx
  LONGLONG v76; // rax
  LONGLONG v77; // rsi
  BOOLEAN v78; // al
  char v79; // dl
  int v80; // eax
  char v81; // r13
  char v82; // al
  __int64 v83; // rsi
  __int64 v84; // r12
  char v85; // di
  __int64 v86; // rbx
  unsigned __int8 v87; // al
  unsigned __int16 v88; // r9
  _QWORD *j; // rcx
  LONGLONG v90; // rax
  LONGLONG v91; // r9
  LONGLONG v92; // rbx
  LONGLONG v93; // rax
  LONGLONG v94; // rsi
  BOOLEAN v95; // al
  char v96; // dl
  int v97; // eax
  __int64 v98; // rdi
  __int64 v99; // rdx
  int v100; // edx
  unsigned int v101; // edx
  unsigned int v102; // r15d
  LONGLONG v103; // r10
  __int64 v104; // rdx
  __int64 v105; // rcx
  _LARGE_MCB *v106; // rcx
  LONGLONG v107; // rbx
  __int64 **v108; // rsi
  unsigned __int8 v109; // di
  LONGLONG *v110; // rdx
  unsigned __int16 v111; // ax
  char v112; // r14
  _WORD *v113; // rax
  int v114; // r11d
  __int64 v115; // r15
  unsigned __int16 v116; // r10
  unsigned int v117; // edx
  __int64 v118; // rax
  __int64 v119; // r9
  LONGLONG v120; // rcx
  bool v121; // cc
  __int64 v122; // rdx
  _QWORD *k; // rsi
  _QWORD *v124; // r14
  _QWORD *v125; // r15
  __int64 v126; // r11
  bool v127; // r12
  __int64 v128; // r8
  __int64 v129; // r9
  _QWORD *v130; // rax
  LONGLONG v131; // r10
  __int64 v132; // r9
  LONGLONG v133; // r8
  LONGLONG v134; // rax
  __int64 v135; // rdx
  unsigned int v136; // eax
  LONGLONG v137; // rbx
  LONGLONG v138; // rdi
  LONGLONG v139; // rbx
  int v140; // r11d
  __int64 v141; // rax
  __int64 v142; // rax
  LONGLONG v143; // rbx
  __int64 TPMappedRange; // rax
  LONGLONG v145; // rbx
  __int64 v146; // r8
  __int64 v147; // r12
  _QWORD *ii; // rcx
  signed __int64 v149; // r8
  bool FreeBitmapRun; // r9
  LONGLONG v151; // rax
  LONGLONG v152; // rcx
  bool v153; // cc
  _QWORD *kk; // rcx
  LONGLONG v155; // rax
  LONGLONG v156; // r12
  LONGLONG v157; // rcx
  int v158; // r8d
  char v159; // cl
  LONGLONG v160; // rdx
  LONGLONG v161; // rbx
  unsigned int v162; // r15d
  LONGLONG v163; // rsi
  __int64 v164; // rdi
  __int64 v165; // rax
  LONGLONG v166; // rdx
  _QWORD *jj; // rcx
  signed int v168; // eax
  signed int v169; // ebx
  __int64 v170; // rdx
  signed int IsClearOrSet; // eax
  signed int v172; // edi
  int v173; // ecx
  char m; // bl
  __int64 v175; // rdx
  unsigned __int8 v176; // al
  char n; // bl
  __int64 v178; // rdx
  unsigned __int8 v179; // al
  unsigned __int8 v180; // al
  __int64 v181; // rcx
  _DWORD *v182; // rdx
  __int64 v183; // rcx
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-2C0h]
  bool v186; // [rsp+61h] [rbp-287h]
  LONGLONG SectorCount; // [rsp+68h] [rbp-280h] BYREF
  char v188; // [rsp+70h] [rbp-278h]
  bool v189; // [rsp+71h] [rbp-277h]
  char v190; // [rsp+72h] [rbp-276h]
  char v191; // [rsp+73h] [rbp-275h]
  char v192; // [rsp+74h] [rbp-274h]
  char v193; // [rsp+75h] [rbp-273h]
  bool v194; // [rsp+76h] [rbp-272h]
  char v195; // [rsp+77h] [rbp-271h]
  LONGLONG v196; // [rsp+78h] [rbp-270h] BYREF
  LONGLONG v197; // [rsp+80h] [rbp-268h] BYREF
  __int64 v198; // [rsp+88h] [rbp-260h]
  LONGLONG v199; // [rsp+90h] [rbp-258h] BYREF
  __int16 v200; // [rsp+98h] [rbp-250h]
  __int16 v201; // [rsp+9Ch] [rbp-24Ch]
  char v202; // [rsp+A0h] [rbp-248h]
  char v203; // [rsp+A1h] [rbp-247h]
  char v204; // [rsp+A2h] [rbp-246h]
  char v205; // [rsp+A3h] [rbp-245h]
  __int16 v206; // [rsp+A4h] [rbp-244h]
  unsigned __int16 v207[2]; // [rsp+A8h] [rbp-240h] BYREF
  unsigned __int16 v208; // [rsp+ACh] [rbp-23Ch]
  LONGLONG Vbn; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v210; // [rsp+B8h] [rbp-230h]
  __int16 v211; // [rsp+C0h] [rbp-228h]
  LONGLONG v212; // [rsp+C8h] [rbp-220h] BYREF
  char v213; // [rsp+D0h] [rbp-218h]
  char v214; // [rsp+D1h] [rbp-217h]
  char v215; // [rsp+D2h] [rbp-216h]
  char v216; // [rsp+D3h] [rbp-215h]
  bool v217; // [rsp+D4h] [rbp-214h]
  unsigned int v218; // [rsp+D8h] [rbp-210h]
  int v219; // [rsp+DCh] [rbp-20Ch]
  unsigned int v220; // [rsp+E0h] [rbp-208h]
  LONGLONG v221; // [rsp+E8h] [rbp-200h] BYREF
  __int64 v222; // [rsp+F0h] [rbp-1F8h]
  LONGLONG Lbn; // [rsp+F8h] [rbp-1F0h] BYREF
  __int16 v224; // [rsp+100h] [rbp-1E8h]
  unsigned __int16 v225; // [rsp+104h] [rbp-1E4h]
  __int16 v226; // [rsp+108h] [rbp-1E0h]
  LONGLONG v227; // [rsp+110h] [rbp-1D8h] BYREF
  int v228; // [rsp+118h] [rbp-1D0h]
  __int64 v229; // [rsp+120h] [rbp-1C8h]
  __int64 v230; // [rsp+128h] [rbp-1C0h]
  bool v231; // [rsp+130h] [rbp-1B8h]
  char v232; // [rsp+131h] [rbp-1B7h]
  char v233; // [rsp+132h] [rbp-1B6h]
  char v234; // [rsp+133h] [rbp-1B5h]
  __int16 v235; // [rsp+134h] [rbp-1B4h]
  __int16 v236; // [rsp+138h] [rbp-1B0h]
  LONGLONG v237; // [rsp+140h] [rbp-1A8h] BYREF
  LONGLONG v238; // [rsp+148h] [rbp-1A0h]
  unsigned int v239; // [rsp+150h] [rbp-198h]
  LONGLONG v240; // [rsp+158h] [rbp-190h]
  LONGLONG v241; // [rsp+160h] [rbp-188h]
  LONGLONG v242; // [rsp+168h] [rbp-180h] BYREF
  LONGLONG v243; // [rsp+170h] [rbp-178h] BYREF
  int v244; // [rsp+178h] [rbp-170h]
  LONGLONG v245; // [rsp+180h] [rbp-168h]
  int v246; // [rsp+188h] [rbp-160h]
  int v247; // [rsp+18Ch] [rbp-15Ch]
  __int64 v248; // [rsp+190h] [rbp-158h]
  __int64 v249; // [rsp+198h] [rbp-150h]
  __int64 v250; // [rsp+1A0h] [rbp-148h]
  __int64 v251; // [rsp+1A8h] [rbp-140h]
  _QWORD *v252; // [rsp+1B0h] [rbp-138h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+1B8h] [rbp-130h] BYREF
  __int64 v254; // [rsp+1C0h] [rbp-128h]
  LONGLONG v255; // [rsp+1C8h] [rbp-120h]
  LONGLONG v256; // [rsp+1D0h] [rbp-118h]
  __int64 v257; // [rsp+1D8h] [rbp-110h]
  signed __int64 v258; // [rsp+1E0h] [rbp-108h] BYREF
  __int64 v259; // [rsp+1E8h] [rbp-100h] BYREF
  LONGLONG v260; // [rsp+1F0h] [rbp-F8h]
  __int64 v261; // [rsp+1F8h] [rbp-F0h]
  __int64 v262; // [rsp+200h] [rbp-E8h]
  LONGLONG v263; // [rsp+208h] [rbp-E0h]
  LONGLONG v264; // [rsp+210h] [rbp-D8h]
  LONGLONG v265; // [rsp+218h] [rbp-D0h]
  unsigned int v266; // [rsp+220h] [rbp-C8h]
  __int64 v267; // [rsp+228h] [rbp-C0h]
  __int64 v268; // [rsp+230h] [rbp-B8h]
  __int64 v269; // [rsp+238h] [rbp-B0h]
  __int64 v270; // [rsp+240h] [rbp-A8h]
  __int64 v271; // [rsp+248h] [rbp-A0h]
  __int64 v272; // [rsp+250h] [rbp-98h] BYREF
  _QWORD *v273; // [rsp+258h] [rbp-90h]
  _QWORD *v274; // [rsp+260h] [rbp-88h]
  _QWORD *v275; // [rsp+268h] [rbp-80h]
  __int64 v276; // [rsp+270h] [rbp-78h] BYREF
  LONGLONG v277; // [rsp+278h] [rbp-70h]
  LONGLONG v278; // [rsp+280h] [rbp-68h]
  __int64 v279; // [rsp+288h] [rbp-60h]
  LONGLONG v280; // [rsp+290h] [rbp-58h]
  __int64 v281; // [rsp+298h] [rbp-50h]
  __int64 v282; // [rsp+2A0h] [rbp-48h]
  LONGLONG v283; // [rsp+2A8h] [rbp-40h]

  v12 = a3;
  v13 = (__int64)a2;
  v14 = a1;
  Lbn = a4;
  v240 = 0LL;
  v197 = 0LL;
  Vbn = 0LL;
  v210 = 0LL;
  v242 = 0LL;
  v199 = 0LL;
  SectorCount = 0LL;
  v245 = 0LL;
  v198 = 0LL;
  v230 = 0LL;
  v218 = 0;
  v220 = 0;
  v191 = 0;
  v204 = 0;
  LOBYTE(v219) = 0;
  v205 = 0;
  v194 = 0;
  v196 = 0LL;
  v241 = 0LL;
  v15 = 0LL;
  v222 = 0LL;
  LOWORD(v228) = 1;
  v16 = (_DWORD *)(a1 + 16);
  if ( a1 && (*v16 & 0x100000) != 0 || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) == 0 )
  {
    v17 = a7;
    v18 = a6;
  }
  else
  {
    v17 = a7;
    v18 = a6;
    SectorCountFromStartingLbn = (PLONGLONG)(a3 + 400);
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(a5, &bitmpsup_c1587, a1, v13, a3);
    v16 = (_DWORD *)(v14 + 16);
  }
  if ( *(_QWORD *)(v12 + 184) == *(_QWORD *)(*(_QWORD *)(v13 + 48) + 184LL)
    && *(_DWORD *)(v12 + 256) == 32
    && (!v14 || (*v16 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    SectorCountFromStartingLbn = (PLONGLONG)(v12 + 400);
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(a8, &bitmpsup_c1605, v14, v13, v12);
  }
  NtfsAcquireExclusiveScbEx(v14, *(_QWORD *)(v13 + 72), 0LL);
  if ( (*(_DWORD *)(v13 + 4) & 0x80u) != 0 )
  {
    NtfsScanEntireBitmap((__int64 **)v14, v13, 10, 2);
  }
  if ( v17 )
  {
    v199 = *v17;
    Lbn = 0LL;
    SectorCountFromLbn = 0LL;
    v19 = FsRtlLookupBaseMcbEntry((PBASE_MCB)(v13 + 1864), v199, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
       && (Lbn != -1 || SectorCountFromLbn < v18);
    v194 = v19;
    v231 = v19;
    if ( a8 )
    {
      goto LABEL_12;
    }
    if ( v19 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, 0xC0000021, 0x40699u);
      }
      NtfsRaiseStatusInternal(v14, -1073741791, 0, 0, 263833LL);
    }
    IsClearOrSet = NtfsRunIsClearOrSet(v14, v13, v199, v18, 0, 0LL);
    v172 = IsClearOrSet;
    if ( IsClearOrSet >= 0 )
    {
LABEL_12:
      Vbn = a4;
      SectorCount = v18;
      *a11 = v18;
      v20 = v18 + a4 - 1;
      v238 = v18 + a4 - 1;
      LOBYTE(v20) = 0;
      LODWORD(v227) = v20;
      v203 = 0;
      v191 = 1;
      v195 = 1;
      v204 = 1;
      v232 = 1;
      LOBYTE(v21) = 0;
      v193 = 0;
      v22 = v198;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)IsClearOrSet < 0xFFFFFFED
      && IsClearOrSet != -1073741802
      && IsClearOrSet != -1073741807
      && (unsigned int)(IsClearOrSet + 2147483643) > 1
      && IsClearOrSet != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, IsClearOrSet, 0x406A0u);
    }
    v63 = NtfsRaiseStatusInternal(v14, v172, 0, 0, 263840LL);
    goto LABEL_528;
  }
  v63 = v18 + a4 - 1;
  v240 = v63;
  v279 = v63;
  v21 = a10;
  if ( a10 )
  {
    goto LABEL_138;
  }
  StartingLbn = 0LL;
  v254 = 0LL;
  v255 = 0LL;
  v227 = 0LL;
  v65 = 0LL;
  v197 = 0LL;
  v248 = 0LL;
  v12 = *(_QWORD *)(v14 + 184);
  if ( v12 )
  {
LABEL_528:
    if ( *(_QWORD *)(v12 + 80) == a3 )
    {
      v63 = v240;
      if ( (*(_DWORD *)(v14 + 16) & 0x40000) == 0 )
      {
        goto LABEL_120;
      }
    }
  }
  v12 = (__int64)StartingLbn;
LABEL_120:
  v18 = (__int64)StartingLbn;
  v254 = (__int64)StartingLbn;
  v66 = a4;
  v255 = a4;
  while ( v66 <= v63 && v66 >= 0 )
  {
    v67 = v63 - v66;
    if ( v67 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v68 = 0x7FFFFFFFFFFFFFFFLL;
      v248 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v68 = v67 + 1;
      v248 = v67 + 1;
    }
    v69 = 0;
    if ( v12 )
    {
      v69 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v12, v66, &v227, &v197, StartingLbn, StartingLbn, (PULONG)StartingLbn);
      if ( v69 && v227 != -1 )
      {
        v65 = v197;
        if ( v197 <= v68 )
        {
          goto LABEL_135;
        }
        goto LABEL_533;
      }
      v65 = v197;
      StartingLbn = 0LL;
    }
    if ( v69 )
    {
      if ( v65 < v68 )
      {
        v68 = v65;
      }
      v248 = v68;
    }
    if ( v12 )
    {
      if ( FsRtlLookupBaseMcbEntry(
             (PBASE_MCB)(v12 + 40),
             v66,
             &v227,
             &v197,
             StartingLbn,
             StartingLbn,
             (PULONG)StartingLbn)
        && v227 != -1 )
      {
        v65 = v197;
        goto LABEL_136;
      }
      StartingLbn = 0LL;
    }
    v70 = NtfsLookupNtfsMcbEntryWithSyncFlag(
            a3 + 400,
            v66,
            &v227,
            &v197,
            StartingLbn,
            StartingLbn,
            StartingLbn,
            (PULONG)StartingLbn);
    if ( !v70 || v227 == -1 )
    {
      if ( v70 )
      {
        goto LABEL_134;
      }
      v71 = *(_DWORD *)(a3 + 200);
      if ( (v71 & 8) != 0
        || (v71 & 0x200) == 0
        || v66 >= *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL) )
      {
        goto LABEL_533;
      }
      if ( !(unsigned __int8)NtfsLookupAllocation(a1, a3, v66, &v227, &v197) )
      {
LABEL_134:
        v65 = v197;
        if ( v197 <= v68 )
        {
LABEL_135:
          v18 += v65;
          v254 = v18;
          goto LABEL_136;
        }
LABEL_533:
        v65 = v68;
        v197 = v68;
        goto LABEL_135;
      }
      v65 = v197;
LABEL_136:
      v66 += v65;
      v255 = v66;
      v63 = v240;
      StartingLbn = 0LL;
    }
    else
    {
      v65 = v197;
      v66 += v197;
      v255 = v66;
      v63 = v240;
      StartingLbn = 0LL;
    }
  }
  v14 = a1;
  v12 = a3;
  v21 = a10;
LABEL_138:
  NtfsCheckForAvailableSpace(v14, v13, v12, v18, 1);
  if ( *(_QWORD *)(v13 + 304) < v18 + *(_QWORD *)(v13 + 312) )
  {
    *(_DWORD *)(v14 + 384) = 5;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, 0xC0000188, 0x406CFu);
    }
    NtfsRaiseStatusInternal(v14, -1073741432, 0, 0, 263887LL);
  }
  else
  {
    v47 = Lbn;
    if ( v12 != *(_QWORD *)(v13 + 48) )
    {
      goto LABEL_140;
    }
  }
  v173 = (unsigned __int8)v219;
  if ( v47 << *(_BYTE *)(v13 + 488) == *(_QWORD *)(v12 + 24) )
  {
    v173 = 1;
  }
  v219 = v173;
  v233 = v173;
LABEL_140:
  v72 = v47 + *a11 - 1;
  v238 = v72;
  Index = 0LL;
  if ( (_BYTE)v21 )
  {
    goto LABEL_445;
  }
  v256 = 0LL;
  v257 = 0LL;
  v212 = 0LL;
  v73 = 0LL;
  v196 = 0LL;
  v249 = 0LL;
  v74 = *(_QWORD *)(v14 + 184);
  if ( !v74 || *(_QWORD *)(v74 + 80) != v12 || (*(_DWORD *)(v14 + 16) & 0x40000) != 0 )
  {
    v74 = 0LL;
  }
  v59 = 0LL;
  v197 = 0LL;
  v256 = 0LL;
  v75 = v47;
  while ( 2 )
  {
    v257 = v75;
    if ( v75 <= v72 && v75 >= 0 )
    {
      v76 = v72 - v75;
      if ( v72 - v75 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v77 = 0x7FFFFFFFFFFFFFFFLL;
        v249 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v77 = v76 + 1;
        v249 = v76 + 1;
      }
      v78 = 0;
      if ( !v74 )
      {
LABEL_149:
        if ( v78 )
        {
          if ( v73 < v77 )
          {
            v77 = v73;
          }
          v249 = v77;
        }
        if ( v74 && FsRtlLookupBaseMcbEntry((PBASE_MCB)(v74 + 40), v75, &v212, &v196, 0LL, 0LL, 0LL) && v212 != -1 )
        {
          v73 = v196;
          v59 = v197;
        }
        else
        {
          v79 = NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 400, v75, &v212, &v196, 0LL, 0LL, 0LL, 0LL);
          if ( v79 && v212 != -1 )
          {
            v73 = v196;
            v59 = v197;
            v75 += v196;
            v72 = v238;
            Index = 0LL;
            continue;
          }
          if ( !v79 )
          {
            v80 = *(_DWORD *)(a3 + 200);
            if ( (v80 & 8) != 0
              || (v80 & 0x200) == 0
              || v75 >= *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL) )
            {
              goto LABEL_552;
            }
            if ( (unsigned __int8)NtfsLookupAllocation(v14, a3, v75, &v212, &v196) )
            {
              v73 = v196;
              v59 = v197;
              goto LABEL_159;
            }
          }
          v73 = v196;
          if ( v196 > v77 )
          {
            goto LABEL_552;
          }
LABEL_158:
          v59 = v73 + v197;
          v197 = v59;
          v256 = v59;
        }
LABEL_159:
        v75 += v73;
        v72 = v238;
        Index = 0LL;
        continue;
      }
      v78 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v74, v75, &v212, &v196, 0LL, 0LL, 0LL);
      if ( !v78 || v212 == -1 )
      {
        v73 = v196;
        goto LABEL_149;
      }
      v73 = v196;
      if ( v196 > v77 )
      {
LABEL_552:
        v73 = v77;
        v196 = v77;
      }
      goto LABEL_158;
    }
    break;
  }
  v264 = v59;
  v12 = a3;
  v21 = a10;
  v47 = Lbn;
  while ( 2 )
  {
    v48 = *(_QWORD *)(v12 + 184);
    v49 = *(_DWORD *)(v48 + 4);
    if ( (v49 & 0x8000) != 0 )
    {
      goto LABEL_560;
    }
    if ( (v49 & 0x100) != 0 )
    {
      v51 = *(_QWORD *)(v48 + 96);
      v39 = *(_QWORD *)(v51 + 536);
      goto LABEL_78;
    }
    v50 = *(_BYTE *)(v48 + 232);
    if ( v50 == 1 )
    {
LABEL_560:
      v51 = *(_QWORD *)(v48 + 96);
      goto LABEL_561;
    }
    v51 = *(_QWORD *)(v48 + 96);
    if ( v50 == 2 )
    {
      v39 = *(_QWORD *)(v51 + 536);
      goto LABEL_78;
    }
    if ( dword_140099F6C != 2 )
    {
LABEL_561:
      v39 = *(_QWORD *)(v51 + 528);
      goto LABEL_78;
    }
    v39 = *(_QWORD *)(v51 + 536);
LABEL_78:
    v196 = v39;
    if ( !v39 )
    {
      v39 = *(_QWORD *)(v51 + 536);
      v196 = v39;
      if ( !v39 )
      {
        v39 = *(_QWORD *)(v51 + 528);
        v196 = v39;
      }
    }
    v263 = v39;
    v52 = *(_QWORD *)(v13 + 536);
    v241 = v52;
    if ( v52 == v39 )
    {
      v52 = *(_QWORD *)(v13 + 528);
      v241 = v52;
    }
    v280 = v52;
    v53 = 1;
    if ( (_BYTE)v21 )
    {
      v53 = (int)Index;
    }
    LODWORD(v227) = v53;
    v203 = v53;
    v54 = v218;
LABEL_86:
    if ( v54 >= 0x80 && !a5 )
    {
      goto LABEL_223;
    }
    if ( !(_BYTE)v21 )
    {
LABEL_88:
      v202 = 0;
      v260 = (LONGLONG)Index;
      v237 = (LONGLONG)Index;
      v221 = (LONGLONG)Index;
      v250 = (__int64)Index;
      v55 = *(LONGLONG **)(v14 + 184);
      if ( !v55 || v55[10] != v12 || (*(_DWORD *)(a1 + 16) & 0x40000) != 0 )
      {
        v55 = Index;
      }
      v56 = 0;
      v202 = 0;
      v57 = v47;
      while ( 1 )
      {
        v260 = v57;
        if ( v57 > v72 || v57 < 0 )
        {
          goto LABEL_92;
        }
        v93 = v72 - v57;
        if ( v72 - v57 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v94 = 0x7FFFFFFFFFFFFFFFLL;
          v250 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v94 = v93 + 1;
          v250 = v93 + 1;
        }
        v95 = 0;
        if ( v55 )
        {
          v95 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v55, v57, &v237, &v221, Index, Index, (PULONG)Index);
          if ( v95 && v237 != -1 )
          {
            if ( v221 > v94 )
            {
              goto LABEL_286;
            }
LABEL_200:
            if ( v56 )
            {
              v210 += v221;
              v242 = v210;
              goto LABEL_207;
            }
            Vbn = v57;
            v210 = v221;
            v242 = v221;
            v243 = 0LL;
            v259 = 0LL;
            v258 = 0LL;
            v98 = -1LL;
            v251 = -1LL;
            if ( !v57 )
            {
              goto LABEL_206;
            }
            v99 = a3;
            if ( *(_DWORD *)(a3 + 256) == 128
              && *(_BYTE *)(a3 + 460)
              && (((1 << *(_BYTE *)(a3 + 462)) - 1) & (unsigned __int64)v57) == 0 )
            {
              if ( !(unsigned __int8)NtfsIsCompressionUnitFullyAllocated(a1, a3, v57 - 1, 0, &v258) )
              {
                if ( v258 > 0
                  && (unsigned __int8)NtfsLookupAllocation(
                                        a1,
                                        a3,
                                        v57 + v258 - (1LL << *(_BYTE *)(a3 + 462)) - 1,
                                        &v243,
                                        &v259) )
                {
LABEL_205:
                  v98 = v243 + 1;
                  v251 = v243 + 1;
                }
LABEL_206:
                v230 = v98;
                v56 = 1;
                v202 = 1;
                v198 = v230;
LABEL_207:
                v57 += v221;
                v72 = v238;
                Index = 0LL;
                continue;
              }
              v99 = a3;
            }
            if ( (unsigned __int8)NtfsLookupAllocation(a1, v99, v57 - 1, &v243, &v259) )
            {
              goto LABEL_205;
            }
            goto LABEL_206;
          }
          Index = 0LL;
        }
        if ( v95 )
        {
          if ( v221 < v94 )
          {
            v94 = v221;
          }
          v250 = v94;
        }
        if ( v55 )
        {
          if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v55 + 5), v57, &v237, &v221, Index, Index, (PULONG)Index)
            && v237 != -1 )
          {
            if ( v56 )
            {
LABEL_278:
              Index = 0LL;
LABEL_92:
              LODWORD(v227) = v56;
              v203 = v56;
              v12 = a3;
              v58 = v56 == 0;
              v21 = a10;
              if ( !v58 )
              {
                v14 = a1;
                v59 = v197;
                v47 = Lbn;
                goto LABEL_94;
              }
LABEL_486:
              v54 = v218;
LABEL_223:
              v102 = v220;
              goto LABEL_243;
            }
            goto LABEL_207;
          }
          Index = 0LL;
        }
        v96 = NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 400, v57, &v237, &v221, Index, Index, Index, (PULONG)Index);
        if ( !v96 || v237 == -1 )
        {
          if ( v96 )
          {
            goto LABEL_199;
          }
          v97 = *(_DWORD *)(a3 + 200);
          if ( (v97 & 8) != 0
            || (v97 & 0x200) == 0
            || v57 >= *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL) )
          {
LABEL_286:
            v221 = v94;
            goto LABEL_200;
          }
          if ( !(unsigned __int8)NtfsLookupAllocation(a1, a3, v57, &v237, &v221) )
          {
LABEL_199:
            if ( v221 > v94 )
            {
              goto LABEL_286;
            }
            goto LABEL_200;
          }
          goto LABEL_207;
        }
        if ( v56 )
        {
          goto LABEL_278;
        }
        v57 += v221;
        v72 = v238;
        Index = 0LL;
      }
    }
    while ( 1 )
    {
      if ( v59 <= 0 )
      {
        goto LABEL_88;
      }
LABEL_94:
      if ( (_BYTE)v21 )
      {
        v40 = v47;
        Vbn = v47;
        v60 = v59;
        v210 = v59;
        v242 = v59;
        if ( !v59 )
        {
          goto LABEL_486;
        }
      }
      else
      {
        v40 = Vbn;
        v60 = v210;
      }
      v61 = *(_QWORD *)(v12 + 552);
      if ( v40 < v61 )
      {
        v141 = v61 - v40;
        if ( v60 < v61 - v40 )
        {
          v141 = v60;
        }
        v210 = v141;
        v242 = v141;
        v41 = 1;
      }
      else
      {
        v41 = *(_BYTE *)(v12 + 550) == 0;
      }
      v186 = v41;
      if ( v41 || v40 >= v61 && (((1LL << *(_BYTE *)(v12 + 551)) - 1) & (v40 - v61)) != 0 )
      {
        v62 = v198;
      }
      else
      {
        v62 = -1LL;
        v198 = -1LL;
        v230 = -1LL;
      }
      v193 = 1;
      if ( !v191 )
      {
        ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 448LL);
        *(_QWORD *)(*(_QWORD *)(v13 + 808) + 472LL) += v59;
        if ( v62 != -1 )
        {
          ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 456LL);
        }
      }
      i = *(_QWORD *)(v13 + 808);
      ++*(_DWORD *)(i + 452);
      LOBYTE(v21) = 0;
      LODWORD(v212) = v21;
      v189 = 0;
      v191 = 1;
      v195 = 1;
      if ( v62 == -1 )
      {
        goto LABEL_53;
      }
      v267 = (__int64)Index;
      v15 = -1LL;
      v222 = -1LL;
      v229 = -1LL;
      if ( v39 && *(_QWORD *)(v39 + 32) )
      {
        for ( i = *(_QWORD *)(v39 + 72); i != v39 + 72; i = *(_QWORD *)i )
        {
          if ( *(_QWORD *)(i + 32) && v62 >= *(_QWORD *)(i + 16) && v62 <= *(_QWORD *)(i + 24) )
          {
            v15 = v62;
            v222 = v62;
            v229 = v62;
            v267 = i;
            break;
          }
        }
      }
      if ( v15 != -1 )
      {
        v18 = (__int64)Index;
        v268 = (__int64)Index;
        v269 = (__int64)Index;
        v281 = 0x7FFFFFFFFFFFFFFFLL;
        v225 = (unsigned __int16)Index;
        v38 = 0;
        v215 = 0;
        v192 = 0;
        v24 = 31;
        goto LABEL_114;
      }
LABEL_53:
      if ( v41 || !NtfsIsAlignmentMandatory(v12) || (v133 = *(_QWORD *)(v12 + 552), v40 < v133) )
      {
        v42 = v198;
        break;
      }
      i = *(unsigned __int8 *)(v12 + 551);
      v134 = v40 - v133;
      v42 = v198;
      if ( (((1LL << i) - 1) & v134) == 0 || v198 == -1 || (_BYTE)v21 )
      {
        break;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, 0xC00004A5, 0x407D3u);
      }
      NtfsRaiseStatusInternal(v14, -1073740635, 0, 0, 264147LL);
    }
    while ( 2 )
    {
      v43 = v219;
      if ( (_BYTE)v21 || (_BYTE)v219 )
      {
        goto LABEL_56;
      }
      if ( *(_DWORD *)(v12 + 256) == 160 )
      {
        v81 = 0;
        v244 = 0;
        v82 = 0;
      }
      else
      {
        v81 = 1;
        v244 = 1;
        v82 = 1;
      }
      v83 = 0LL;
      if ( !v41 )
      {
        v83 = a3;
      }
      v44 = v210;
      v84 = v210;
      v271 = v210;
      v208 = 0;
      v188 = 0;
      if ( !v83 || (v85 = *(_BYTE *)(v83 + 550)) == 0 )
      {
LABEL_166:
        v85 = 0;
        goto LABEL_167;
      }
      i = *(_QWORD *)(v83 + 552);
      if ( v40 >= i )
      {
LABEL_167:
        v86 = *(_QWORD *)(v39 + 8LL * v85 + 168);
        if ( !v86 )
        {
          LOBYTE(v42) = 0;
          v188 = 0;
          goto LABEL_509;
        }
        v272 = v42;
        v207[0] = 0;
        v190 = 0;
        v87 = NtfsPositionCachedLcnByLength(v86, v84, &v272, 0LL, 1, v207);
        v42 = v87;
        v190 = v87;
        v88 = v207[0];
        if ( v87 )
        {
          goto LABEL_169;
        }
        v111 = *(_WORD *)(v86 + 62);
        if ( v207[0] >= v111 )
        {
          if ( !v81 || !v111 )
          {
            goto LABEL_169;
          }
          v88 = v111 - 1;
          v207[0] = v111 - 1;
        }
        LOBYTE(v42) = 1;
        v190 = 1;
        i = v88;
        if ( *(_WORD *)(*(_QWORD *)(v86 + 16) + 2LL * v88) == 0xFFFF )
        {
          i = 0LL;
          v226 = 0;
          v201 = 0;
          v112 = 0;
          v216 = 0;
          v113 = 0LL;
          v114 = *(unsigned __int16 *)(v86 + 66);
          v115 = *(_QWORD *)(v86 + 40);
          if ( (_WORD)v114 )
          {
            v116 = 0;
            v201 = 0;
            i = (unsigned int)(v114 - 1);
            v226 = v114 - 1;
            while ( 1 )
            {
              while ( 1 )
              {
                v117 = ((unsigned __int16)i + (unsigned int)v116) >> 1;
                if ( v88 >= *(_WORD *)(v115 + 4LL * (unsigned __int16)v117) )
                {
                  break;
                }
                if ( v116 == (_WORD)i )
                {
                  goto LABEL_363;
                }
                i = (unsigned __int16)v117;
                v226 = v117;
              }
              if ( v88 <= *(_WORD *)(v115 + 4LL * (unsigned __int16)v117 + 2) )
              {
                break;
              }
              v116 = v117 + 1;
              v201 = v117 + 1;
              if ( (unsigned __int16)(v117 + 1) > (unsigned __int16)i )
              {
                goto LABEL_363;
              }
            }
            v112 = 1;
            v216 = 1;
            v116 = ((unsigned __int16)i + (unsigned int)v116) >> 1;
            v201 = v117;
LABEL_363:
            if ( v116 == (_WORD)v114 )
            {
              v116 = v114 - 1;
              v201 = v114 - 1;
            }
            else if ( v116 )
            {
              if ( !v112 )
              {
                v140 = *(unsigned __int16 *)(v115 + 4LL * v116 - 2);
                if ( v88 <= (unsigned __int16)v140
                  || (i = (unsigned int)v88 - v140, (unsigned __int16)(*(_WORD *)(v115 + 4LL * v116) - v88) > (int)i) )
                {
                  v201 = --v116;
                }
              }
            }
            v113 = (_WORD *)(v115 + 4LL * v116);
          }
          if ( !*v113 )
          {
            LOBYTE(v42) = 0;
            v190 = 0;
LABEL_171:
            v188 = v42;
            if ( (_BYTE)v42 )
            {
LABEL_172:
              v273 = 0LL;
              v222 = -1LL;
              v229 = -1LL;
              v39 = v196;
              if ( v196 && *(_QWORD *)(v196 + 32) && SectorCount )
              {
                for ( j = *(_QWORD **)(v196 + 72); j != (_QWORD *)(v196 + 72); j = (_QWORD *)*j )
                {
                  if ( j[4] )
                  {
                    v90 = j[2];
                    if ( v199 + SectorCount > v90 && v199 <= j[3] )
                    {
                      v91 = v199;
                      if ( v199 < v90 )
                      {
                        v91 = j[2];
                      }
                      v222 = v91;
                      v229 = v91;
                      v273 = j;
                      break;
                    }
                  }
                }
              }
              v13 = (__int64)a2;
              v21 = a2[187];
              i = v199;
              if ( v199 < v21 && (v92 = a2[186], i = SectorCount + v199, SectorCount + v199 > v92) )
              {
                v252 = 0LL;
                v261 = 0LL;
                v262 = 0LL;
                if ( v21 != v92 )
                {
                  for ( k = (_QWORD *)a2[64]; k != a2 + 64; k = (_QWORD *)*k )
                  {
                    v124 = k - 1;
                    v125 = 0LL;
                    v252 = 0LL;
                    do
                    {
                      v126 = v21 - 1;
                      v127 = 0;
                      v217 = 0;
                      v282 = 0LL;
                      v128 = -1LL;
                      v261 = -1LL;
                      v129 = 0LL;
                      v262 = 0LL;
                      if ( k != (_QWORD *)8 && v124[4] )
                      {
                        v130 = v125;
                        if ( !v125 )
                        {
                          v130 = v124 + 9;
                        }
                        while ( 1 )
                        {
                          v130 = (_QWORD *)*v130;
                          if ( v130 == v124 + 9 )
                          {
                            break;
                          }
                          if ( v130[4] )
                          {
                            v131 = v130[2];
                            if ( v126 >= v131 )
                            {
                              i = v130[3];
                              if ( v92 <= i )
                              {
                                if ( (_QWORD *)*v130 != v124 + 9 )
                                {
                                  v127 = v126 > i;
                                  v217 = v126 > i;
                                }
                                v128 = v92;
                                if ( v92 < v131 )
                                {
                                  v128 = v131;
                                }
                                v132 = v21 - 1;
                                if ( v126 > i )
                                {
                                  v132 = i;
                                }
                                v261 = v128;
                                v129 = v132 - v128 + 1;
                                v262 = v129;
                                i = (__int64)&v252;
                                v252 = v130;
                                v125 = v130;
                                break;
                              }
                            }
                          }
                        }
                      }
                      if ( v128 == -1 )
                      {
                        break;
                      }
                      NtfsRemoveCachedRunInTier(a1, (__int64)(k - 1), v128, v129);
                    }
                    while ( v127 );
                  }
                  v39 = v196;
                }
                v12 = a3;
                v21 = (unsigned int)v212;
                v41 = v186;
                v40 = Vbn;
                v42 = v198;
              }
              else
              {
                LOBYTE(v21) = 1;
                LODWORD(v212) = v21;
                v189 = 1;
                if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
                {
                  TPMappedRange = NtfsQueryTPMappedRange(a1, v199, SectorCount);
                  v145 = TPMappedRange;
                  if ( TPMappedRange < SectorCount )
                  {
                    NtfsRemoveCachedRun(a1, (__int64)a2, TPMappedRange + v199, SectorCount - TPMappedRange);
                    SectorCount = v145;
                    v21 = v145 != 0;
                    LODWORD(v212) = v145 != 0;
                    v189 = v145 != 0;
                  }
                }
                v12 = a3;
                v41 = v186;
                v40 = Vbn;
                v42 = v198;
              }
              continue;
            }
            v39 = v196;
LABEL_509:
            if ( v85 )
            {
              for ( m = *(_BYTE *)(v83 + 551); m < v85; ++m )
              {
                v175 = *(_QWORD *)(v39 + 8LL * m + 168);
                if ( v175 )
                {
                  LOBYTE(SectorCountFromStartingLbn) = v81;
                  v176 = NtfsLookupCachedLcnByLength(i, v175, v42);
                  v42 = v176;
                  v188 = v176;
                  if ( v176 )
                  {
                    goto LABEL_513;
                  }
                }
              }
              if ( !NtfsIsAlignmentMandatory(v83) )
              {
                for ( n = 0; n < *(char *)(v83 + 551); ++n )
                {
                  v178 = *(_QWORD *)(v39 + 8LL * n + 168);
                  if ( v178 )
                  {
                    LOBYTE(SectorCountFromStartingLbn) = v81;
                    v179 = NtfsLookupCachedLcnByLength(i, v178, v42);
                    v42 = v179;
                    v188 = v179;
                    if ( v179 )
                    {
                      goto LABEL_513;
                    }
                  }
                }
              }
            }
            while ( ++v85 <= 31 )
            {
              v170 = *(_QWORD *)(v39 + 8LL * v85 + 168);
              if ( v170 )
              {
                LOBYTE(SectorCountFromStartingLbn) = v81;
                v180 = NtfsLookupCachedLcnByLength(i, v170, v42);
                v42 = v180;
                v188 = v180;
                if ( v180 )
                {
                  break;
                }
              }
            }
LABEL_513:
            if ( !(_BYTE)v42 )
            {
              v39 = v196;
              v13 = (__int64)a2;
              v12 = a3;
              v21 = (unsigned int)v212;
              v43 = v219;
LABEL_56:
              v44 = v210;
              goto LABEL_57;
            }
            goto LABEL_172;
          }
          v88 = *v113 - 1;
          v207[0] = v88;
        }
LABEL_169:
        if ( (_BYTE)v42 )
        {
          i = *(_QWORD *)(v86 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v86 + 16) + 2LL * v88);
          v199 = *(_QWORD *)i;
          SectorCount = *(_QWORD *)(i + 8);
          v208 = v88;
        }
        goto LABEL_171;
      }
      break;
    }
    if ( v210 <= v40 - i )
    {
      goto LABEL_166;
    }
    if ( v82 )
    {
      v84 = v40 - i;
      v271 = v40 - i;
      goto LABEL_166;
    }
    v13 = (__int64)a2;
    v12 = a3;
    v21 = (unsigned int)v212;
    v43 = v219;
LABEL_57:
    v18 = v197;
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 184) + 4LL) & 4) != 0 )
    {
      if ( (_BYTE)v21 )
      {
        if ( SectorCount >= v197 >> 1 || v245 > 0 && v245 < v197 )
        {
          break;
        }
        v189 = 0;
      }
LABEL_218:
      v101 = v43 != 0 ? 2 : 0;
      v239 = v101;
      LOBYTE(v21) = 0;
      v193 = 0;
      if ( Lbn < 0 || v240 < 0 )
      {
        goto LABEL_597;
      }
      if ( Lbn > v240 && (!*(_DWORD *)(v12 + 452) || (Lbn & (-1 << *(_BYTE *)(v12 + 462))) > a4) )
      {
        v54 = 128;
        v246 = 128;
        LOBYTE(v21) = a10;
        goto LABEL_223;
      }
      v146 = v198;
      if ( v198 == -1 )
      {
        v146 = *(_QWORD *)(v13 + 4960);
        v198 = v146;
        v230 = v146;
        if ( v146 >= *(_QWORD *)(v13 + 1488) )
        {
          if ( v146 < *(_QWORD *)(v13 + 1496) )
          {
            v146 = *(_QWORD *)(v13 + 1496);
          }
          v198 = v146;
          v230 = v146;
        }
      }
      else
      {
        v101 |= 1u;
        v239 = v101;
      }
      v274 = 0LL;
      v147 = -1LL;
      v222 = -1LL;
      v229 = -1LL;
      if ( v39 && *(_QWORD *)(v39 + 32) )
      {
        for ( ii = *(_QWORD **)(v39 + 72); ii != (_QWORD *)(v39 + 72); ii = (_QWORD *)*ii )
        {
          if ( ii[4] && v146 >= ii[2] && v146 <= ii[3] )
          {
            v147 = v146;
            v222 = v146;
            v229 = v146;
            v274 = ii;
            break;
          }
        }
      }
      if ( v147 == -1 )
      {
        v149 = 0LL;
        v198 = 0LL;
        v230 = 0LL;
        for ( jj = *(_QWORD **)(v39 + 72); jj != (_QWORD *)(v39 + 72); jj = (_QWORD *)*jj )
        {
          if ( jj[4] )
          {
            v149 = jj[2];
            v198 = v149;
            v230 = v149;
            break;
          }
        }
      }
      else
      {
        v149 = v198;
      }
      if ( !v241 || v39 == v241 )
      {
        v101 |= 8u;
        v239 = v101;
      }
      v14 = a1;
      FreeBitmapRun = NtfsFindFreeBitmapRun(a1, v13, v39, v44, v149, v101, &v199, &SectorCount);
      v151 = v245;
      if ( !v245 )
      {
        v151 = SectorCount;
      }
      v245 = v151;
      v283 = v151;
      v205 = 1;
      v234 = 1;
      ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 468LL);
      v152 = SectorCount;
      v44 = v210;
      v153 = v18 < SectorCount;
      if ( v18 > SectorCount )
      {
        if ( SectorCount < v210 )
        {
          goto LABEL_425;
        }
        v153 = v18 < SectorCount;
      }
      if ( v153 && v18 < v210 )
      {
        v152 = v18;
      }
      else
      {
        v152 = v210;
      }
LABEL_425:
      *(_QWORD *)(*(_QWORD *)(v13 + 808) + 496LL) += v152;
      if ( SectorCount )
      {
        v275 = 0LL;
        v222 = -1LL;
        v229 = -1LL;
        if ( v39 && *(_QWORD *)(v39 + 32) )
        {
          for ( kk = *(_QWORD **)(v39 + 72); kk != (_QWORD *)(v39 + 72); kk = (_QWORD *)*kk )
          {
            if ( kk[4] )
            {
              v155 = kk[2];
              if ( v199 + SectorCount > v155 && v199 <= kk[3] )
              {
                v156 = v199;
                if ( v199 < v155 )
                {
                  v156 = kk[2];
                }
                v222 = v156;
                v229 = v156;
                v275 = kk;
                break;
              }
            }
          }
        }
        if ( (_BYTE)v219 )
        {
          v22 = v198;
          if ( v199 == v198 )
          {
            goto LABEL_64;
          }
          v276 = 0LL;
          v247 = 8;
          v158 = 8;
          if ( *(_QWORD *)(v13 + 304) < *(__int64 *)(v13 + 296) >> 4 )
          {
            v158 = 9;
          }
          v247 = v158;
          NtfsScanEntireBitmap((__int64 **)a1, v13, v158, 3);
          v199 = NtfsInitializeMftZone(a1, v13, &v276, (char *)&SectorCount);
          if ( !SectorCount )
          {
            NtfsAllocateDiskFullContext(a1, v210 << *(_BYTE *)(v13 + 488), 0x26E00040968LL);
            if ( NtfsStatusDebugFlags )
            {
              goto LABEL_507;
            }
            while ( 1 )
            {
              NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264553LL);
LABEL_507:
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x40969u);
            }
          }
        }
        else
        {
          if ( !FreeBitmapRun )
          {
            goto LABEL_63;
          }
          if ( NtfsReduceMftZone(a1, v13) )
          {
            SectorCount = 0LL;
            NtfsFindFreeBitmapRun(a1, v13, v39, v210, *(_QWORD *)(v13 + 1496), 8u, &v199, &SectorCount);
            if ( !SectorCount )
            {
              if ( (_WORD)v228 != 1 || (v157 = v241) == 0 )
              {
                NtfsAllocateDiskFullContext(a1, v210 << *(_BYTE *)(v13 + 488), 0x26D00040927LL);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x40928u);
                }
                NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264488LL);
LABEL_445:
                v59 = v18;
                v197 = v18;
                v264 = v18;
                v198 = -1LL;
                v230 = -1LL;
                continue;
              }
              goto LABEL_592;
            }
          }
          v22 = v198;
        }
        v44 = v210;
        goto LABEL_64;
      }
      if ( (_WORD)v228 != 1 || (v157 = v241) == 0 )
      {
        NtfsAllocateDiskFullContext(a1, v44 << *(_BYTE *)(v13 + 488), 0x26C000408EBLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x408ECu);
        }
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264428LL);
        goto LABEL_474;
      }
LABEL_592:
      v228 = 2;
      v236 = 2;
      v39 = v157;
      v196 = v157;
      v263 = v157;
      v59 = v197;
      v47 = Lbn;
      v54 = v218;
      goto LABEL_254;
    }
    break;
  }
  if ( !(_BYTE)v21 )
  {
    goto LABEL_218;
  }
  ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 464LL);
  v45 = SectorCount;
  v46 = v18 < SectorCount;
  if ( v18 <= SectorCount )
  {
    goto LABEL_60;
  }
  if ( SectorCount >= v44 )
  {
    v46 = v18 < SectorCount;
LABEL_60:
    if ( !v46 || (v45 = v18, v18 >= v44) )
    {
      v45 = v44;
    }
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 808) + 488LL) += v45;
  v14 = a1;
  LOBYTE(v21) = v193;
LABEL_63:
  v22 = v198;
LABEL_64:
  if ( SectorCount > v18 )
  {
    SectorCount = v18;
  }
  v15 = v222;
  if ( SectorCount > v44 )
  {
    SectorCount = v44;
  }
LABEL_13:
  if ( SectorCount + v199 > *(_QWORD *)(v13 + 5368) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, 0xC0000021, 0x409AEu);
    }
    NtfsRaiseStatusInternal(v14, -1073741791, 0, 0, 264622LL);
    while ( 2 )
    {
      v235 = (__int16)Index;
      v211 = (__int16)Index;
      v214 = 0;
      v206 = (__int16)Index;
      v21 = *(unsigned __int16 *)(v18 + 60);
      v211 = *(_WORD *)(v18 + 60);
      while ( (_WORD)Index != (_WORD)v21 )
      {
        v26 = ((unsigned __int16)Index + (unsigned int)(unsigned __int16)v21) >> 1;
        v27 = (__int64 *)(*(_QWORD *)(v18 + 8) + 24LL * (unsigned __int16)v26);
        v28 = v27[1];
        if ( v28 )
        {
          i = *v27;
          if ( v15 < *v27 )
          {
            v21 = (unsigned __int16)v26;
            v211 = v26;
          }
          else
          {
            i += v28;
            if ( v15 < i )
            {
              LOWORD(Index) = ((unsigned __int16)Index + (unsigned int)(unsigned __int16)v21) >> 1;
              v206 = v26;
              v38 = 1;
              goto LABEL_42;
            }
            LOWORD(Index) = v26 + 1;
            v206 = v26 + 1;
          }
        }
        else
        {
          v224 = 0;
          v200 = 0;
          v29 = 0;
          v213 = 0;
          v30 = 0LL;
          v31 = *(_WORD *)(v18 + 64);
          v32 = *(_QWORD *)(v18 + 32);
          if ( v31 )
          {
            v33 = 0;
            v200 = 0;
            v34 = v31 - 1;
            v224 = v31 - 1;
            while ( 1 )
            {
              while ( 1 )
              {
                v35 = (v34 + (unsigned int)v33) >> 1;
                if ( (unsigned __int16)v26 >= *(_WORD *)(v32 + 4LL * (unsigned __int16)v35) )
                {
                  break;
                }
                if ( v33 == v34 )
                {
                  goto LABEL_33;
                }
                v34 = (v34 + (unsigned int)v33) >> 1;
                v224 = v35;
              }
              if ( (unsigned __int16)v26 <= *(_WORD *)(v32 + 4LL * (unsigned __int16)v35 + 2) )
              {
                break;
              }
              v33 = v35 + 1;
              v200 = v35 + 1;
              if ( (unsigned __int16)(v35 + 1) > v34 )
              {
                goto LABEL_33;
              }
            }
            v29 = 1;
            v213 = 1;
            v33 = (v34 + (unsigned int)v33) >> 1;
            v200 = v35;
LABEL_33:
            if ( v33 == v31 )
            {
              v33 = v31 - 1;
              v200 = v31 - 1;
            }
            else if ( v33 )
            {
              if ( !v29 )
              {
                v100 = *(unsigned __int16 *)(v32 + 4LL * v33 - 2);
                if ( (unsigned __int16)v26 <= (unsigned __int16)v100
                  || (unsigned __int16)(*(_WORD *)(v32 + 4LL * v33) - v26) > (unsigned __int16)v26 - v100 )
                {
                  v200 = --v33;
                }
              }
            }
            v30 = (unsigned __int16 *)(v32 + 4LL * v33);
          }
          v36 = v30[1];
          v37 = *v30;
          i = *(unsigned __int16 *)(v18 + 62);
          if ( v36 + 1 >= (unsigned int)i )
          {
            v21 = (unsigned __int16)v37;
            v211 = v37;
          }
          else if ( (_WORD)v37
                 && (i = 3 * v37,
                     v15 < *(_QWORD *)(*(_QWORD *)(v18 + 8) + 24 * v37 - 24)
                         + *(_QWORD *)(*(_QWORD *)(v18 + 8) + 24 * v37 - 16)) )
          {
            v21 = (unsigned __int16)v37;
            v211 = v37;
          }
          else
          {
            LOWORD(Index) = v36 + 1;
            v206 = v36 + 1;
          }
        }
      }
      v38 = v214;
LABEL_42:
      v235 = (__int16)Index;
      if ( v38 )
      {
        i = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 24LL * (unsigned __int16)Index + 8);
        v269 = i;
      }
      v225 = (unsigned __int16)Index;
      v215 = v38;
      if ( v38 )
      {
        v39 = v196;
        break;
      }
      v39 = v196;
      LOWORD(Index) = 0;
LABEL_116:
      --v24;
LABEL_114:
      v192 = v24;
      if ( v24 >= 0 )
      {
        v18 = *(_QWORD *)(v39 + 8LL * v24 + 168);
        v268 = v18;
        if ( v18 )
        {
          continue;
        }
        goto LABEL_116;
      }
      break;
    }
    if ( v38 )
    {
      i = 3LL * v225;
      v110 = (LONGLONG *)(*(_QWORD *)(v18 + 8) + 24LL * v225);
      v199 = *v110;
      SectorCount = v110[1];
    }
    else
    {
      v192 = 0;
    }
    if ( !v38 )
    {
      v14 = a1;
      goto LABEL_50;
    }
    v270 = 0LL;
    v222 = -1LL;
    v229 = -1LL;
    if ( v39 && *(_QWORD *)(v39 + 32) && SectorCount )
    {
      for ( i = *(_QWORD *)(v39 + 72); i != v39 + 72; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(i + 32) )
        {
          v118 = *(_QWORD *)(i + 16);
          if ( v198 + SectorCount > v118 && v198 <= *(_QWORD *)(i + 24) )
          {
            v119 = v198;
            if ( v198 < v118 )
            {
              v119 = *(_QWORD *)(i + 16);
            }
            v222 = v119;
            v229 = v119;
            v270 = i;
            break;
          }
        }
      }
    }
    v14 = a1;
    if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
    {
      v142 = NtfsQueryTPMappedRange(a1, v199, SectorCount);
      v143 = v142;
      if ( v142 < SectorCount )
      {
        NtfsRemoveCachedRun(a1, v13, v142 + v199, SectorCount - v142);
        SectorCount = v143;
      }
    }
    if ( !SectorCount )
    {
LABEL_50:
      v12 = a3;
LABEL_51:
      v21 = (unsigned int)v212;
      goto LABEL_52;
    }
    ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 460LL);
    v120 = SectorCount;
    v121 = v197 < SectorCount;
    if ( v197 > SectorCount )
    {
      if ( SectorCount < v210 )
      {
        goto LABEL_302;
      }
      v121 = v197 < SectorCount;
    }
    if ( !v121 || (v120 = v197, v197 >= v210) )
    {
      v120 = v210;
    }
LABEL_302:
    v122 = *(_QWORD *)(v13 + 808);
    i = *(_QWORD *)(v122 + 480) + v120;
    *(_QWORD *)(v122 + 480) = i;
    v12 = a3;
    if ( *(_DWORD *)(a3 + 256) == 160 )
    {
      i = SectorCount * *(unsigned int *)(v13 + 356);
      if ( i < *(unsigned int *)(a3 + 736) )
      {
        goto LABEL_51;
      }
    }
    LOBYTE(v21) = 1;
    LODWORD(v212) = v21;
    v189 = 1;
LABEL_52:
    v40 = Vbn;
    v41 = v186;
    goto LABEL_53;
  }
  if ( !*(_QWORD *)(v13 + 8144) || (v168 = NtfsSetTPMap(v14, v199, SectorCount, 0), v169 = v168, v168 >= 0) )
  {
    if ( a9 )
    {
      v107 = Vbn;
      NtfsAddDelayedAllocation(v14, v12, Vbn, SectorCount, v199, (LONGLONG)SectorCountFromStartingLbn);
      goto LABEL_241;
    }
    if ( !a8 || v194 )
    {
      NtfsAllocateBitmapRun(v14, v13, v199, SectorCount, (_BYTE)v21 != 0);
      if ( v22 == -1 )
      {
        *(_QWORD *)(v13 + 4960) = v199;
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
      v103 = SectorCount;
      v104 = SectorCount << *(_BYTE *)(v13 + 488);
      v105 = v104 + *(_QWORD *)(v12 + 472);
      *(_QWORD *)(v12 + 472) = v105;
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
      {
        McTemplateU0ipi_EtwWriteTransfer(v105, v104, v103, v12, v105);
      }
    }
    v21 = Vbn;
    if ( !a10 )
    {
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v12 + 400, Vbn, v199, SectorCount, 0, 1u) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, 0xC000009A, 0x40A16u);
        }
        NtfsRaiseStatusInternal(v14, -1073741670, 0, 0, 264726LL);
LABEL_597:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000183, 0x40877u);
        }
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      if ( *(_DWORD *)(v12 + 452) && !*(_BYTE *)(v12 + 460) && *(_QWORD *)(v12 + 616) )
      {
        NtfsFreeReservedClusters(
          v14,
          v12,
          v21 << *(_DWORD *)(v13 + 488),
          (_DWORD)SectorCount << *(_DWORD *)(v13 + 488),
          0);
      }
    }
    if ( v12 != *(_QWORD *)(v13 + 72) )
    {
      goto LABEL_237;
    }
LABEL_474:
    v159 = *(_BYTE *)(v13 + 488);
    v160 = SectorCount << v159;
    v265 = SectorCount << v159;
    v161 = v21 << v159;
    v277 = v21 << v159;
    v162 = SectorCount << v159;
    v163 = SectorCount << v159;
    while ( 1 )
    {
      v164 = v160;
      if ( v160 <= 0 )
      {
        break;
      }
      if ( v160 > 0x1000000 )
      {
        v162 = 0x1000000;
      }
      NtfsWriteBytes(a1, v13, a3, v161, 0LL, v162, ((unsigned int)dword_1400999B8 >> 19) & 4);
      v165 = v162;
      v166 = v163;
      if ( v164 <= 0x1000000 )
      {
        v166 = v164;
      }
      v160 = v166 - v162;
      v163 = v160;
      v265 = v160;
      v162 = v160;
      v161 += v165;
      v277 = v161;
    }
    goto LABEL_501;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v168 < 0xFFFFFFED
    && v168 != -1073741802
    && v168 != -1073741807
    && (unsigned int)(v168 + 2147483643) > 1
    && v168 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v14, v168, 0x409C5u);
  }
  NtfsRaiseStatusInternal(v14, v169, 0, 0, 264645LL);
LABEL_501:
  v12 = a3;
LABEL_237:
  v106 = *(_LARGE_MCB **)(v13 + 48);
  if ( (USHORT *)(v12 + 400) == &v106[12].BaseMcb.PoolType
    || (v106 = *(_LARGE_MCB **)(v13 + 208), (USHORT *)(v12 + 400) == &v106[12].BaseMcb.PoolType) )
  {
    FsRtlAddLargeMcbEntry(v106 + 20, Vbn, v199, SectorCount);
  }
  v14 = a1;
  v107 = Vbn;
LABEL_241:
  v47 = SectorCount + v107;
  Lbn = SectorCount + v107;
  v278 = SectorCount + v107;
  v59 = v197 - SectorCount;
  v197 = v59;
  v264 = v59;
  v54 = v218 + 1;
  v218 = v54;
  v246 = v54;
  v102 = v220 + 1;
  v220 = v102;
  v266 = v102;
  if ( !v204 )
  {
    v39 = v196;
LABEL_254:
    v72 = v238;
    v21 = a10;
    Index = 0LL;
    goto LABEL_86;
  }
  LOBYTE(v21) = a10;
LABEL_243:
  if ( (_BYTE)v227 )
  {
    v135 = v12;
    v108 = (__int64 **)a1;
    if ( !(unsigned __int8)NtfsGetNextHoleToFill(a1, v135, a4, v238, &Vbn, &v242, 0LL) )
    {
      goto LABEL_245;
    }
    if ( v54 >= 0x80 && *(_DWORD *)(a3 + 452) )
    {
      v136 = (1 << *(_BYTE *)(a3 + 462)) - 1;
      v137 = Vbn;
      if ( ((unsigned int)Vbn & v136) != 0 )
      {
        v138 = Vbn & ~(unsigned __int64)v136;
        v278 = v138;
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation(a1, Vbn & ~(unsigned __int64)v136, Vbn - 1, 0LL);
        }
        else
        {
          NtfsDeallocateClusters(a1, v13, a3, v138, Vbn - 1, a3 + 472);
          *(_QWORD *)(a1 + 176) = v138 + *(_QWORD *)(a1 + 176) - v137;
        }
        v137 = v138;
        Vbn = v138;
      }
    }
    else
    {
      v137 = Vbn;
    }
    v139 = v137 - a4;
    *a11 = v139;
    if ( !v139 )
    {
      v109 = 0;
      v195 = 0;
      goto LABEL_604;
    }
  }
  else
  {
    v108 = (__int64 **)a1;
LABEL_245:
    if ( (_BYTE)v21 )
    {
      v58 = Lbn == a4;
      *a11 = Lbn - a4;
      if ( v58 )
      {
        v109 = 0;
        v195 = 0;
        goto LABEL_604;
      }
    }
  }
  v109 = v191;
  if ( v191 && (v102 > 1 || v205) && v199 + SectorCount < *(_QWORD *)(v13 + 296) )
  {
    NtfsReadAheadCachedBitmap(v108, v13, (_QWORD *)(v199 + SectorCount));
  }
LABEL_604:
  NtfsReleaseFcbEx((__int64)v108, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 184LL), 0);
  v182 = v108 + 2;
  if ( (!v108 || (*v182 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v181, &bitmpsup_c2837, (__int64)v108, v109);
    v182 = v108 + 2;
  }
  v183 = *(_QWORD *)(*(_QWORD *)(v13 + 48) + 184LL);
  if ( *(_QWORD *)(a3 + 184) == v183
    && *(_DWORD *)(a3 + 256) == 32
    && (!v108 || (*v182 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v183, &bitmpsup_c2846, (__int64)v108, v109);
  }
  return v109;
}
