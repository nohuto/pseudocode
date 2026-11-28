/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1401332D0
 * Callers:
 *     NtfsAllocateClusters @ 0x140133190 (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x14002ACF0 (NtfsIsCompressionUnitFullyAllocated.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ipiddd_EtwWriteTransfer @ 0x14004105C (McTemplateU0ipiddd_EtwWriteTransfer.c)
 *     McTemplateU0ipi_EtwWriteTransfer @ 0x140041D98 (McTemplateU0ipi_EtwWriteTransfer.c)
 *     NtfsIsAlignmentMandatory @ 0x1400434EC (NtfsIsAlignmentMandatory.c)
 *     McTemplateU0ppppiiqiqq_EtwWriteTransfer @ 0x140044FDC (McTemplateU0ppppiiqiqq_EtwWriteTransfer.c)
 *     NtfsReduceMftZone @ 0x1400BB2B0 (NtfsReduceMftZone.c)
 *     NtfsFreeReservedClusters @ 0x140132DB0 (NtfsFreeReservedClusters.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1401362A0 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsDeallocateClusters @ 0x140136380 (NtfsDeallocateClusters.c)
 *     NtfsLookupAllocation @ 0x1401393B0 (NtfsLookupAllocation.c)
 *     NtfsFindFreeBitmapRun @ 0x140170BD0 (NtfsFindFreeBitmapRun.c)
 *     NtfsAllocateDiskFullContext @ 0x140171C84 (NtfsAllocateDiskFullContext.c)
 *     NtfsCheckForAvailableSpace @ 0x140172090 (NtfsCheckForAvailableSpace.c)
 *     NtfsRunIsClearOrSet @ 0x140172470 (NtfsRunIsClearOrSet.c)
 *     NtfsSetTPMap @ 0x140172AC0 (NtfsSetTPMap.c)
 *     NtfsAllocateBitmapRun @ 0x140173180 (NtfsAllocateBitmapRun.c)
 *     NtfsAddDelayedAllocation @ 0x140173D70 (NtfsAddDelayedAllocation.c)
 *     NtfsReleaseDelayedAllocation @ 0x140174270 (NtfsReleaseDelayedAllocation.c)
 *     NtfsRemoveCachedRun @ 0x140175340 (NtfsRemoveCachedRun.c)
 *     NtfsRemoveCachedRunInTier @ 0x140175490 (NtfsRemoveCachedRunInTier.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x140178600 (NtfsReadAheadCachedBitmap.c)
 *     NtfsPositionCachedLcnByLength @ 0x14017C390 (NtfsPositionCachedLcnByLength.c)
 *     NtfsLookupCachedLcnByLength @ 0x14017C6E0 (NtfsLookupCachedLcnByLength.c)
 *     NtfsInitializeMftZone @ 0x14017CFB8 (NtfsInitializeMftZone.c)
 *     NtfsWriteBytes @ 0x1402146E8 (NtfsWriteBytes.c)
 *     NtfsGetNextHoleToFill @ 0x14023A770 (NtfsGetNextHoleToFill.c)
 *     NtfsQueryTPMappedRange @ 0x1402A586C (NtfsQueryTPMappedRange.c)
 */

__int64 __fastcall NtfsAllocateClustersPriv(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        LONGLONG a4,
        unsigned __int8 a5,
        LONGLONG a6,
        LONGLONG *a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        LONGLONG *a11)
{
  __int64 v12; // rsi
  __int64 v13; // r13
  __int64 v14; // r14
  __int64 v15; // r9
  _DWORD *v16; // rdx
  LONGLONG *v17; // rdi
  LONGLONG v18; // rbx
  bool v19; // al
  int v20; // eax
  char v21; // di
  __int64 v22; // r15
  LONGLONG v23; // rdi
  unsigned int v24; // eax
  __int64 *v25; // r8
  __int64 v26; // rdx
  __int64 i; // rcx
  unsigned __int16 v28; // r10
  char v29; // r15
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
  LONGLONG v44; // rbx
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
  __int64 v58; // r9
  __int64 v59; // rcx
  LONGLONG v60; // r8
  __int64 v61; // r8
  __int64 v62; // r12
  __int64 v63; // rbx
  LONGLONG v64; // rax
  LONGLONG v65; // rcx
  __int64 v66; // rsi
  LONGLONG v67; // rdi
  LONGLONG v68; // rax
  LONGLONG v69; // r14
  BOOLEAN v70; // al
  char v71; // dl
  int v72; // eax
  LONGLONG v73; // rdx
  LONGLONG v74; // rcx
  __int64 v75; // rdi
  __int64 v76; // rbx
  LONGLONG v77; // rax
  LONGLONG v78; // rsi
  BOOLEAN v79; // al
  char v80; // dl
  int v81; // eax
  char v82; // r13
  char v83; // al
  __int64 v84; // rsi
  __int64 v85; // r12
  char v86; // di
  __int64 v87; // rbx
  unsigned __int8 v88; // al
  _QWORD *m; // rcx
  LONGLONG v90; // rax
  LONGLONG v91; // rbx
  LONGLONG v92; // rax
  LONGLONG v93; // rsi
  BOOLEAN v94; // al
  char v95; // dl
  int v96; // eax
  __int64 v97; // rdi
  __int64 v98; // rdx
  int v99; // edx
  int v100; // edx
  unsigned int v101; // r15d
  LONGLONG v102; // r10
  __int64 v103; // rdx
  __int64 v104; // rcx
  LONGLONG v105; // rdi
  LARGE_MCB *v106; // rcx
  LONGLONG v107; // rbx
  __int64 v108; // rsi
  unsigned __int8 v109; // di
  LONGLONG *v110; // rdx
  int v111; // eax
  char v112; // r14
  unsigned __int16 *v113; // rax
  int v114; // r11d
  __int64 v115; // r15
  unsigned __int16 v116; // r10
  unsigned int v117; // edx
  __int64 v118; // rax
  LONGLONG v119; // rcx
  bool v120; // cc
  __int64 v121; // rdx
  _QWORD *n; // rsi
  _QWORD *v123; // r14
  _QWORD *v124; // r15
  __int64 v125; // r11
  bool v126; // r12
  __int64 v127; // r8
  _QWORD *v128; // rax
  LONGLONG v129; // r10
  __int64 v130; // r9
  __int64 v131; // r8
  LONGLONG v132; // rax
  __int64 v133; // rdx
  unsigned int v134; // eax
  LONGLONG v135; // rbx
  LONGLONG v136; // rdi
  LONGLONG v137; // rbx
  int v138; // r11d
  LONGLONG v139; // rax
  __int64 TPMappedRange; // rax
  LONGLONG v141; // rbx
  __int64 v142; // rax
  LONGLONG v143; // rbx
  __int64 v144; // r8
  __int64 v145; // r12
  _QWORD *ii; // rcx
  __int64 v147; // r8
  char FreeBitmapRun; // r9
  LONGLONG v149; // rax
  LONGLONG v150; // rcx
  bool v151; // cc
  _QWORD *kk; // rcx
  LONGLONG v153; // rax
  LONGLONG v154; // r12
  LONGLONG v155; // rcx
  __int64 v156; // r8
  char v157; // cl
  LONGLONG v158; // rdx
  LONGLONG v159; // rbx
  unsigned int v160; // r15d
  LONGLONG v161; // rsi
  __int64 v162; // rdi
  __int64 v163; // rax
  LONGLONG v164; // rdx
  _QWORD *jj; // rcx
  signed int v166; // eax
  int v167; // ebx
  char v168; // r14
  __int64 v169; // rdx
  signed int IsClearOrSet; // eax
  int v171; // edi
  int v172; // ecx
  char j; // bl
  __int64 v174; // rdx
  unsigned __int8 v175; // al
  char k; // bl
  __int64 v177; // rdx
  unsigned __int8 v178; // al
  unsigned __int8 v179; // al
  __int64 v180; // rcx
  _DWORD *v181; // rdx
  __int64 v182; // rcx
  __int64 v184; // r8
  LONGLONG v185; // r9
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-2C0h]
  PULONG Index; // [rsp+30h] [rbp-2B8h]
  PULONG v188; // [rsp+38h] [rbp-2B0h]
  __int64 v189; // [rsp+40h] [rbp-2A8h]
  __int64 v190; // [rsp+50h] [rbp-298h]
  __int64 v191; // [rsp+58h] [rbp-290h]
  bool v192; // [rsp+61h] [rbp-287h]
  LONGLONG SectorCount; // [rsp+68h] [rbp-280h] BYREF
  char v194; // [rsp+70h] [rbp-278h]
  bool v195; // [rsp+71h] [rbp-277h]
  char v196; // [rsp+72h] [rbp-276h]
  char v197; // [rsp+73h] [rbp-275h]
  char v198; // [rsp+74h] [rbp-274h]
  char v199; // [rsp+75h] [rbp-273h]
  bool v200; // [rsp+76h] [rbp-272h]
  char v201; // [rsp+77h] [rbp-271h]
  LONGLONG v202; // [rsp+78h] [rbp-270h] BYREF
  LONGLONG v203; // [rsp+80h] [rbp-268h] BYREF
  __int64 v204; // [rsp+88h] [rbp-260h]
  LONGLONG v205; // [rsp+90h] [rbp-258h] BYREF
  __int16 v206; // [rsp+98h] [rbp-250h]
  __int16 v207; // [rsp+9Ch] [rbp-24Ch]
  char v208; // [rsp+A0h] [rbp-248h]
  bool v209; // [rsp+A1h] [rbp-247h]
  char v210; // [rsp+A2h] [rbp-246h]
  char v211; // [rsp+A3h] [rbp-245h]
  __int16 v212; // [rsp+A4h] [rbp-244h]
  unsigned __int16 v213[2]; // [rsp+A8h] [rbp-240h] BYREF
  _WORD v214[2]; // [rsp+ACh] [rbp-23Ch] BYREF
  LONGLONG Vbn; // [rsp+B0h] [rbp-238h] BYREF
  LONGLONG v216; // [rsp+B8h] [rbp-230h]
  __int16 v217; // [rsp+C0h] [rbp-228h]
  LONGLONG v218; // [rsp+C8h] [rbp-220h] BYREF
  char v219; // [rsp+D0h] [rbp-218h]
  char v220; // [rsp+D1h] [rbp-217h]
  char v221; // [rsp+D2h] [rbp-216h]
  char v222; // [rsp+D3h] [rbp-215h]
  bool v223; // [rsp+D4h] [rbp-214h]
  unsigned int v224; // [rsp+D8h] [rbp-210h]
  int v225; // [rsp+DCh] [rbp-20Ch]
  unsigned int v226; // [rsp+E0h] [rbp-208h]
  LONGLONG v227; // [rsp+E8h] [rbp-200h] BYREF
  __int64 v228; // [rsp+F0h] [rbp-1F8h]
  LONGLONG Lbn; // [rsp+F8h] [rbp-1F0h] BYREF
  __int16 v230; // [rsp+100h] [rbp-1E8h]
  unsigned __int16 v231; // [rsp+104h] [rbp-1E4h]
  __int16 v232; // [rsp+108h] [rbp-1E0h]
  LONGLONG v233; // [rsp+110h] [rbp-1D8h] BYREF
  int v234; // [rsp+118h] [rbp-1D0h]
  __int64 v235; // [rsp+120h] [rbp-1C8h]
  __int64 v236; // [rsp+128h] [rbp-1C0h]
  bool v237; // [rsp+130h] [rbp-1B8h]
  char v238; // [rsp+131h] [rbp-1B7h]
  char v239; // [rsp+132h] [rbp-1B6h]
  char v240; // [rsp+133h] [rbp-1B5h]
  unsigned __int16 v241; // [rsp+134h] [rbp-1B4h]
  __int16 v242; // [rsp+138h] [rbp-1B0h]
  LONGLONG v243; // [rsp+140h] [rbp-1A8h] BYREF
  LONGLONG v244; // [rsp+148h] [rbp-1A0h]
  int v245; // [rsp+150h] [rbp-198h]
  LONGLONG v246; // [rsp+158h] [rbp-190h]
  LONGLONG v247; // [rsp+160h] [rbp-188h]
  LONGLONG v248; // [rsp+168h] [rbp-180h] BYREF
  __int64 v249; // [rsp+170h] [rbp-178h] BYREF
  int v250; // [rsp+178h] [rbp-170h]
  LONGLONG v251; // [rsp+180h] [rbp-168h]
  int v252; // [rsp+188h] [rbp-160h]
  int v253; // [rsp+18Ch] [rbp-15Ch]
  __int64 v254; // [rsp+190h] [rbp-158h]
  __int64 v255; // [rsp+198h] [rbp-150h]
  __int64 v256; // [rsp+1A0h] [rbp-148h]
  __int64 v257; // [rsp+1A8h] [rbp-140h]
  _QWORD *v258; // [rsp+1B0h] [rbp-138h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+1B8h] [rbp-130h] BYREF
  LONGLONG v260; // [rsp+1C0h] [rbp-128h]
  LONGLONG v261; // [rsp+1C8h] [rbp-120h]
  __int64 v262; // [rsp+1D0h] [rbp-118h]
  __int64 v263; // [rsp+1D8h] [rbp-110h]
  signed __int64 v264; // [rsp+1E0h] [rbp-108h] BYREF
  __int64 v265; // [rsp+1E8h] [rbp-100h] BYREF
  LONGLONG v266; // [rsp+1F0h] [rbp-F8h]
  __int64 v267; // [rsp+1F8h] [rbp-F0h]
  __int64 v268; // [rsp+200h] [rbp-E8h]
  LONGLONG v269; // [rsp+208h] [rbp-E0h]
  __int64 v270; // [rsp+210h] [rbp-D8h]
  LONGLONG v271; // [rsp+218h] [rbp-D0h]
  unsigned int v272; // [rsp+220h] [rbp-C8h]
  __int64 v273; // [rsp+228h] [rbp-C0h]
  __int64 v274; // [rsp+230h] [rbp-B8h]
  __int64 v275; // [rsp+238h] [rbp-B0h]
  __int64 v276; // [rsp+240h] [rbp-A8h]
  LONGLONG v277; // [rsp+248h] [rbp-A0h]
  __int64 v278; // [rsp+250h] [rbp-98h] BYREF
  _QWORD *v279; // [rsp+258h] [rbp-90h]
  _QWORD *v280; // [rsp+260h] [rbp-88h]
  _QWORD *v281; // [rsp+268h] [rbp-80h]
  __int64 v282; // [rsp+270h] [rbp-78h] BYREF
  LONGLONG v283; // [rsp+278h] [rbp-70h]
  LONGLONG v284; // [rsp+280h] [rbp-68h]
  LONGLONG v285; // [rsp+288h] [rbp-60h]
  LONGLONG v286; // [rsp+290h] [rbp-58h]
  __int64 v287; // [rsp+298h] [rbp-50h]
  __int64 v288; // [rsp+2A0h] [rbp-48h]
  LONGLONG v289; // [rsp+2A8h] [rbp-40h]

  v12 = a3;
  v13 = (__int64)a2;
  v14 = a1;
  Lbn = a4;
  v246 = 0LL;
  v15 = a3 + 400;
  v203 = 0LL;
  Vbn = 0LL;
  v216 = 0LL;
  v248 = 0LL;
  v205 = 0LL;
  SectorCount = 0LL;
  v251 = 0LL;
  v204 = 0LL;
  v236 = 0LL;
  v224 = 0;
  v226 = 0;
  v197 = 0;
  v210 = 0;
  LOBYTE(v225) = 0;
  v211 = 0;
  v200 = 0;
  v202 = 0LL;
  v247 = 0LL;
  v228 = 0LL;
  LOWORD(v234) = 1;
  v16 = (_DWORD *)(a1 + 16);
  if ( a1 && (*v16 & 0x100000) != 0 || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) == 0 )
  {
    v17 = a7;
    v18 = a6;
  }
  else
  {
    v17 = a7;
    if ( a7 )
      v184 = *a7;
    else
      v184 = -1LL;
    v18 = a6;
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(a5, &bitmpsup_c1587, a1, v13, v12, v15, a4, a6, a5, v184, a8, a9);
    v16 = (_DWORD *)(v14 + 16);
  }
  if ( *(_QWORD *)(v12 + 184) == *(_QWORD *)(*(_QWORD *)(v13 + 48) + 184LL)
    && *(_DWORD *)(v12 + 256) == 32
    && (!v14 || (*v16 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    if ( v17 )
      v185 = *v17;
    else
      v185 = -1LL;
    LODWORD(v191) = a9;
    LODWORD(v190) = a8;
    LODWORD(v189) = a5;
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(
      a8,
      &bitmpsup_c1605,
      v14,
      v13,
      v12,
      v12 + 400,
      a4,
      v18,
      v189,
      v185,
      v190,
      v191);
  }
  NtfsAcquireExclusiveScbEx(v14, *(_QWORD *)(v13 + 72), 0);
  if ( (*(_DWORD *)(v13 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(v14, v13, 10LL);
  if ( v17 )
  {
    v205 = *v17;
    Lbn = 0LL;
    SectorCountFromLbn = 0LL;
    v19 = FsRtlLookupBaseMcbEntry((PBASE_MCB)(v13 + 1864), v205, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
       && (Lbn != -1 || SectorCountFromLbn < v18);
    v200 = v19;
    v237 = v19;
    if ( !a8 )
    {
      if ( v19 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v14, 0xC0000021, 0x40699u);
        NtfsRaiseStatusInternal(v14, -1073741791, 0, 0, 263833LL);
      }
      IsClearOrSet = NtfsRunIsClearOrSet(v14, v13, v205, v18, 0, 0LL);
      v171 = IsClearOrSet;
      if ( IsClearOrSet < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)IsClearOrSet < 0xFFFFFFED
          && IsClearOrSet != -1073741802
          && IsClearOrSet != -1073741807
          && (unsigned int)(IsClearOrSet + 2147483643) > 1
          && IsClearOrSet != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(v14, IsClearOrSet, 0x406A0u);
        }
        NtfsRaiseStatusInternal(v14, v171, 0, 0, 263840LL);
      }
    }
    Vbn = a4;
    SectorCount = v18;
    *a11 = v18;
    v20 = v18 + a4 - 1;
    v244 = v18 + a4 - 1;
    LOBYTE(v20) = 0;
    LODWORD(v233) = v20;
    v209 = 0;
    v197 = 1;
    v201 = 1;
    v210 = 1;
    v238 = 1;
    v21 = 0;
    v199 = 0;
    v22 = v204;
    goto LABEL_13;
  }
  v64 = v18 + a4 - 1;
  v246 = v64;
  v285 = v64;
  LODWORD(v23) = a10;
  if ( !a10 )
  {
    v260 = 0LL;
    v261 = 0LL;
    v233 = 0LL;
    v65 = 0LL;
    v203 = 0LL;
    v254 = 0LL;
    v66 = *(_QWORD *)(v14 + 184);
    if ( !v66 || *(_QWORD *)(v66 + 80) != a3 || (v64 = v246, (*(_DWORD *)(v14 + 16) & 0x40000) != 0) )
      v66 = 0LL;
    v18 = 0LL;
    v260 = 0LL;
    v67 = a4;
    v261 = a4;
    while ( 1 )
    {
      if ( v67 > v64 || v67 < 0 )
      {
        v14 = a1;
        v12 = a3;
        LODWORD(v23) = 0;
        goto LABEL_136;
      }
      v68 = v64 - v67;
      if ( v68 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v69 = 0x7FFFFFFFFFFFFFFFLL;
        v254 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v69 = v68 + 1;
        v254 = v68 + 1;
      }
      v70 = 0;
      if ( v66 )
      {
        v70 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v66, v67, &v233, &v203, 0LL, 0LL, 0LL);
        if ( v70 && v233 != -1 )
        {
          v65 = v203;
          if ( v203 <= v69 )
            goto LABEL_133;
          goto LABEL_531;
        }
        v65 = v203;
      }
      if ( v70 )
      {
        if ( v65 < v69 )
          v69 = v65;
        v254 = v69;
      }
      if ( v66 && FsRtlLookupBaseMcbEntry((PBASE_MCB)(v66 + 40), v67, &v233, &v203, 0LL, 0LL, 0LL) && v233 != -1 )
        break;
      v71 = NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 400, v67, &v233, &v203, 0LL, 0LL, 0LL, 0LL);
      if ( !v71 || v233 == -1 )
      {
        if ( v71 )
          goto LABEL_132;
        v72 = *(_DWORD *)(a3 + 200);
        if ( (v72 & 8) != 0
          || (v72 & 0x200) == 0
          || v67 >= *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL) )
        {
          goto LABEL_531;
        }
        if ( !(unsigned __int8)NtfsLookupAllocation(a1, a3, v67, &v233, &v203) )
        {
LABEL_132:
          v65 = v203;
          if ( v203 <= v69 )
          {
LABEL_133:
            v18 += v65;
            v260 = v18;
            goto LABEL_134;
          }
LABEL_531:
          v65 = v69;
          v203 = v69;
          goto LABEL_133;
        }
        v65 = v203;
LABEL_134:
        v67 += v65;
        v261 = v67;
        v64 = v246;
      }
      else
      {
        v65 = v203;
        v67 += v203;
        v261 = v67;
        v64 = v246;
      }
    }
    v65 = v203;
    goto LABEL_134;
  }
LABEL_136:
  NtfsCheckForAvailableSpace(v14, v13, v12, v18, 1);
  if ( *(_QWORD *)(v13 + 304) < v18 + *(_QWORD *)(v13 + 312) )
  {
    *(_DWORD *)(v14 + 384) = 5;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v14, 0xC0000188, 0x406CFu);
    NtfsRaiseStatusInternal(v14, -1073741432, 0, 0, 263887LL);
  }
  v47 = Lbn;
  if ( v12 == *(_QWORD *)(v13 + 48) )
  {
    v172 = (unsigned __int8)v225;
    if ( Lbn << *(_BYTE *)(v13 + 488) == *(_QWORD *)(v12 + 24) )
      v172 = 1;
    v225 = v172;
    v239 = v172;
  }
  v73 = Lbn + *a11 - 1;
  v244 = v73;
  v28 = 0;
  if ( !(_BYTE)v23 )
  {
    v262 = 0LL;
    v263 = 0LL;
    v218 = 0LL;
    v74 = 0LL;
    v202 = 0LL;
    v255 = 0LL;
    v75 = *(_QWORD *)(v14 + 184);
    if ( !v75 || *(_QWORD *)(v75 + 80) != v12 || (*(_DWORD *)(v14 + 16) & 0x40000) != 0 )
      v75 = 0LL;
    v58 = 0LL;
    v203 = 0LL;
    v262 = 0LL;
    v76 = Lbn;
    while ( 1 )
    {
      v263 = v76;
      if ( v76 > v73 || v76 < 0 )
      {
        v270 = v58;
        v12 = a3;
        LODWORD(v23) = a10;
        v47 = Lbn;
        goto LABEL_72;
      }
      v77 = v73 - v76;
      if ( v73 - v76 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v78 = 0x7FFFFFFFFFFFFFFFLL;
        v255 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v78 = v77 + 1;
        v255 = v77 + 1;
      }
      v79 = 0;
      if ( v75 )
      {
        v79 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v75, v76, &v218, &v202, 0LL, 0LL, 0LL);
        if ( v79 && v218 != -1 )
        {
          v74 = v202;
          if ( v202 <= v78 )
            goto LABEL_156;
          goto LABEL_550;
        }
        v74 = v202;
      }
      if ( v79 )
      {
        if ( v74 < v78 )
          v78 = v74;
        v255 = v78;
      }
      if ( v75 && FsRtlLookupBaseMcbEntry((PBASE_MCB)(v75 + 40), v76, &v218, &v202, 0LL, 0LL, 0LL) && v218 != -1 )
        break;
      v80 = NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 400, v76, &v218, &v202, 0LL, 0LL, 0LL, 0LL);
      if ( !v80 || v218 == -1 )
      {
        if ( v80 )
          goto LABEL_155;
        v81 = *(_DWORD *)(a3 + 200);
        if ( (v81 & 8) != 0
          || (v81 & 0x200) == 0
          || v76 >= *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL) )
        {
          goto LABEL_550;
        }
        if ( !(unsigned __int8)NtfsLookupAllocation(v14, a3, v76, &v218, &v202) )
        {
LABEL_155:
          v74 = v202;
          if ( v202 <= v78 )
          {
LABEL_156:
            v58 = v74 + v203;
            v203 = v58;
            v262 = v58;
            goto LABEL_157;
          }
LABEL_550:
          v74 = v78;
          v202 = v78;
          goto LABEL_156;
        }
        v74 = v202;
        v58 = v203;
LABEL_157:
        v76 += v74;
        v73 = v244;
        v28 = 0;
      }
      else
      {
        v74 = v202;
        v58 = v203;
        v76 += v202;
        v73 = v244;
        v28 = 0;
      }
    }
    v74 = v202;
    v58 = v203;
    goto LABEL_157;
  }
  v58 = v18;
  v203 = v18;
  v270 = v18;
  v204 = -1LL;
  v236 = -1LL;
