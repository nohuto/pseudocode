/*
 * XREFs of ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18004AEAC
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x18000541C (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180049A98 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     GetModuleHandleExW @ 0x1800269A0 (GetModuleHandleExW.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18004CAFC (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x18004CBC0 (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18004DCC0 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     PerfpAllocate @ 0x18004DCE0 (PerfpAllocate.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TrustLabelAceHelpers::IsFileSystemObjectTrustable(
        const unsigned __int16 *a1,
        void *a2,
        bool a3,
        __int64 a4,
        bool a5,
        bool *a6)
{
  bool *v6; // r12
  PVOID v7; // r14
  bool v8; // al
  Common *FileW; // rax
  const char *v11; // r9
  Common *v12; // rbx
  _OWORD *Heap; // rax
  _OWORD *v14; // rsi
  _QWORD *v15; // rax
  _QWORD *v16; // r13
  unsigned int *v17; // rax
  unsigned int *v18; // r12
  int v19; // r15d
  _QWORD *v20; // rdi
  void *v21; // rdx
  int v22; // esi
  int v23; // edi
  int v24; // r8d
  int v25; // r9d
  int v26; // r11d
  int v27; // r9d
  int v28; // r11d
  int v29; // r10d
  int v30; // r9d
  unsigned int v31; // r8d
  int v32; // r10d
  int v33; // ecx
  int v34; // r8d
  int v35; // r9d
  int v36; // r10d
  int v37; // r8d
  unsigned int v38; // r9d
  unsigned int v39; // r10d
  int v40; // r8d
  int v41; // r9d
  int v42; // r10d
  int v43; // r8d
  int v44; // r9d
  int v45; // r11d
  int v46; // r8d
  int v47; // r10d
  int v48; // r9d
  int v49; // r8d
  int v50; // r11d
  unsigned int v51; // ecx
  int v52; // r14d
  unsigned __int8 *v53; // r9
  int v54; // r8d
  unsigned int v55; // r10d
  unsigned int v56; // r11d
  int v57; // eax
  _BYTE *v58; // rbx
  unsigned __int64 v59; // r13
  _QWORD *v60; // rdi
  unsigned int *v61; // rsi
  unsigned __int8 v62; // al
  unsigned __int8 *v63; // r13
  _DWORD *v64; // rax
  unsigned int v65; // edx
  PVOID v66; // rcx
  int v67; // r15d
  _OWORD *v68; // rcx
  _DWORD *v69; // rax
  _QWORD *v70; // rax
  _QWORD *v71; // rcx
  _QWORD *v72; // rax
  _QWORD *v73; // rax
  void *v74; // r8
  void *v75; // r8
  void *v76; // r8
  _QWORD *v77; // rax
  int LastErrorValue; // eax
  int v79; // ecx
  _DWORD *v80; // rax
  int *v81; // rax
  SIZE_T v82; // rax
  int v83; // r8d
  unsigned int v84; // edx
  unsigned int v85; // r11d
  unsigned int v86; // r10d
  int v87; // r9d
  unsigned int v88; // r11d
  unsigned int v89; // ecx
  _BYTE *v90; // rbx
  int v91; // edx
  char v92; // di
  __int64 v93; // rcx
  char *v94; // r8
  unsigned __int64 v95; // r10
  unsigned int v96; // r9d
  __int64 v97; // r9
  unsigned int v98; // r11d
  unsigned int v99; // r10d
  unsigned int v100; // r8d
  unsigned int v101; // r11d
  _QWORD *v102; // rax
  _QWORD *v103; // rdi
  PVOID v104; // r12
  unsigned int v105; // eax
  unsigned int v106; // r14d
  PVOID v107; // rax
  void *v108; // r14
  unsigned int v109; // eax
  unsigned int v110; // r12d
  PVOID v111; // rax
  unsigned int v112; // ecx
  _QWORD *v113; // rax
  void *v114; // r8
  void *v115; // r8
  void *v116; // r8
  int v117; // ecx
  unsigned __int8 *v118; // r14
  unsigned __int64 v119; // rdi
  char *v120; // rax
  char *v121; // r9
  unsigned __int8 v122; // dl
  unsigned __int8 *v123; // r11
  unsigned int v124; // eax
  int v125; // r11d
  unsigned int v126; // r10d
  unsigned __int64 n; // rax
  unsigned int v128; // eax
  unsigned int v129; // r12d
  PVOID v130; // rax
  char *v131; // rax
  unsigned __int64 v132; // rdx
  unsigned __int8 *v133; // r10
  bool v134; // sf
  unsigned int v135; // eax
  unsigned __int64 v136; // r8
  int v137; // ecx
  unsigned int v138; // eax
  unsigned __int64 v139; // r8
  unsigned int i; // ecx
  unsigned int j; // ecx
  unsigned int v142; // eax
  unsigned __int64 v143; // rdx
  int v144; // esi
  unsigned __int64 v145; // rdx
  unsigned int k; // ecx
  unsigned int v147; // eax
  int v148; // edx
  unsigned int v149; // eax
  _DWORD *v150; // rax
  char *v151; // r8
  char *v152; // rdx
  unsigned int *v153; // rcx
  char *v154; // r8
  char *v155; // rcx
  unsigned int *v156; // rdx
  int m; // r9d
  _DWORD *v158; // rdx
  unsigned int v159; // edx
  PVOID v160; // rcx
  char *v161; // r11
  PVOID v162; // rdx
  SIZE_T v163; // r10
  __int64 v164; // r11
  char *v165; // r10
  int v166; // r11d
  char *v167; // rax
  int v168; // r8d
  Common *v169; // rax
  char *v170; // r8
  _QWORD *v171; // rax
  Common *v172; // rcx
  int ii; // r8d
  int *v174; // rax
  void *v175; // r8
  void *v176; // r8
  void *v177; // r8
  void *v178; // r8
  void *v179; // r8
  void *v180; // r8
  void *v181; // r8
  void *v182; // r8
  void *v183; // r8
  unsigned int v184; // r14d
  int v185; // r8d
  int v186; // r12d
  unsigned __int8 *v187; // rdx
  _BYTE *v188; // rbx
  unsigned int v189; // r15d
  _BYTE *v190; // r13
  int v191; // edi
  unsigned __int64 v192; // r10
  __int64 v193; // r10
  unsigned int *v194; // r8
  _DWORD *v195; // r11
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  unsigned int v197; // edx
  int v198; // r10d
  int v199; // ecx
  unsigned int v200; // r11d
  int v201; // ecx
  int v202; // r14d
  unsigned int v203; // ebx
  _BYTE *v204; // r8
  char v205; // dl
  int v206; // eax
  int v207; // r14d
  int v208; // esi
  int v209; // r14d
  int v210; // esi
  unsigned int v211; // r9d
  int v212; // r10d
  unsigned int v213; // ecx
  int v214; // r9d
  int v215; // r10d
  unsigned int v216; // ecx
  int v217; // r9d
  int v218; // r11d
  int v219; // edi
  unsigned int v220; // r10d
  int v221; // r9d
  unsigned int v222; // r10d
  int v223; // r11d
  int v224; // edi
  int v225; // ecx
  int v226; // r9d
  unsigned int v227; // r10d
  int v228; // ecx
  int v229; // r11d
  int v230; // r9d
  unsigned int v231; // ecx
  int v232; // eax
  Common *v233; // rdx
  NTSTATUS CachedSigningLevel; // edi
  int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  bool v236; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v237; // [rsp+44h] [rbp-BCh]
  SIZE_T v238; // [rsp+48h] [rbp-B8h]
  PVOID v239; // [rsp+50h] [rbp-B0h]
  PVOID v240; // [rsp+58h] [rbp-A8h]
  PVOID v241; // [rsp+60h] [rbp-A0h]
  unsigned __int8 *v242; // [rsp+68h] [rbp-98h]
  BYTE SigningLevel[8]; // [rsp+70h] [rbp-90h] BYREF
  PVOID v244; // [rsp+78h] [rbp-88h]
  PVOID v245; // [rsp+80h] [rbp-80h]
  SIZE_T Size; // [rsp+88h] [rbp-78h] BYREF
  SIZE_T v247; // [rsp+90h] [rbp-70h]
  PVOID P; // [rsp+98h] [rbp-68h]
  PVOID v249; // [rsp+A0h] [rbp-60h]
  bool v250; // [rsp+A8h] [rbp-58h]
  PVOID v251; // [rsp+B0h] [rbp-50h]
  unsigned int v252; // [rsp+B8h] [rbp-48h]
  int v253; // [rsp+BCh] [rbp-44h]
  Common *v254; // [rsp+C0h] [rbp-40h]
  void *Src; // [rsp+C8h] [rbp-38h]
  PVOID v256; // [rsp+D0h] [rbp-30h]
  int v257; // [rsp+D8h] [rbp-28h]
  unsigned int *v258; // [rsp+E0h] [rbp-20h]
  _BYTE *v259; // [rsp+E8h] [rbp-18h]
  int v260; // [rsp+F0h] [rbp-10h]
  Common *v261; // [rsp+F8h] [rbp-8h]
  ULONG Flags; // [rsp+100h] [rbp+0h] BYREF
  bool *v263; // [rsp+108h] [rbp+8h]
  unsigned __int64 v264; // [rsp+110h] [rbp+10h]
  PVOID v265; // [rsp+118h] [rbp+18h]
  PVOID v266; // [rsp+120h] [rbp+20h]
  __int128 v267; // [rsp+128h] [rbp+28h] BYREF
  __int128 v268; // [rsp+138h] [rbp+38h]
  const unsigned __int16 *v269; // [rsp+148h] [rbp+48h]
  void *v270; // [rsp+150h] [rbp+50h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v6 = a6;
  v7 = 0LL;
  v270 = a2;
  v8 = a3;
  v250 = a3;
  v269 = a1;
  *a6 = 0;
  v263 = a6;
  if ( a3 )
    return TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(a1, a2, v8, v6);
  FileW = (Common *)CreateFileW(a1, a5 ? 1179785 : 8, 7u, 0LL, 3u, 0x20000000u, 0LL);
  v254 = FileW;
  v12 = FileW;
  if ( FileW )
  {
    if ( FileW == (Common *)-1LL )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x27,
               (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
               v11);
  }
  else
  {
    v12 = 0LL;
    v254 = 0LL;
  }
  v236 = 0;
  if ( (int)TrustLabelAceHelpers::CheckForRemovableMediaEfsEncryption(v12, &v236) < 0 || !v236 )
  {
    if ( !v12 )
    {
      v19 = -2147024809;
      goto LABEL_359;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
    v266 = Heap;
    v14 = Heap;
    if ( !Heap )
    {
      v19 = -1073741801;
      goto LABEL_359;
    }
    v260 = 0;
    *Heap = xmmword_1803AE390;
    Heap[1] = xmmword_1803AE3A0;
    Heap[2] = xmmword_1803AE3B0;
    Heap[3] = xmmword_1803AE3C0;
    Heap[4] = xmmword_1803AE3D0;
    Heap[5] = xmmword_1803AE3E0;
    Heap[6] = xmmword_1803AE3F0;
    Heap[7] = xmmword_1803AE400;
    Heap[8] = xmmword_1803AE410;
    Heap[9] = xmmword_1803AE420;
    v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
    v16 = v15;
    if ( !v15 )
    {
      v16 = 0LL;
      v19 = -1073741801;
      goto LABEL_37;
    }
    *v15 = qword_1803AE2D8;
    v264 = __rdtsc();
    v17 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xD0uLL);
    v18 = v17;
    if ( !v17 )
    {
      v19 = -1073741801;
LABEL_36:
      v6 = v263;
LABEL_37:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      if ( v16 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
      if ( v19 >= 0 )
        goto LABEL_40;
      if ( v19 == -1073425151 || v19 == -805306306 )
      {
        LODWORD(v7) = 1;
LABEL_40:
        if ( (unsigned int)((_DWORD)v7 - 2) <= 1 )
        {
          if ( !a5 )
          {
LABEL_42:
            Common::CloseHandleHelper(v12, v21);
            v8 = v250;
            a1 = v269;
            a2 = v270;
            return TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(a1, a2, v8, v6);
          }
          Flags = 0;
          SigningLevel[0] = 0;
          CachedSigningLevel = NtGetCachedSigningLevel(v12, &Flags, SigningLevel, 0LL, 0LL, 0LL);
          if ( CachedSigningLevel < 0 )
          {
            if ( CachedSigningLevel != -1073741275 )
            {
              Common::CloseHandleHelper(v12, v21);
              return CachedSigningLevel | 0x10000000u;
            }
          }
          else if ( NtCompareSigningLevels(SigningLevel[0], 6u) >= 0 )
          {
            goto LABEL_42;
          }
        }
        v19 = 0;
LABEL_360:
        Common::CloseHandleHelper(v12, v21);
        return (unsigned int)v19;
      }
LABEL_359:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33,
        (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
        (const char *)(unsigned int)v19,
        dwCreationDisposition);
      goto LABEL_360;
    }
    v261 = 0LL;
    v265 = v16;
    if ( v17 + 1 < v17 )
    {
      v19 = -1073741675;
LABEL_12:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
LABEL_33:
      if ( v7 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      LODWORD(v7) = v260;
      v14 = v266;
      v16 = v265;
      goto LABEL_36;
    }
    if ( v17 + 2 > v17 + 52 )
    {
      v19 = -1073741789;
      goto LABEL_12;
    }
    v136 = (unsigned __int64)v17;
    *v17 = 4;
    v137 = 0;
    v17[1] = 24;
    while ( !v137 )
    {
      v135 = *(_DWORD *)v136 + 4;
      if ( v135 < 4 || v136 + v135 < v136 )
        goto LABEL_31;
      v136 += v135;
      v137 = 1;
    }
    if ( v136 + 4 < v136 )
      goto LABEL_31;
    if ( v136 + 164 > (unsigned __int64)(v18 + 52) )
      goto LABEL_358;
    v192 = v264;
    *(_DWORD *)v136 = 160;
    *(_OWORD *)(v136 + 4) = *v14;
    *(_OWORD *)(v136 + 20) = v14[1];
    *(_OWORD *)(v136 + 36) = v14[2];
    *(_OWORD *)(v136 + 52) = v14[3];
    *(_OWORD *)(v136 + 68) = v14[4];
    *(_OWORD *)(v136 + 84) = v14[5];
    *(_OWORD *)(v136 + 100) = v14[6];
    *(_OWORD *)(v136 + 116) = v14[7];
    *(_OWORD *)(v136 + 132) = v14[8];
    *(_OWORD *)(v136 + 148) = v14[9];
    if ( v18 )
    {
      v139 = (unsigned __int64)v18;
      for ( i = 0; ; ++i )
      {
        v143 = (unsigned __int64)v18;
        if ( i >= 2 )
          break;
        v138 = *(_DWORD *)v139 + 4;
        if ( v138 < 4 || v139 + v138 < v139 )
          goto LABEL_31;
        v139 += v138;
      }
      if ( v139 + 4 < v139 )
        goto LABEL_31;
      if ( v139 + 12 > (unsigned __int64)(v18 + 52) )
        goto LABEL_358;
      *(_DWORD *)v139 = 8;
      *(_QWORD *)(v139 + 4) = *v16;
      for ( j = 0; j < 3; ++j )
      {
        v142 = *(_DWORD *)v143 + 4;
        if ( v142 < 4 || v143 + v142 < v143 )
          goto LABEL_31;
        v143 += v142;
      }
      if ( v143 + 4 < v143 )
        goto LABEL_31;
      if ( v143 + 12 > (unsigned __int64)(v18 + 52) )
        goto LABEL_358;
      *(_DWORD *)v143 = 8;
      *(_QWORD *)(v143 + 4) = v192;
      v144 = 208;
      v145 = (unsigned __int64)v18;
      LODWORD(v238) = 208;
      for ( k = 0; k < 4; ++k )
      {
        v147 = *(_DWORD *)v145 + 4;
        if ( v147 < 4 || v145 + v147 < v145 )
          goto LABEL_31;
        v145 += v147;
      }
      if ( v145 + 4 < v145 )
        goto LABEL_31;
      if ( v145 + 12 > (unsigned __int64)(v18 + 52) )
        goto LABEL_358;
      *(_DWORD *)v145 = 8;
      *(_QWORD *)(v145 + 4) = v12;
    }
    else
    {
      v144 = 244;
      LODWORD(v238) = 244;
    }
    v252 = 5;
    P = (PVOID)__rdtsc();
    v82 = 8 * (unsigned int)(((unsigned __int64)(unsigned int)(v144 + 8) + 7) >> 3);
    v237 = v82;
    if ( (unsigned int)v82 >= v144 + 8 )
    {
      Size = 8 * (unsigned int)(((unsigned __int64)(unsigned int)(v144 + 8) + 7) >> 3);
      v80 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v82);
      v63 = (unsigned __int8 *)v80;
      if ( !v80 )
      {
        v19 = -805306345;
        goto LABEL_32;
      }
      *v80 = 5;
      v81 = v80 + 1;
      if ( v81 >= (int *)v63 )
      {
        *v81 = v144;
        if ( v63 + 8 >= (unsigned __int8 *)v81 )
        {
          v244 = 0LL;
          v60 = 0LL;
          v245 = 0LL;
          v61 = 0LL;
          v257 = 0;
          v256 = 0LL;
          *(_QWORD *)&v63[Size - 8] = P;
          v249 = 0LL;
          v258 = 0LL;
          memcpy_0(v63 + 8, v18, (unsigned int)v238);
          Src = (void *)v237;
          Size = v237 + 8LL;
          P = (PVOID)PerfpAllocate(Size);
          if ( !P )
          {
            v19 = -805306367;
            goto LABEL_284;
          }
          v62 = 0;
          v132 = 0LL;
          v240 = 0LL;
          v53 = v63;
          v251 = v63;
          v133 = v63;
          v242 = (unsigned __int8 *)v18;
          do
          {
            v62 ^= v133[v132];
            v63 = v53;
            ++v132;
            v241 = v53;
          }
          while ( v132 < (unsigned __int64)Src );
          v259 = P;
          v236 = v62;
          v239 = (PVOID)0xC81ECB17B1B54A58LL;
          v253 = -1;
          v83 = (unsigned __int8)Src & 7;
          if ( ((unsigned __int8)Src & 7) != 0 )
          {
            v84 = 0;
            v85 = 0;
            v86 = 0;
            v238 = 0LL;
            do
            {
              v251 = (char *)v251 + 1;
              v87 = *v53;
              LODWORD(v238) = 8 * v86;
              if ( v86 >= 4 )
                v84 |= v87 << (56 - v238);
              else
                v85 |= v87 << (24 - v238);
              v53 = (unsigned __int8 *)v251;
              ++v86;
            }
            while ( (int)v86 < v83 );
            v238 = __PAIR64__(v85, v84);
            v237 = 0;
            v55 = v85 ^ 0xB17A307A;
            v88 = v84 ^ 0x42F6B18D;
            v89 = v55;
            if ( ((unsigned __int8)Src & 7) != 0 )
            {
              v90 = v259;
              v91 = v84 ^ 0x42F6B18D;
              do
              {
                v259 = v90 + 1;
                if ( v237 >= 4 )
                {
                  v91 = __ROR4__(v91, 24);
                  v92 = v91;
                }
                else
                {
                  v89 = __ROR4__(v89, 24);
                  v92 = v89;
                }
                ++v237;
                *v90 = v92;
                v90 = v259;
              }
              while ( (int)v237 < v83 );
              v12 = v254;
              v60 = 0LL;
            }
            if ( (unsigned int)v83 <= 4 )
            {
              v56 = 0;
              if ( (unsigned int)v83 < 4 )
                v55 = v55 >> (32 - 8 * v83) << (32 - 8 * v83);
            }
            else
            {
              v56 = v88 >> (64 - 8 * v83) << (64 - 8 * v83);
            }
          }
          else
          {
            v55 = 0;
            v56 = -1;
            v238 = 0LL;
            v241 = v53;
            v242 = (unsigned __int8 *)v18;
          }
          if ( (unsigned __int64)Src >> 3 )
          {
            v59 = (unsigned __int64)Src >> 3;
            v58 = v259;
            v52 = v238;
            v237 = WORD1(v239);
            LODWORD(v247) = HIWORD(v239);
            v57 = HIDWORD(v238);
            do
            {
              v22 = v53[3] | ((v53[2] | (((*v53 << 8) | v53[1]) << 8)) << 8);
              v23 = v53[7] | ((v53[6] | ((v53[5] | (v53[4] << 8)) << 8)) << 8);
              v251 = v53 + 8;
              v24 = v56 ^ v23;
              v25 = v55 ^ v22 ^ ((v56 ^ v23) - 19032);
              v26 = __ROR4__(v25, 15);
              v27 = HIDWORD(v239) ^ v25;
              v28 = v24 ^ (__ROR4__(v27, 7) + WORD1(v239) * v26);
              v29 = v27 ^ (WORD2(v239) * __ROR4__(v28 - 1313519016, 9) - __ROR4__(v28, 10));
              v30 = v28 ^ (__ROR4__(v29, 27) + HIWORD(v239) * __ROR4__(WORD2(v239) ^ v29, 28));
              v31 = v29 ^ (HIDWORD(v239) - (v30 ^ 0xB1B54A58));
              v32 = v30 ^ (WORD1(v239) * (v31 - 19032) - (v31 >> 6));
              v33 = v31 ^ (19032 * (WORD2(v239) ^ __ROR4__(v32, 15)));
              v34 = v32 ^ (WORD2(v239) * (HIWORD(v239) + __ROR4__(~v33, 3)));
              v35 = v33 ^ (v34 - 19032 - HIDWORD(v239));
              v36 = v34 ^ (v237 * (v35 ^ HIWORD(v239))) ^ __ROR4__(v35, 10);
              v37 = v35 ^ __ROR4__(v36, 3) ^ (WORD2(v239) * __ROR4__(v36 ^ 0x4A58, 26));
              v38 = v36 ^ (19032 * (__ROR4__(v37, 15) - HIWORD(v239)));
              v39 = v37 ^ ((v38 ^ (v38 >> 14)) >> 1) ^ (19032 * (v247 ^ v38)) ^ (19032 * __ROR4__(v38 - WORD2(v239), 29));
              v40 = v38 ^ (WORD1(v239) * (v39 - WORD2(v239)) - (v39 >> 13));
              v41 = v39 ^ __ROR4__(v40, 11) ^ (WORD2(v239) * __ROR4__(-1313519016 - v40, 9));
              v42 = v40 ^ (v41 - HIWORD(v239) + 1313519016);
              v43 = v41 ^ (19032 * (v42 ^ WORD1(v239)) - __ROR4__(v42, 7));
              v44 = v42 ^ (WORD1(v239) * __ROR4__(v43 ^ HIWORD(v239), 28) - __ROR4__(v43, 16));
              v45 = v43 ^ (__ROR4__(v44, 4) + WORD2(v239) * __ROR4__(-1313519016 - v44, 10));
              v46 = v44 ^ __ROR4__(v45, 9) ^ (HIWORD(v239) * __ROR4__(v45 + 1313519016, 4));
              v47 = v45 ^ (19032 * __ROR4__(HIDWORD(v239) ^ v46, 24) - __ROR4__(v46, 30));
              v48 = v46 ^ (WORD1(v239) * __ROR4__(HIDWORD(v239) - v47, 11) - __ROR4__(v47, 12));
              v49 = WORD2(v239) * (v48 ^ WORD1(v239));
              v50 = v48 ^ v52;
              v51 = v48;
              v52 = v23;
              v53 = (unsigned __int8 *)v251;
              v54 = v47 ^ (v51 >> 8) ^ v49;
              v55 = v54 ^ v57;
              v58[3] = v54 ^ v57;
              v56 = HIDWORD(v239) ^ v54 ^ v50 ^ 0xB1B54A58;
              LOBYTE(v51) = __ROR4__(v54 ^ v57, 8);
              v57 = v22;
              v58[7] = v56;
              v58[2] = v51;
              v58[6] = __ROR4__(v56, 8);
              v58[1] = __ROR4__(v55, 16);
              v58[5] = __ROR4__(v56, 16);
              *v58 = __ROR4__(v55, 24);
              v58[4] = __ROR4__(v56, 24);
              v58 += 8;
              --v59;
            }
            while ( v59 );
            v60 = v256;
            v12 = v254;
            v61 = (unsigned int *)v256;
            v62 = v236;
            v7 = v256;
            v18 = (unsigned int *)v242;
            v63 = (unsigned __int8 *)v241;
          }
          *(_QWORD *)((char *)Src + (_QWORD)P) = v62;
          v64 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
          v249 = v64;
          if ( v64 )
          {
            v65 = Size;
            *v64 = Size;
            v66 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v65);
            v67 = -1073741801;
            if ( v66 )
            {
              *((_QWORD *)v249 + 1) = v66;
              memcpy_0(v66, P, (unsigned int)Size);
              *((_DWORD *)v249 + 4) = 160;
              v68 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
              if ( v68 )
              {
                v69 = v249;
                *((_QWORD *)v249 + 3) = v68;
                *v68 = xmmword_1803AE2E0;
                v68[1] = xmmword_1803AE2F0;
                v68[2] = xmmword_1803AE300;
                v68[3] = xmmword_1803AE310;
                v68[4] = xmmword_1803AE320;
                v68[5] = xmmword_1803AE330;
                v68[6] = xmmword_1803AE340;
                v68[7] = xmmword_1803AE350;
                v68[8] = xmmword_1803AE360;
                v68[9] = xmmword_1803AE370;
                v69[8] = 8;
                v70 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
                if ( v70 )
                {
                  v71 = v249;
                  *((_QWORD *)v249 + 5) = v70;
                  *v70 = qword_1803AE380;
                  v72 = v71;
                  HIDWORD(v238) = 0;
LABEL_50:
                  v60 = v72;
                  v240 = 0LL;
                  goto LABEL_58;
                }
              }
            }
            v73 = v249;
            HIDWORD(v238) = -1073741801;
            v74 = (void *)*((_QWORD *)v249 + 1);
            if ( v74 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v74);
              v73 = v249;
              *((_QWORD *)v249 + 1) = 0LL;
            }
            v75 = (void *)v73[3];
            if ( v75 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v75);
              v73 = v249;
              *((_QWORD *)v249 + 3) = 0LL;
            }
            v76 = (void *)v73[5];
            if ( v76 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v76);
              v73 = v249;
              *((_QWORD *)v249 + 5) = 0LL;
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v73);
            if ( (v238 & 0x8000000000000000uLL) == 0LL )
            {
              v72 = v240;
              goto LABEL_50;
            }
          }
          else
          {
            v67 = -1073741801;
            HIDWORD(v238) = -1073741801;
          }
LABEL_58:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v77 = v240;
          if ( v240 )
          {
            v175 = (void *)*((_QWORD *)v240 + 1);
            if ( v175 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v175);
              v77 = v240;
              *((_QWORD *)v240 + 1) = 0LL;
            }
            v176 = (void *)v77[3];
            if ( v176 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v176);
              v77 = v240;
              *((_QWORD *)v240 + 3) = 0LL;
            }
            v177 = (void *)v77[5];
            if ( v177 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v177);
              v77 = v240;
              *((_QWORD *)v240 + 5) = 0LL;
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v77);
          }
          LastErrorValue = HIDWORD(v238) | 0x10000000;
          if ( (v238 & 0x8000000000000000uLL) != 0LL )
            goto LABEL_307;
          v79 = *(_DWORD *)v60;
          if ( *(_DWORD *)v60 < 0xFFFFFFFC && v79 + 8 >= (unsigned int)(*(_DWORD *)v60 + 4) )
          {
            v148 = v79 + *((_DWORD *)v60 + 4);
            Size = (SIZE_T)(v60 + 2);
            if ( v148 + 8 >= (unsigned int)(v79 + 8) && v148 + 12 >= (unsigned int)(v148 + 8) )
            {
              v149 = v148 + *((_DWORD *)v60 + 8) + 12;
              HIDWORD(v238) = v149;
              if ( v149 >= v148 + 12 )
              {
                v150 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v149);
                P = v150;
                if ( v150 )
                {
                  *v150 = *(_DWORD *)v60;
                  if ( v150 + 1 < v150 )
                    goto LABEL_15;
                  memcpy_0(v150 + 1, (const void *)v60[1], *(unsigned int *)v60);
                  v151 = (char *)P + *(unsigned int *)v60;
                  Src = v151;
                  v152 = v151 + 4;
                  if ( v151 + 4 < (char *)P + 4 )
                    goto LABEL_15;
                  v153 = (unsigned int *)Size;
                  *(_DWORD *)v152 = *(_DWORD *)Size;
                  if ( v151 + 8 < v152
                    || (memcpy_0(v151 + 8, (const void *)v60[3], *v153),
                        v154 = (char *)Src + *(unsigned int *)Size,
                        Size = (SIZE_T)v154,
                        v155 = v154 + 8,
                        v154 + 8 < (char *)Src + 8)
                    || (*(_DWORD *)v155 = *((_DWORD *)v60 + 8), v154 + 12 < v155)
                    || (memcpy_0(v154 + 12, (const void *)v60[5], *((unsigned int *)v60 + 8)),
                        *((unsigned int *)v60 + 8) + Size + 12 < Size + 12) )
                  {
LABEL_15:
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_16:
                    v19 = -805306219;
                    goto LABEL_17;
                  }
                  v7 = P;
                  if ( !v18 || v252 <= 1 )
                    goto LABEL_327;
                  v156 = v18;
                  for ( m = 0; ; m = 1 )
                  {
                    v193 = *v156;
                    v194 = v156 + 1;
                    if ( m )
                      break;
                    if ( v194 < v156 )
                      goto LABEL_67;
                    v156 = (unsigned int *)((char *)v156 + v193 + 4);
                    if ( v156 < v194 )
                      goto LABEL_67;
                  }
                  if ( v194 < v156 )
                  {
LABEL_67:
                    v19 = -1073741675;
                    goto LABEL_17;
                  }
                  if ( v252 <= 2 )
                  {
LABEL_327:
                    v19 = -1073741811;
                    goto LABEL_17;
                  }
                  v158 = v18;
                  for ( LODWORD(v238) = 0; ; LODWORD(v238) = v238 + 1 )
                  {
                    LODWORD(v247) = *v158;
                    v195 = v158 + 1;
                    v240 = v18;
                    v242 = v63;
                    v241 = v60;
                    v239 = P;
                    if ( (unsigned int)v238 >= 2 )
                      break;
                    if ( v195 < v158 )
                      goto LABEL_67;
                    v158 = (_DWORD *)((char *)v158 + (unsigned int)*v158 + 4);
                    if ( v158 < v195 )
                      goto LABEL_67;
                  }
                  if ( v195 < v158 )
                    goto LABEL_67;
                  if ( (unsigned int)v193 >= 0xFFFFFFD0 )
                    goto LABEL_67;
                  if ( (int)v193 + 52 < (unsigned int)(v193 + 48) )
                    goto LABEL_67;
                  v159 = v193 + v247 + 52;
                  v237 = v159;
                  if ( v159 < (int)v193 + 52 )
                    goto LABEL_67;
                  if ( v159 > 0x400000 )
                  {
                    v19 = -2147418113;
                    goto LABEL_17;
                  }
                  v61 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v159);
                  if ( v61 )
                  {
                    Size = 0LL;
                    v267 = 0LL;
                    v268 = 0LL;
                    if ( !v7 )
                    {
                      v19 = -2147024809;
                      goto LABEL_17;
                    }
                    *(_QWORD *)&v267 = v7;
                    LODWORD(v268) = HIDWORD(v238);
                    *(_QWORD *)((char *)&v268 + 4) = v237;
                    *((_QWORD *)&v267 + 1) = v61;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", (HMODULE *)&Size)
                      && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress((HMODULE)Size, "NtQuerySystemInformation")) != 0LL )
                    {
                      LastErrorValue = ((__int64 (__fastcall *)(__int64, __int128 *))NtQuerySystemInformation)(
                                         134LL,
                                         &v267) | 0x10000000;
                      if ( LastErrorValue >= 0 )
                      {
                        v197 = DWORD1(v268);
                        goto LABEL_89;
                      }
                    }
                    else
                    {
                      LastErrorValue = NtCurrentTeb()->LastErrorValue;
                      v134 = LastErrorValue < 0;
                      if ( LastErrorValue > 0 )
                      {
                        LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
                        v134 = LastErrorValue < 0;
                      }
                      if ( !v134 )
                      {
                        v19 = -2147467259;
                        goto LABEL_17;
                      }
                    }
                    v197 = v237;
                    if ( LastErrorValue == -805306333 )
                    {
                      v19 = -2147024774;
                      goto LABEL_17;
                    }
                    if ( LastErrorValue >= 0 )
                    {
LABEL_89:
                      if ( v197 < 4 )
                        goto LABEL_294;
                      if ( v61 + 1 < v61 )
                        goto LABEL_16;
                      v93 = *v61;
                      LODWORD(v247) = v93;
                      if ( v197 - 4 < (unsigned int)v93 )
                        goto LABEL_294;
                      v94 = (char *)v61 + v93;
                      v95 = (unsigned __int64)v61 + v93 + 4;
                      if ( v95 < (unsigned __int64)(v61 + 1) )
                        goto LABEL_16;
                      v96 = v93 + 4;
                      if ( (unsigned int)v93 >= 0xFFFFFFFC )
                        goto LABEL_16;
                      if ( v197 - v96 < 4 )
                        goto LABEL_294;
                      P = v94 + 8;
                      if ( (unsigned __int64)(v94 + 8) < v95 || (int)v93 + 8 < v96 )
                        goto LABEL_16;
                      v97 = *((unsigned int *)v94 + 1);
                      v252 = v97;
                      if ( v197 - ((_DWORD)v93 + 8) < (unsigned int)v97 )
                        goto LABEL_294;
                      Size = (SIZE_T)&v94[v97 + 8];
                      if ( Size < (unsigned __int64)(v94 + 8) )
                        goto LABEL_16;
                      v98 = v93 + v97 + 8;
                      if ( v98 < (int)v93 + 8 )
                        goto LABEL_16;
                      if ( v197 - v98 < 4 )
                        goto LABEL_294;
                      Src = &v94[v97 + 12];
                      if ( (unsigned __int64)Src < Size )
                        goto LABEL_16;
                      v99 = v93 + v97 + 12;
                      if ( v99 < v98 )
                        goto LABEL_16;
                      v100 = *(_DWORD *)Size;
                      LODWORD(v238) = v100;
                      if ( v197 - v99 < v100 )
                        goto LABEL_294;
                      v101 = v100 + v93 + v97 + 12;
                      if ( v101 < v99 )
                        goto LABEL_16;
                      if ( v197 == v101 && (unsigned int)v97 + v100 + (unsigned int)v93 + 12LL == v197 )
                      {
                        v102 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
                        v251 = v102;
                        v103 = v102;
                        if ( v102 )
                        {
                          if ( v61 == (unsigned int *)-4LL )
                          {
                            *(_DWORD *)v102 = 0;
                            v102[1] = 0LL;
                          }
                          else
                          {
                            v128 = v247;
                            *(_DWORD *)v103 = v247;
                            v129 = v128;
                            v130 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v128);
                            if ( !v130 )
                              goto LABEL_118;
                            v103[1] = v130;
                            memcpy_0(v130, v61 + 1, v129);
                          }
                          v104 = P;
                          if ( P )
                          {
                            v105 = v252;
                            *((_DWORD *)v103 + 4) = v252;
                            v106 = v105;
                            v107 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v105);
                            if ( !v107 )
                              goto LABEL_118;
                            v103[3] = v107;
                            memcpy_0(v107, v104, v106);
                          }
                          else
                          {
                            *((_DWORD *)v103 + 4) = 0;
                            v103[3] = 0LL;
                          }
                          v108 = Src;
                          if ( !Src )
                          {
                            *((_DWORD *)v103 + 8) = 0;
                            v103[5] = 0LL;
                            goto LABEL_116;
                          }
                          v109 = v238;
                          *((_DWORD *)v103 + 8) = v238;
                          v110 = v109;
                          v111 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v109);
                          if ( v111 )
                          {
                            v103[5] = v111;
                            memcpy_0(v111, v108, v110);
LABEL_116:
                            v7 = v239;
                            v112 = 0;
                            v63 = v242;
                            v18 = (unsigned int *)v240;
                            v244 = v103;
                            v60 = v241;
                            goto LABEL_117;
                          }
LABEL_118:
                          v60 = v241;
                          v63 = v242;
                          v113 = v251;
                          v7 = v239;
                          v18 = (unsigned int *)v240;
                          v237 = -1073741801;
                          v114 = (void *)*((_QWORD *)v251 + 1);
                          v249 = v239;
                          v256 = v241;
                          v241 = v242;
                          v242 = (unsigned __int8 *)v240;
                          v258 = v61;
                          if ( v114 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v114);
                            v113 = v251;
                            *((_QWORD *)v251 + 1) = 0LL;
                          }
                          v115 = (void *)v113[3];
                          if ( v115 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v115);
                            v113 = v251;
                            *((_QWORD *)v251 + 3) = 0LL;
                          }
                          v116 = (void *)v113[5];
                          if ( v116 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v116);
                            v113 = v251;
                            *((_QWORD *)v251 + 5) = 0LL;
                          }
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v113);
                          v112 = v237;
                          if ( (v237 & 0x80000000) == 0 )
                          {
                            v244 = 0LL;
LABEL_126:
                            v117 = v112 | 0x10000000;
                            if ( v117 < 0 )
                            {
                              v19 = v117;
                              goto LABEL_17;
                            }
                            if ( !v244
                              || (v118 = (unsigned __int8 *)*((_QWORD *)v244 + 1), (v245 = v118) == 0LL)
                              || !*(_DWORD *)v244 )
                            {
                              v19 = -805306355;
                              goto LABEL_140;
                            }
                            Src = (void *)(*(unsigned int *)v244 - 8LL);
                            v119 = (unsigned __int64)Src;
                            v120 = (char *)PerfpAllocate(Src);
                            v251 = v120;
                            v121 = v120;
                            if ( !v120 )
                            {
LABEL_139:
                              v19 = -805306367;
LABEL_140:
                              v60 = v256;
                              v7 = v249;
                              v245 = 0LL;
                              goto LABEL_17;
                            }
                            P = v120;
                            v122 = 0;
                            v236 = 0;
                            Size = (SIZE_T)v118;
                            v240 = (PVOID)0x7F1137FAB69605ELL;
                            v123 = v118;
                            v124 = v119 & 7;
                            if ( (v119 & 7) != 0 )
                            {
                              v253 = 0;
                              v184 = 0;
                              v237 = 0;
                              v185 = 0;
                              do
                              {
                                v198 = *v123++;
                                v252 = 8 * v184;
                                if ( v184 >= 4 )
                                {
                                  v199 = v237;
                                  v185 |= v198 << (56 - v252);
                                }
                                else
                                {
                                  v199 = (v198 << (24 - v252)) | v237;
                                  v237 = v199;
                                }
                                ++v184;
                              }
                              while ( (int)v184 < (int)v124 );
                              v253 = v185;
                              Size = (SIZE_T)v123;
                              v126 = v199 ^ 0x92F65A5;
                              LODWORD(v247) = 0;
                              v200 = v185 ^ 0x699A899C;
                              v201 = v199 ^ 0x92F65A5;
                              v202 = v185 ^ 0x699A899C;
                              if ( (v119 & 7) != 0 )
                              {
                                v203 = v247;
                                v204 = v121;
                                do
                                {
                                  P = v204 + 1;
                                  if ( v203 >= 4 )
                                  {
                                    v202 = __ROR4__(v202, 24);
                                    v205 = v202;
                                  }
                                  else
                                  {
                                    v201 = __ROR4__(v201, 24);
                                    v205 = v201;
                                  }
                                  *v204 = v205;
                                  ++v203;
                                  v204 = P;
                                }
                                while ( (int)v203 < (int)v124 );
                                v12 = v254;
                                v122 = v236;
                              }
                              if ( v124 <= 4 )
                              {
                                v125 = 0;
                                if ( v124 < 4 )
                                  v126 = v126 >> (32 - 8 * v124) << (32 - 8 * v124);
                              }
                              else
                              {
                                v125 = v200 >> (64 - 8 * v124) << (64 - 8 * v124);
                              }
                            }
                            else
                            {
                              v125 = 0;
                              v237 = v119 & 7;
                              v126 = 0;
                            }
                            v259 = (_BYTE *)(v119 >> 3);
                            if ( v119 >> 3 )
                            {
                              v186 = HIDWORD(v240);
                              v187 = (unsigned __int8 *)Size;
                              v188 = P;
                              v189 = v237;
                              v190 = v259;
                              v191 = WORD2(v240);
                              LODWORD(v238) = WORD2(v240);
                              HIDWORD(v238) = 24670;
                              do
                              {
                                v206 = *v187;
                                v207 = v187[1];
                                v208 = v187[4];
                                v187 += 8;
                                v209 = *(v187 - 5) | ((*(v187 - 6) | (((v206 << 8) | v207) << 8)) << 8);
                                v210 = *(v187 - 1) | ((*(v187 - 2) | ((*(v187 - 3) | (v208 << 8)) << 8)) << 8);
                                v211 = v126 ^ v209 ^ v186 ^ v125 ^ v210 ^ 0xAB69605E;
                                v212 = v126 ^ v209 ^ (__ROR4__(v211, 22) + v191 * __ROR4__(v211 + 1419157410, 27));
                                v213 = v211 ^ (WORD1(v240) * __ROR4__(v186 + v212, 9) - __ROR4__(v212, 30));
                                v214 = v212 ^ (HIDWORD(v238) * (v213 - v191) - (v213 >> 13));
                                v215 = v213 ^ (HIWORD(v240) * __ROR4__(WORD1(v240) ^ v214, 26) - __ROR4__(v214, 30));
                                v216 = v214 ^ (v186 - (v215 ^ 0xAB69605E));
                                v217 = v215 ^ (WORD1(v240) * (v216 ^ v191)) ^ __ROR4__(v216, 6);
                                v218 = v216 ^ (__ROR4__(v217, 30) + HIDWORD(v238) * __ROR4__(v186 + v217, 15));
                                v219 = v217 ^ (HIWORD(v240) * __ROR4__(v218 + 1419157410, 14) - __ROR4__(v218, 24));
                                v220 = v218 ^ __ROR4__(v219, 10) ^ (v238 * __ROR4__(v219 ^ 0xAB69605E, 12));
                                v221 = v220 ^ (HIWORD(v240)
                                             * (HIDWORD(v238)
                                              + __ROR4__(
                                                  ~(v219 ^ (v220 >> 10) ^ (WORD1(v240) * (v220 ^ HIWORD(v240)))),
                                                  5)));
                                v222 = v219 ^ (v220 >> 10) ^ (WORD1(v240) * (v220 ^ HIWORD(v240))) ^ (v221 - HIWORD(v240)) ^ 0xAB69605E;
                                v223 = v221 ^ ((v222 >> 2) + v238 * __ROR4__(v222 ^ HIWORD(v240), 30));
                                v224 = v222 ^ (__ROR4__(v223, 25) + WORD1(v240) * __ROR4__(v223 - v186, 6));
                                v225 = v223 ^ (HIDWORD(v238) * (v238 ^ v224) + __ROR4__(v224, 9));
                                v226 = v224 ^ (__ROR4__(v225, 25) + HIWORD(v240) * __ROR4__(WORD1(v240) ^ v225, 27));
                                v191 = v238;
                                v227 = v186 ^ v225 ^ v226 ^ 0xAB69605E;
                                v228 = v226 ^ (v238 * (__ROR4__(v227, 3) - WORD1(v240)));
                                v229 = v227 ^ (HIDWORD(v238) * __ROR4__(v228 - v186, 1) - __ROR4__(v228, 6));
                                v230 = v228 ^ (__ROR4__(v229, 18) + HIWORD(v240) * __ROR4__(v229 - 1419157410, 29));
                                v231 = v229 ^ (v238 * __ROR4__(v230 - 1419157410, 17) - __ROR4__(v230, 14));
                                v232 = v230 ^ (v231 >> 3) ^ (WORD1(v240) * (v231 ^ HIDWORD(v238)));
                                v125 = v253 ^ v232;
                                v253 = v210;
                                v126 = v189 ^ v231 ^ __ROR4__(v232, 30) ^ (HIDWORD(v238) * __ROR4__(v186 ^ v232, 28));
                                v189 = v209;
                                v188[3] = v126;
                                v188[7] = v125;
                                v188[2] = __ROR4__(v126, 8);
                                v188[6] = __ROR4__(v125, 8);
                                v188[1] = __ROR4__(v126, 16);
                                v188[5] = __ROR4__(v125, 16);
                                *v188 = __ROR4__(v126, 24);
                                v188[4] = __ROR4__(v125, 24);
                                v188 += 8;
                                --v190;
                              }
                              while ( v190 );
                              v12 = v254;
                              v67 = -1073741801;
                              v122 = v236;
                              v18 = (unsigned int *)v242;
                              v63 = (unsigned __int8 *)v241;
                              v61 = v258;
                              v121 = (char *)v251;
                              v119 = (unsigned __int64)Src;
                            }
                            for ( n = 0LL; n < v119; ++n )
                              v122 ^= v121[n];
                            if ( v122 != *(_QWORD *)((char *)v245 + v119) )
                            {
                              FreeEnvironmentStringsW((LPWCH)v121);
                              goto LABEL_139;
                            }
                            v160 = v244;
                            v60 = v256;
                            v7 = v249;
                            if ( (unsigned int)Src < 4 )
                            {
                              v67 = -1073741762;
                              v245 = v121;
                              goto LABEL_145;
                            }
                            v161 = v121 + 4;
                            v162 = v121;
                            v245 = v121;
                            if ( v121 + 4 < v121 )
                              goto LABEL_159;
                            if ( (unsigned int)((_DWORD)Src - 4) >= 4 )
                            {
                              P = v121 + 8;
                              if ( v121 + 8 < v161 )
                                goto LABEL_159;
                              v163 = *(unsigned int *)v161;
                              if ( (int)Src - 8 >= (unsigned int)v163 )
                              {
                                if ( (unsigned int)v163 < 0xFFFFFFF8 )
                                {
                                  v164 = (unsigned int)v163;
                                  Size = v163;
                                  v165 = &v121[v163 + 8];
                                  if ( &v121[(unsigned int)Src] < v165
                                    || (unsigned __int64)(unsigned int)Src + -8 - v164 >= 8 )
                                  {
                                    v67 = -1073741762;
                                  }
                                  else
                                  {
                                    v166 = 0;
                                    v167 = v121 + 8;
                                    LODWORD(v238) = 0;
                                    if ( v121 != (char *)-8LL )
                                    {
                                      if ( v165 < v167 )
                                      {
LABEL_144:
                                        v67 = -1073741675;
                                      }
                                      else
                                      {
                                        v245 = v121;
                                        while ( 1 )
                                        {
                                          v170 = v167;
                                          v237 = 0;
                                          if ( v167 >= v165 )
                                            break;
                                          v131 = v167 + 4;
                                          if ( v170 + 4 < v170 )
                                            goto LABEL_144;
                                          if ( v131 > v165 )
                                            goto LABEL_354;
                                          if ( *(_DWORD *)v170 >= 0xFFFFFFFC )
                                            goto LABEL_144;
                                          v167 = &v170[*(_DWORD *)v170 + 4];
                                          if ( v167 < v170 )
                                            goto LABEL_144;
                                          v244 = v160;
                                          v245 = v121;
                                          if ( v167 > v165 )
                                          {
                                            v67 = -1073741811;
                                            goto LABEL_160;
                                          }
                                          LODWORD(v238) = ++v166;
                                        }
                                        if ( v167 == v165 )
                                        {
                                          v168 = 0;
                                          goto LABEL_221;
                                        }
LABEL_354:
                                        v67 = -1073741811;
                                      }
                                      goto LABEL_145;
                                    }
                                    v168 = 0;
                                    v245 = (PVOID)-8LL;
                                    v237 = 0;
LABEL_221:
                                    LODWORD(v247) = *(_DWORD *)v121;
                                    v169 = 0LL;
                                    v254 = 0LL;
                                    if ( *((_DWORD *)v121 + 1) )
                                    {
                                      v169 = (Common *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
                                      v254 = v169;
                                      if ( !v169 )
                                        goto LABEL_145;
                                      v160 = v244;
                                      v168 = 0;
                                      v162 = v245;
                                      v237 = 0;
                                    }
                                    v244 = v160;
                                    v245 = v162;
                                    if ( P )
                                    {
                                      memcpy_0(v169, P, Size);
                                      v160 = v244;
                                      v162 = v245;
                                      v168 = v237;
                                    }
                                    v67 = v168;
                                    v261 = v254;
                                    v257 = v238;
                                    if ( v168 >= 0 && (_DWORD)v247 != (_DWORD)v238 )
                                    {
                                      v67 = -1073741762;
                                      goto LABEL_145;
                                    }
                                  }
                                  goto LABEL_160;
                                }
LABEL_159:
                                v67 = -1073741675;
LABEL_160:
                                v245 = v162;
LABEL_161:
                                v244 = v160;
LABEL_145:
                                v19 = v67 | 0x10000000;
                                goto LABEL_17;
                              }
                            }
                            v67 = -1073741762;
                            v245 = v121;
                            goto LABEL_161;
                          }
LABEL_117:
                          v258 = v61;
                          v242 = (unsigned __int8 *)v18;
                          v241 = v63;
                          v256 = v60;
                          v249 = v7;
                          goto LABEL_126;
                        }
                        v60 = v241;
                        v19 = -805306345;
                        v63 = v242;
                      }
                      else
                      {
LABEL_294:
                        v19 = -805306306;
                      }
LABEL_17:
                      if ( !v63 )
                      {
LABEL_18:
                        if ( v60 )
                        {
                          v178 = (void *)v60[1];
                          if ( v178 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v178);
                            v60[1] = 0LL;
                          }
                          v179 = (void *)v60[3];
                          if ( v179 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v179);
                            v60[3] = 0LL;
                          }
                          v180 = (void *)v60[5];
                          if ( v180 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v180);
                            v60[5] = 0LL;
                          }
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v60);
                        }
                        if ( v7 )
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
                        if ( v61 )
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v61);
                        v20 = v244;
                        if ( v244 )
                        {
                          v181 = (void *)*((_QWORD *)v244 + 1);
                          if ( v181 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v181);
                            v20[1] = 0LL;
                          }
                          v182 = (void *)v20[3];
                          if ( v182 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v182);
                            v20[3] = 0LL;
                          }
                          v183 = (void *)v20[5];
                          if ( v183 )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v183);
                            v20[5] = 0LL;
                          }
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
                        }
                        if ( v245 )
                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v245);
                        v7 = v261;
                        if ( v19 < 0 )
                        {
LABEL_32:
                          if ( !v18 )
                            goto LABEL_33;
                          goto LABEL_12;
                        }
                        if ( v257 != 2 )
                          goto LABEL_355;
                        if ( !v261 )
                        {
                          v19 = -1073741811;
                          goto LABEL_32;
                        }
                        if ( (Common *)((char *)v261 + 4) < v261 )
                          goto LABEL_31;
                        v171 = 0LL;
                        if ( *(_DWORD *)v261 )
                          v171 = (_QWORD *)((char *)v261 + 4);
                        if ( *(_DWORD *)v261 == 8 )
                        {
                          if ( v264 == *v171 )
                          {
                            v172 = v261;
                            for ( ii = 0; ; ii = 1 )
                            {
                              v233 = (Common *)((char *)v172 + 4);
                              if ( ii )
                                break;
                              if ( v233 < v172 )
                                goto LABEL_31;
                              v172 = (Common *)((char *)v172 + *(unsigned int *)v172 + 4);
                              if ( v172 < v233 )
                                goto LABEL_31;
                            }
                            if ( v233 >= v172 )
                            {
                              v174 = 0LL;
                              if ( *(_DWORD *)v172 )
                                v174 = (int *)((char *)v172 + 4);
                              if ( *(_DWORD *)v172 == 4 )
                              {
                                v19 = 0;
                                v260 = *v174;
                                goto LABEL_32;
                              }
                              goto LABEL_358;
                            }
LABEL_31:
                            v19 = -1073741675;
                            goto LABEL_32;
                          }
LABEL_355:
                          v19 = -1073425151;
                          goto LABEL_32;
                        }
LABEL_358:
                        v19 = -1073741789;
                        goto LABEL_32;
                      }
LABEL_284:
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v63);
                      goto LABEL_18;
                    }
LABEL_307:
                    v19 = LastErrorValue;
                    goto LABEL_17;
                  }
                  v61 = 0LL;
                }
                v19 = -805306345;
                goto LABEL_17;
              }
            }
          }
          LastErrorValue = -805306219;
          v7 = 0LL;
          goto LABEL_307;
        }
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v63);
    }
    v19 = -805306219;
    goto LABEL_32;
  }
  *a6 = 1;
  if ( v12 )
    CloseHandle(v12);
  return 0LL;
}