LABEL_72:
  v48 = *(_QWORD *)(v12 + 184);
  v49 = *(_DWORD *)(v48 + 4);
  if ( (v49 & 0x8000) != 0 )
    goto LABEL_558;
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
  v202 = v38;
  if ( !v38 )
  {
    v38 = *(_QWORD *)(v51 + 536);
    v202 = v38;
    if ( !v38 )
    {
      v38 = *(_QWORD *)(v51 + 528);
      v202 = v38;
    }
  }
  v269 = v38;
  v52 = *(_QWORD *)(v13 + 536);
  v247 = v52;
  if ( v52 == v38 )
  {
    v52 = *(_QWORD *)(v13 + 528);
    v247 = v52;
  }
  v286 = v52;
  LODWORD(v233) = (_BYTE)v23 == 0;
  v209 = (_BYTE)v23 == 0;
  v53 = v224;
  while ( 2 )
  {
    if ( v53 >= 0x80 && !a5 )
      goto LABEL_221;
    if ( !(_BYTE)v23 || v58 <= 0 )
    {
      v208 = 0;
      v266 = 0LL;
      v243 = 0LL;
      v227 = 0LL;
      v256 = 0LL;
      v54 = *(_QWORD *)(v14 + 184);
      if ( !v54 || *(_QWORD *)(v54 + 80) != v12 || (*(_DWORD *)(a1 + 16) & 0x40000) != 0 )
        v54 = 0LL;
      v55 = 0;
      v208 = 0;
      v56 = v47;
      while ( 1 )
      {
        v266 = v56;
        if ( v56 > v73 || v56 < 0 )
        {
LABEL_90:
          LODWORD(v233) = v55;
          v209 = v55;
          v12 = a3;
          v57 = v55 == 0;
          LODWORD(v23) = a10;
          if ( !v57 )
          {
            v14 = a1;
            v58 = v203;
            v47 = Lbn;
            goto LABEL_92;
          }
LABEL_484:
          v53 = v224;
LABEL_221:
          v101 = v226;
          goto LABEL_241;
        }
        v92 = v73 - v56;
        if ( v73 - v56 == 0x7FFFFFFFFFFFFFFFLL )
        {
          v93 = 0x7FFFFFFFFFFFFFFFLL;
          v256 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v93 = v92 + 1;
          v256 = v92 + 1;
        }
        v94 = 0;
        if ( v54 )
        {
          v94 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v54, v56, &v243, &v227, 0LL, 0LL, 0LL);
          if ( v94 )
          {
            if ( v243 != -1 )
              break;
          }
        }
        if ( v94 )
        {
          if ( v227 < v93 )
            v93 = v227;
          v256 = v93;
        }
        if ( v54 && FsRtlLookupBaseMcbEntry((PBASE_MCB)(v54 + 40), v56, &v243, &v227, 0LL, 0LL, 0LL) && v243 != -1 )
        {
          if ( v55 )
          {
LABEL_276:
            v28 = 0;
            goto LABEL_90;
          }
          goto LABEL_205;
        }
        v95 = NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 400, v56, &v243, &v227, 0LL, 0LL, 0LL, 0LL);
        if ( !v95 || v243 == -1 )
        {
          if ( !v95 )
          {
            v96 = *(_DWORD *)(a3 + 200);
            if ( (v96 & 8) != 0
              || (v96 & 0x200) == 0
              || v56 >= *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL) )
            {
LABEL_284:
              v227 = v93;
              goto LABEL_198;
            }
            if ( (unsigned __int8)NtfsLookupAllocation(a1, a3, v56, &v243, &v227) )
              goto LABEL_205;
          }
          if ( v227 > v93 )
            goto LABEL_284;
LABEL_198:
          if ( !v55 )
          {
            Vbn = v56;
            v216 = v227;
            v248 = v227;
            v249 = 0LL;
            v265 = 0LL;
            v264 = 0LL;
            v97 = -1LL;
            v257 = -1LL;
            if ( !v56 )
              goto LABEL_204;
            v98 = a3;
            if ( *(_DWORD *)(a3 + 256) == 128
              && *(_BYTE *)(a3 + 460)
              && (((1 << *(_BYTE *)(a3 + 462)) - 1) & (unsigned __int64)v56) == 0 )
            {
              if ( !(unsigned __int8)NtfsIsCompressionUnitFullyAllocated(a1, a3, v56 - 1, 0, &v264) )
              {
                if ( v264 > 0
                  && (unsigned __int8)NtfsLookupAllocation(
                                        a1,
                                        a3,
                                        v56 + v264 - (1LL << *(_BYTE *)(a3 + 462)) - 1,
                                        &v249,
                                        &v265) )
                {
LABEL_203:
                  v97 = v249 + 1;
                  v257 = v249 + 1;
                }
LABEL_204:
                v236 = v97;
                v55 = 1;
                v208 = 1;
                v204 = v236;
                goto LABEL_205;
              }
              v98 = a3;
            }
            if ( (unsigned __int8)NtfsLookupAllocation(a1, v98, v56 - 1, &v249, &v265) )
              goto LABEL_203;
            goto LABEL_204;
          }
          v216 += v227;
          v248 = v216;
LABEL_205:
          v56 += v227;
          v73 = v244;
          v28 = 0;
        }
        else
        {
          if ( v55 )
            goto LABEL_276;
          v56 += v227;
          v73 = v244;
          v28 = 0;
        }
      }
      if ( v227 > v93 )
        goto LABEL_284;
      goto LABEL_198;
    }
LABEL_92:
    if ( (_BYTE)v23 )
    {
      v39 = v47;
      Vbn = v47;
      v59 = v58;
      v216 = v58;
      v248 = v58;
      if ( !v58 )
        goto LABEL_484;
    }
    else
    {
      v39 = Vbn;
      v59 = v216;
    }
    v60 = *(_QWORD *)(v12 + 552);
    if ( v39 < v60 )
    {
      v139 = v60 - v39;
      if ( v59 < v60 - v39 )
        v139 = v59;
      v216 = v139;
      v248 = v139;
      v40 = 1;
    }
    else
    {
      v40 = *(_BYTE *)(v12 + 550) == 0;
    }
    v192 = v40;
    if ( v40 || v39 >= v60 && (((1LL << *(_BYTE *)(v12 + 551)) - 1) & (v39 - v60)) != 0 )
    {
      v61 = v204;
    }
    else
    {
      v61 = -1LL;
      v204 = -1LL;
      v236 = -1LL;
    }
    v199 = 1;
    if ( !v197 )
    {
      ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 448LL);
      *(_QWORD *)(*(_QWORD *)(v13 + 808) + 472LL) += v58;
      if ( v61 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 456LL);
    }
    i = *(_QWORD *)(v13 + 808);
    ++*(_DWORD *)(i + 452);
    LOBYTE(v23) = 0;
    LODWORD(v218) = v23;
    v195 = 0;
    v197 = 1;
    v201 = 1;
    if ( v61 == -1 )
      goto LABEL_53;
    v273 = 0LL;
    v62 = -1LL;
    v228 = -1LL;
    v235 = -1LL;
    if ( v38 && *(_QWORD *)(v38 + 32) )
    {
      for ( i = *(_QWORD *)(v38 + 72); i != v38 + 72; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(i + 32) && v61 >= *(_QWORD *)(i + 16) && v61 <= *(_QWORD *)(i + 24) )
        {
          v62 = v61;
          v228 = v61;
          v235 = v61;
          v273 = i;
          break;
        }
      }
    }
    if ( v62 == -1 )
      goto LABEL_53;
    v63 = 0LL;
    v274 = 0LL;
    v275 = 0LL;
    v287 = 0x7FFFFFFFFFFFFFFFLL;
    v231 = 0;
    v37 = 0;
    v221 = 0;
    v198 = 0;
    for ( LOBYTE(v58) = 31; ; LOBYTE(v58) = v58 - 1 )
    {
      v198 = v58;
      if ( (v58 & 0x80u) != 0LL )
        break;
      v63 = *(_QWORD *)(v38 + 8LL * (char)v58 + 168);
      v274 = v63;
      if ( v63 )
      {
        v241 = 0;
        v217 = 0;
        v220 = 0;
        v212 = 0;
        LODWORD(v23) = *(unsigned __int16 *)(v63 + 60);
        v217 = *(_WORD *)(v63 + 60);
        while ( v28 != (_WORD)v23 )
        {
          v24 = (v28 + (unsigned int)(unsigned __int16)v23) >> 1;
          v25 = (__int64 *)(*(_QWORD *)(v63 + 8) + 24LL * (unsigned __int16)v24);
          v26 = v25[1];
          if ( v26 )
          {
            i = *v25;
            if ( v62 < *v25 )
            {
              LODWORD(v23) = (unsigned __int16)v24;
              v217 = v24;
            }
            else
            {
              i += v26;
              if ( v62 < i )
              {
                v28 = (v28 + (unsigned int)(unsigned __int16)v23) >> 1;
                v212 = v24;
                v37 = 1;
                goto LABEL_42;
              }
              v28 = v24 + 1;
              v212 = v24 + 1;
            }
          }
          else
          {
            v230 = 0;
            v206 = 0;
            v29 = 0;
            v219 = 0;
            i = 0LL;
            v30 = *(_WORD *)(v63 + 64);
            v31 = *(_QWORD *)(v63 + 32);
            if ( v30 )
            {
              v32 = 0;
              v206 = 0;
              v33 = v30 - 1;
              v230 = v30 - 1;
              while ( 1 )
              {
                while ( 1 )
                {
                  v34 = (v33 + (unsigned int)v32) >> 1;
                  if ( (unsigned __int16)v24 >= *(_WORD *)(v31 + 4LL * (unsigned __int16)v34) )
                    break;
                  if ( v32 == v33 )
                    goto LABEL_33;
                  v33 = (v33 + (unsigned int)v32) >> 1;
                  v230 = v34;
                }
                if ( (unsigned __int16)v24 <= *(_WORD *)(v31 + 4LL * (unsigned __int16)v34 + 2) )
                  break;
                v32 = v34 + 1;
                v206 = v34 + 1;
                if ( (unsigned __int16)(v34 + 1) > v33 )
                  goto LABEL_33;
              }
              v29 = 1;
              v219 = 1;
              v32 = (v33 + (unsigned int)v32) >> 1;
              v206 = v34;
LABEL_33:
              if ( v32 == v30 )
              {
                v32 = v30 - 1;
                v206 = v30 - 1;
              }
              else if ( v32 )
              {
                if ( !v29 )
                {
                  v99 = *(unsigned __int16 *)(v31 + 4LL * v32 - 2);
                  if ( (unsigned __int16)v24 <= (unsigned __int16)v99
                    || (unsigned __int16)(*(_WORD *)(v31 + 4LL * v32) - v24) > (unsigned __int16)v24 - v99 )
                  {
                    v206 = --v32;
                  }
                }
              }
              i = v31 + 4LL * v32;
            }
            v35 = *(unsigned __int16 *)(i + 2);
            v36 = *(unsigned __int16 *)i;
            LODWORD(i) = *(unsigned __int16 *)(v63 + 62);
            if ( v35 + 1 >= (unsigned int)i )
            {
              LODWORD(v23) = (unsigned __int16)v36;
              v217 = v36;
            }
            else if ( (_WORD)v36
                   && (LODWORD(i) = 3 * v36,
                       v62 < *(_QWORD *)(*(_QWORD *)(v63 + 8) + 24 * v36 - 24)
                           + *(_QWORD *)(*(_QWORD *)(v63 + 8) + 24 * v36 - 16)) )
            {
              LODWORD(v23) = (unsigned __int16)v36;
              v217 = v36;
            }
            else
            {
              v28 = v35 + 1;
              v212 = v35 + 1;
            }
          }
        }
        v37 = v220;
LABEL_42:
        v241 = v28;
        if ( v37 )
        {
          i = *(_QWORD *)(*(_QWORD *)(v63 + 8) + 24LL * v28 + 8);
          v275 = i;
        }
        v231 = v28;
        v221 = v37;
        if ( v37 )
        {
          v38 = v202;
          break;
        }
        v38 = v202;
        v28 = 0;
      }
    }
    if ( v37 )
    {
      LODWORD(i) = 3 * v231;
      v110 = (LONGLONG *)(*(_QWORD *)(v63 + 8) + 24LL * v231);
      v205 = *v110;
      SectorCount = v110[1];
    }
    else
    {
      v198 = 0;
    }
    if ( !v37 )
    {
      v14 = a1;
LABEL_50:
      v12 = a3;
      goto LABEL_51;
    }
    v276 = 0LL;
    LODWORD(v58) = -1;
    v228 = -1LL;
    v235 = -1LL;
    if ( v38 && *(_QWORD *)(v38 + 32) && SectorCount )
    {
      for ( i = *(_QWORD *)(v38 + 72); i != v38 + 72; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(i + 32) )
        {
          v118 = *(_QWORD *)(i + 16);
          if ( v204 + SectorCount > v118 && v204 <= *(_QWORD *)(i + 24) )
          {
            v58 = v204;
            if ( v204 < v118 )
              v58 = *(_QWORD *)(i + 16);
            v228 = v58;
            v235 = v58;
            v276 = i;
            break;
          }
        }
      }
    }
    v14 = a1;
    if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
    {
      TPMappedRange = NtfsQueryTPMappedRange(a1, v205, SectorCount);
      v141 = TPMappedRange;
      if ( TPMappedRange < SectorCount )
      {
        NtfsRemoveCachedRun(a1, v13, TPMappedRange + v205, SectorCount - TPMappedRange);
        SectorCount = v141;
      }
    }
    if ( !SectorCount )
      goto LABEL_50;
    ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 460LL);
    v119 = SectorCount;
    v120 = v203 < SectorCount;
    if ( v203 > SectorCount )
    {
      if ( SectorCount < v216 )
        goto LABEL_300;
      v120 = v203 < SectorCount;
    }
    if ( !v120 || (v119 = v203, v203 >= v216) )
      v119 = v216;
LABEL_300:
    v121 = *(_QWORD *)(v13 + 808);
    i = *(_QWORD *)(v121 + 480) + v119;
    *(_QWORD *)(v121 + 480) = i;
    v12 = a3;
    if ( *(_DWORD *)(a3 + 256) != 160
      || (i = SectorCount * *(unsigned int *)(v13 + 356), i >= *(unsigned int *)(a3 + 736)) )
    {
      LOBYTE(v23) = 1;
      LODWORD(v218) = v23;
      v195 = 1;
      goto LABEL_52;
    }
LABEL_51:
    LOBYTE(v23) = v218;
LABEL_52:
    v39 = Vbn;
    v40 = v192;
LABEL_53:
    if ( v40 || !NtfsIsAlignmentMandatory(v12) || (v131 = *(_QWORD *)(v12 + 552), v39 < v131) )
    {
      v41 = v204;
    }
    else
    {
      LODWORD(i) = *(unsigned __int8 *)(v12 + 551);
      v132 = v39 - v131;
      v41 = v204;
      if ( (((1LL << i) - 1) & v132) != 0 && v204 != -1 && !(_BYTE)v23 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v14, 0xC00004A5, 0x407D3u);
        NtfsRaiseStatusInternal(v14, -1073740635, 0, 0, 264147LL);
      }
    }
    while ( 1 )
    {
      v42 = v225;
      if ( (_BYTE)v23 || (_BYTE)v225 )
        goto LABEL_56;
      if ( *(_DWORD *)(v12 + 256) == 160 )
      {
        v82 = 0;
        v250 = 0;
        v83 = 0;
      }
      else
      {
        v82 = 1;
        v250 = 1;
        v83 = 1;
      }
      v84 = 0LL;
      if ( !v40 )
        v84 = a3;
      v43 = v216;
      v85 = v216;
      v277 = v216;
      v214[0] = 0;
      v194 = 0;
      if ( !v84 )
        goto LABEL_164;
      v86 = *(_BYTE *)(v84 + 550);
      if ( !v86 )
        goto LABEL_164;
      i = *(_QWORD *)(v84 + 552);
      if ( v39 < i )
        break;
LABEL_165:
      v87 = *(_QWORD *)(v38 + 8LL * v86 + 168);
      if ( !v87 )
      {
        LOBYTE(v41) = 0;
        v194 = 0;
        goto LABEL_507;
      }
      v278 = v41;
      v213[0] = 0;
      v196 = 0;
      v88 = NtfsPositionCachedLcnByLength(v87, v85, (unsigned int)&v278, 0, 1, (__int64)v213);
      LODWORD(v41) = v88;
      v196 = v88;
      LODWORD(v58) = v213[0];
      if ( v88 )
        goto LABEL_167;
      v111 = *(unsigned __int16 *)(v87 + 62);
      if ( v213[0] >= (unsigned __int16)v111 )
      {
        if ( !v82 || !(_WORD)v111 )
          goto LABEL_167;
        LODWORD(v58) = v111 - 1;
        v213[0] = v111 - 1;
      }
      LOBYTE(v41) = 1;
      v196 = 1;
      LODWORD(i) = (unsigned __int16)v58;
      if ( *(_WORD *)(*(_QWORD *)(v87 + 16) + 2LL * (unsigned __int16)v58) != 0xFFFF )
        goto LABEL_167;
      LODWORD(i) = 0;
      v232 = 0;
      v207 = 0;
      v112 = 0;
      v222 = 0;
      v113 = 0LL;
      v114 = *(unsigned __int16 *)(v87 + 66);
      v115 = *(_QWORD *)(v87 + 40);
      if ( (_WORD)v114 )
      {
        v116 = 0;
        v207 = 0;
        LODWORD(i) = v114 - 1;
        v232 = v114 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v117 = ((unsigned __int16)i + (unsigned int)v116) >> 1;
            if ( (unsigned __int16)v58 >= *(_WORD *)(v115 + 4LL * (unsigned __int16)v117) )
              break;
            if ( v116 == (_WORD)i )
              goto LABEL_361;
            LODWORD(i) = (unsigned __int16)v117;
            v232 = v117;
          }
          if ( (unsigned __int16)v58 <= *(_WORD *)(v115 + 4LL * (unsigned __int16)v117 + 2) )
            break;
          v116 = v117 + 1;
          v207 = v117 + 1;
          if ( (unsigned __int16)(v117 + 1) > (unsigned __int16)i )
            goto LABEL_361;
        }
        v112 = 1;
        v222 = 1;
        v116 = ((unsigned __int16)i + (unsigned int)v116) >> 1;
        v207 = v117;
LABEL_361:
        if ( v116 == (_WORD)v114 )
        {
          v116 = v114 - 1;
          v207 = v114 - 1;
        }
        else if ( v116 )
        {
          if ( !v112 )
          {
            v138 = *(unsigned __int16 *)(v115 + 4LL * v116 - 2);
            if ( (unsigned __int16)v58 <= (unsigned __int16)v138
              || (LODWORD(i) = (unsigned __int16)v58 - v138,
                  (unsigned __int16)(*(_WORD *)(v115 + 4LL * v116) - v58) > (int)i) )
            {
              v207 = --v116;
            }
          }
        }
        v113 = (unsigned __int16 *)(v115 + 4LL * v116);
      }
      LODWORD(v58) = *v113;
      if ( (_WORD)v58 )
      {
        LOWORD(v58) = v58 - 1;
        v213[0] = v58;
LABEL_167:
        if ( (_BYTE)v41 )
        {
          i = *(_QWORD *)(v87 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v87 + 16) + 2LL * (unsigned __int16)v58);
          v205 = *(_QWORD *)i;
          SectorCount = *(_QWORD *)(i + 8);
          v214[0] = v58;
        }
        goto LABEL_169;
      }
      LOBYTE(v41) = 0;
      v196 = 0;
LABEL_169:
      v194 = v41;
      if ( (_BYTE)v41 )
        goto LABEL_170;
      v38 = v202;
LABEL_507:
      v168 = v204;
      if ( v86 )
      {
        for ( j = *(_BYTE *)(v84 + 551); j < v86; ++j )
        {
          v174 = *(_QWORD *)(v38 + 8LL * j + 168);
          if ( v174 )
          {
            v175 = NtfsLookupCachedLcnByLength(
                     i,
                     v174,
                     v41,
                     v58,
                     v85,
                     v82,
                     v168,
                     (__int64)&v205,
                     (__int64)&SectorCount,
                     (__int64)v214);
            LODWORD(v41) = v175;
            v194 = v175;
            if ( v175 )
              goto LABEL_511;
          }
        }
        if ( !NtfsIsAlignmentMandatory(v84) )
        {
          for ( k = 0; k < *(char *)(v84 + 551); ++k )
          {
            v177 = *(_QWORD *)(v38 + 8LL * k + 168);
            if ( v177 )
            {
              v178 = NtfsLookupCachedLcnByLength(
                       i,
                       v177,
                       v41,
                       v58,
                       v85,
                       v82,
                       v168,
                       (__int64)&v205,
                       (__int64)&SectorCount,
                       (__int64)v214);
              LODWORD(v41) = v178;
              v194 = v178;
              if ( v178 )
                goto LABEL_511;
            }
          }
        }
      }
      while ( ++v86 <= 31 )
      {
        v169 = *(_QWORD *)(v38 + 8LL * v86 + 168);
        if ( v169 )
        {
          v179 = NtfsLookupCachedLcnByLength(
                   i,
                   v169,
                   v41,
                   v58,
                   v85,
                   v82,
                   v168,
                   (__int64)&v205,
                   (__int64)&SectorCount,
                   (__int64)v214);
          LODWORD(v41) = v179;
          v194 = v179;
          if ( v179 )
            break;
        }
      }
LABEL_511:
      if ( !(_BYTE)v41 )
      {
        v38 = v202;
        v13 = (__int64)a2;
        v12 = a3;
        LOBYTE(v23) = v218;
        v42 = v225;
LABEL_56:
        v43 = v216;
        goto LABEL_57;
      }
LABEL_170:
      v279 = 0LL;
      LODWORD(v58) = -1;
      v228 = -1LL;
      v235 = -1LL;
      v38 = v202;
      if ( v202 && *(_QWORD *)(v202 + 32) && SectorCount )
      {
        for ( m = *(_QWORD **)(v202 + 72); m != (_QWORD *)(v202 + 72); m = (_QWORD *)*m )
        {
          if ( m[4] )
          {
            v90 = m[2];
            if ( v205 + SectorCount > v90 && v205 <= m[3] )
            {
              v58 = v205;
              if ( v205 < v90 )
                v58 = m[2];
              v228 = v58;
              v235 = v58;
              v279 = m;
              break;
            }
          }
        }
      }
      v13 = (__int64)a2;
      v23 = a2[187];
      LODWORD(i) = v205;
      if ( v205 < v23 && (v91 = a2[186], LODWORD(i) = SectorCount + v205, SectorCount + v205 > v91) )
      {
        v258 = 0LL;
        v267 = 0LL;
        v268 = 0LL;
        if ( v23 != v91 )
        {
          for ( n = (_QWORD *)a2[64]; n != a2 + 64; n = (_QWORD *)*n )
          {
            v123 = n - 1;
            v124 = 0LL;
            v258 = 0LL;
            do
            {
              v125 = v23 - 1;
              v126 = 0;
              v223 = 0;
              v288 = 0LL;
              v127 = -1LL;
              v267 = -1LL;
              v58 = 0LL;
              v268 = 0LL;
              if ( n != (_QWORD *)8 && v123[4] )
              {
                v128 = v124;
                if ( !v124 )
                  v128 = v123 + 9;
                while ( 1 )
                {
                  v128 = (_QWORD *)*v128;
                  if ( v128 == v123 + 9 )
                    break;
                  if ( v128[4] )
                  {
                    v129 = v128[2];
                    if ( v125 >= v129 )
                    {
                      i = v128[3];
                      if ( v91 <= i )
                      {
                        if ( (_QWORD *)*v128 != v123 + 9 )
                        {
                          v126 = v125 > i;
                          v223 = v125 > i;
                        }
                        v127 = v91;
                        if ( v91 < v129 )
                          v127 = v129;
                        v130 = v23 - 1;
                        if ( v125 > i )
                          v130 = i;
                        v267 = v127;
                        v58 = v130 - v127 + 1;
                        v268 = v58;
                        i = (__int64)&v258;
                        v258 = v128;
                        v124 = v128;
                        break;
                      }
                    }
                  }
                }
              }
              if ( v127 == -1 )
                break;
              NtfsRemoveCachedRunInTier(a1, n - 1, v127, v58);
            }
            while ( v126 );
          }
          v38 = v202;
        }
        v12 = a3;
        LOBYTE(v23) = v218;
        v40 = v192;
        v39 = Vbn;
        v41 = v204;
      }
      else
      {
        LOBYTE(v23) = 1;
        LODWORD(v218) = v23;
        v195 = 1;
        if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
        {
          v142 = NtfsQueryTPMappedRange(a1, v205, SectorCount);
          v143 = v142;
          if ( v142 < SectorCount )
          {
            NtfsRemoveCachedRun(a1, a2, v142 + v205, SectorCount - v142);
            SectorCount = v143;
            LOBYTE(v23) = v143 != 0;
            LODWORD(v218) = v143 != 0;
            v195 = v143 != 0;
          }
        }
        v12 = a3;
        v40 = v192;
        v39 = Vbn;
        v41 = v204;
      }
    }
    if ( v216 <= v39 - i )
    {
LABEL_164:
      v86 = 0;
      goto LABEL_165;
    }
    if ( v83 )
    {
      v85 = v39 - i;
      v277 = v39 - i;
      goto LABEL_164;
    }
    v13 = (__int64)a2;
    v12 = a3;
    LOBYTE(v23) = v218;
    v42 = v225;
LABEL_57:
    v44 = v203;
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 184) + 4LL) & 4) != 0 )
    {
      if ( (_BYTE)v23 )
      {
        if ( SectorCount >= v203 >> 1 || v251 > 0 && v251 < v203 )
          goto LABEL_58;
        v195 = 0;
      }
LABEL_216:
      v100 = v42 != 0 ? 2 : 0;
      v245 = v100;
      v21 = 0;
      v199 = 0;
      if ( Lbn < 0 || v246 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x40877u);
        ExRaiseStatus(-1073741437);
      }
      if ( Lbn > v246 && (!*(_DWORD *)(v12 + 452) || (Lbn & (-1 << *(_BYTE *)(v12 + 462))) > a4) )
      {
        v53 = 128;
        v252 = 128;
        LOBYTE(v23) = a10;
        goto LABEL_221;
      }
      v144 = v204;
      if ( v204 == -1 )
      {
        v144 = *(_QWORD *)(v13 + 4960);
        v204 = v144;
        v236 = v144;
        if ( v144 >= *(_QWORD *)(v13 + 1488) )
        {
          if ( v144 < *(_QWORD *)(v13 + 1496) )
            v144 = *(_QWORD *)(v13 + 1496);
          v204 = v144;
          v236 = v144;
        }
      }
      else
      {
        v100 |= 1u;
        v245 = v100;
      }
      v280 = 0LL;
      v145 = -1LL;
      v228 = -1LL;
      v235 = -1LL;
      if ( v38 && *(_QWORD *)(v38 + 32) )
      {
        for ( ii = *(_QWORD **)(v38 + 72); ii != (_QWORD *)(v38 + 72); ii = (_QWORD *)*ii )
        {
          if ( ii[4] && v144 >= ii[2] && v144 <= ii[3] )
          {
            v145 = v144;
            v228 = v144;
            v235 = v144;
            v280 = ii;
            break;
          }
        }
      }
      if ( v145 == -1 )
      {
        v147 = 0LL;
        v204 = 0LL;
        v236 = 0LL;
        for ( jj = *(_QWORD **)(v38 + 72); jj != (_QWORD *)(v38 + 72); jj = (_QWORD *)*jj )
        {
          if ( jj[4] )
          {
            v147 = jj[2];
            v204 = v147;
            v236 = v147;
            break;
          }
        }
      }
      else
      {
        v147 = v204;
      }
      if ( !v247 || v38 == v247 )
      {
        v100 |= 8u;
        v245 = v100;
      }
      v14 = a1;
      FreeBitmapRun = NtfsFindFreeBitmapRun(a1, v13, v38, v43, v147, v100, &v205, &SectorCount);
      v149 = v251;
      if ( !v251 )
        v149 = SectorCount;
      v251 = v149;
      v289 = v149;
      v211 = 1;
      v240 = 1;
      ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 468LL);
      v150 = SectorCount;
      v43 = v216;
      v151 = v44 < SectorCount;
      if ( v44 > SectorCount )
      {
        if ( SectorCount < v216 )
          goto LABEL_423;
        v151 = v44 < SectorCount;
      }
      if ( v151 && v44 < v216 )
        v150 = v44;
      else
        v150 = v216;
LABEL_423:
      *(_QWORD *)(*(_QWORD *)(v13 + 808) + 496LL) += v150;
      if ( SectorCount )
      {
        v281 = 0LL;
        v228 = -1LL;
        v235 = -1LL;
        if ( v38 && *(_QWORD *)(v38 + 32) )
        {
          for ( kk = *(_QWORD **)(v38 + 72); kk != (_QWORD *)(v38 + 72); kk = (_QWORD *)*kk )
          {
            if ( kk[4] )
            {
              v153 = kk[2];
              if ( v205 + SectorCount > v153 && v205 <= kk[3] )
              {
                v154 = v205;
                if ( v205 < v153 )
                  v154 = kk[2];
                v228 = v154;
                v235 = v154;
                v281 = kk;
                break;
              }
            }
          }
        }
        if ( (_BYTE)v225 )
        {
          v22 = v204;
          if ( v205 == v204 )
            goto LABEL_64;
          v282 = 0LL;
          v253 = 8;
          v156 = 8LL;
          if ( *(_QWORD *)(v13 + 304) < *(__int64 *)(v13 + 296) >> 4 )
            v156 = 9LL;
          v253 = v156;
          NtfsScanEntireBitmap(a1, v13, v156);
          v205 = NtfsInitializeMftZone(a1, v13, &v282, &SectorCount);
          if ( !SectorCount )
          {
            NtfsAllocateDiskFullContext(a1, v216 << *(_BYTE *)(v13 + 488), 0x26E00040968LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x40969u);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264553LL);
          }
        }
        else
        {
          if ( !FreeBitmapRun )
            goto LABEL_63;
          if ( NtfsReduceMftZone(a1, v13) )
          {
            SectorCount = 0LL;
            NtfsFindFreeBitmapRun(a1, v13, v38, v216, *(_QWORD *)(v13 + 1496), 8, &v205, &SectorCount);
            if ( !SectorCount )
            {
              if ( (_WORD)v234 != 1 || (v155 = v247) == 0 )
              {
                NtfsAllocateDiskFullContext(a1, v216 << *(_BYTE *)(v13 + 488), 0x26D00040927LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x40928u);
                NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264488LL);
              }
LABEL_590:
              v234 = 2;
              v242 = 2;
              v38 = v155;
              v202 = v155;
              v269 = v155;
              v58 = v203;
              v47 = Lbn;
              v53 = v224;
              goto LABEL_252;
            }
          }
          v22 = v204;
        }
        v43 = v216;
        goto LABEL_64;
      }
      if ( (_WORD)v234 != 1 || (v155 = v247) == 0 )
      {
        NtfsAllocateDiskFullContext(a1, v43 << *(_BYTE *)(v13 + 488), 0x26C000408EBLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x408ECu);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264428LL);
      }
      goto LABEL_590;
    }
LABEL_58:
    if ( !(_BYTE)v23 )
      goto LABEL_216;
    ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 464LL);
    v45 = SectorCount;
    v46 = v44 < SectorCount;
    if ( v44 <= SectorCount )
      goto LABEL_60;
    if ( SectorCount >= v43 )
    {
      v46 = v44 < SectorCount;
LABEL_60:
      if ( !v46 || (v45 = v44, v44 >= v43) )
        v45 = v43;
    }
    *(_QWORD *)(*(_QWORD *)(v13 + 808) + 488LL) += v45;
    v14 = a1;
    v21 = v199;
LABEL_63:
    v22 = v204;
LABEL_64:
    if ( SectorCount > v44 )
      SectorCount = v44;
    if ( SectorCount > v43 )
      SectorCount = v43;
LABEL_13:
    if ( SectorCount + v205 > *(_QWORD *)(v13 + 5368) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v14, 0xC0000021, 0x409AEu);
      NtfsRaiseStatusInternal(v14, -1073741791, 0, 0, 264622LL);
    }
    if ( *(_QWORD *)(v13 + 8144) )
    {
      v166 = NtfsSetTPMap(v14);
      v167 = v166;
      if ( v166 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v166 < 0xFFFFFFED
          && v166 != -1073741802
          && v166 != -1073741807
          && (unsigned int)(v166 + 2147483643) > 1
          && v166 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(v14, v166, 0x409C5u);
        }
        NtfsRaiseStatusInternal(v14, v167, 0, 0, 264645LL);
      }
    }
    if ( a9 )
    {
      v107 = Vbn;
      NtfsAddDelayedAllocation(v14, v12, Vbn, SectorCount, v205);
    }
    else
    {
      if ( !a8 || v200 )
      {
        NtfsAllocateBitmapRun(v14, v13, v205, SectorCount, v21 != 0);
        if ( v22 == -1 )
          *(_QWORD *)(v13 + 4960) = v205;
      }
      if ( a10 || (*(_DWORD *)(v12 + 200) & 0x6000000) != 0 && *(int *)(v14 + 16) < 0 )
      {
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
        {
          LODWORD(v188) = a10;
          LODWORD(Index) = *(_DWORD *)(v14 + 16);
          LODWORD(SectorCountFromStartingLbn) = *(_DWORD *)(v12 + 200);
          McTemplateU0ipiddd_EtwWriteTransfer(
            (unsigned int)Index,
            (unsigned int)SectorCountFromStartingLbn,
            SectorCount,
            v12,
            *(_QWORD *)(v12 + 472),
            SectorCountFromStartingLbn,
            Index,
            v188);
        }
      }
      else
      {
        NtfsAdjustFcbAllocatedClusterCount(v14, *(_QWORD *)(v12 + 184), SectorCount);
        v102 = SectorCount;
        v103 = SectorCount << *(_BYTE *)(v13 + 488);
        v104 = v103 + *(_QWORD *)(v12 + 472);
        *(_QWORD *)(v12 + 472) = v104;
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
          McTemplateU0ipi_EtwWriteTransfer(v104, v103, v102, v12, v104);
      }
      v105 = Vbn;
      if ( !a10 )
      {
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v12 + 400, Vbn, v205, SectorCount, 0, 1u) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v14, 0xC000009A, 0x40A16u);
          NtfsRaiseStatusInternal(v14, -1073741670, 0, 0, 264726LL);
        }
        if ( *(_DWORD *)(v12 + 452) && !*(_BYTE *)(v12 + 460) && *(_QWORD *)(v12 + 616) )
          NtfsFreeReservedClusters(
            v14,
            v12,
            v105 << *(_DWORD *)(v13 + 488),
            (_DWORD)SectorCount << *(_DWORD *)(v13 + 488),
            0);
      }
      if ( v12 == *(_QWORD *)(v13 + 72) )
      {
        v157 = *(_BYTE *)(v13 + 488);
        v158 = SectorCount << v157;
        v271 = SectorCount << v157;
        v159 = v105 << v157;
        v283 = v105 << v157;
        v160 = SectorCount << v157;
        v161 = SectorCount << v157;
        while ( 1 )
        {
          v162 = v158;
          if ( v158 <= 0 )
            break;
          if ( v158 > 0x1000000 )
            v160 = 0x1000000;
          NtfsWriteBytes(a1, v13, a3, v159, 0LL, v160, ((unsigned int)dword_140099978 >> 19) & 4);
          v163 = v160;
          v164 = v161;
          if ( v162 <= 0x1000000 )
            v164 = v162;
          v158 = v164 - v160;
          v161 = v158;
          v271 = v158;
          v160 = v158;
          v159 += v163;
          v283 = v159;
        }
        v12 = a3;
      }
      v106 = *(LARGE_MCB **)(v13 + 48);
      if ( (USHORT *)(v12 + 400) == &v106[12].BaseMcb.PoolType
        || (v106 = *(LARGE_MCB **)(v13 + 208), (USHORT *)(v12 + 400) == &v106[12].BaseMcb.PoolType) )
      {
        FsRtlAddLargeMcbEntry(v106 + 20, Vbn, v205, SectorCount);
      }
      v14 = a1;
      v107 = Vbn;
    }
    v47 = SectorCount + v107;
    Lbn = SectorCount + v107;
    v284 = SectorCount + v107;
    v58 = v203 - SectorCount;
    v203 = v58;
    v270 = v58;
    v53 = v224 + 1;
    v224 = v53;
    v252 = v53;
    v101 = v226 + 1;
    v226 = v101;
    v272 = v101;
    if ( !v210 )
    {
      v38 = v202;
LABEL_252:
      v73 = v244;
      LODWORD(v23) = a10;
      v28 = 0;
      continue;
    }
    break;
  }
  LOBYTE(v23) = a10;
LABEL_241:
  if ( (_BYTE)v233 )
  {
    v133 = v12;
    v108 = a1;
    if ( !(unsigned __int8)NtfsGetNextHoleToFill(a1, v133, a4, v244, &Vbn, &v248, 0LL) )
      goto LABEL_243;
    if ( v53 >= 0x80 && *(_DWORD *)(a3 + 452) )
    {
      v134 = (1 << *(_BYTE *)(a3 + 462)) - 1;
      v135 = Vbn;
      if ( ((unsigned int)Vbn & v134) != 0 )
      {
        v136 = Vbn & ~(unsigned __int64)v134;
        v284 = v136;
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation(a1, Vbn & ~(unsigned __int64)v134, Vbn - 1);
        }
        else
        {
          NtfsDeallocateClusters(a1, v13, a3, v136, Vbn - 1, a3 + 472);
          *(_QWORD *)(a1 + 176) = v136 + *(_QWORD *)(a1 + 176) - v135;
        }
        v135 = v136;
        Vbn = v136;
      }
    }
    else
    {
      v135 = Vbn;
    }
    v137 = v135 - a4;
    *a11 = v137;
    if ( !v137 )
    {
      v109 = 0;
      v201 = 0;
      goto LABEL_602;
    }
  }
  else
  {
    v108 = a1;
LABEL_243:
    if ( (_BYTE)v23 )
    {
      v57 = Lbn == a4;
      *a11 = Lbn - a4;
      if ( v57 )
      {
        v109 = 0;
        v201 = 0;
        goto LABEL_602;
      }
    }
  }
  v109 = v197;
  if ( v197 && (v101 > 1 || v211) && v205 + SectorCount < *(_QWORD *)(v13 + 296) )
    NtfsReadAheadCachedBitmap(v108, v13);
LABEL_602:
  NtfsReleaseFcbEx(v108, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 184LL), 0);
  v181 = (_DWORD *)(v108 + 16);
  if ( (!v108 || (*v181 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v180, &bitmpsup_c2837, v108, v109);
    v181 = (_DWORD *)(v108 + 16);
  }
  v182 = *(_QWORD *)(*(_QWORD *)(v13 + 48) + 184LL);
  if ( *(_QWORD *)(a3 + 184) == v182
    && *(_DWORD *)(a3 + 256) == 32
    && (!v108 || (*v181 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v182, &bitmpsup_c2846, v108, v109);
  }
  return v109;
}
