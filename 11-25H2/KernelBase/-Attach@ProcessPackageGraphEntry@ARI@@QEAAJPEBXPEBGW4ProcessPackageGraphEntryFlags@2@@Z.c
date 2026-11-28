/*
 * XREFs of ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0
 * Callers:
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x1800222DC (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x1800751AC (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180075CB8 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180003D28 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Verify@_ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18002227C (-Verify@_ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x180023B3C (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180023CB0 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x18002480C (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18002483C (-Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x1800E2338 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800F38EC (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800F3C08 (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800F3DD0 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x1800FA504 (--$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@Depen.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180122A24 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180125268 (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1801490C0 (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Attach(
        __int64 a1,
        unsigned __int64 a2,
        ARI::DependencyMiniRepository *a3,
        char a4)
{
  char v4; // r12
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // eax
  __int64 v15; // rax
  unsigned int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // esi
  __int64 v21; // rax
  unsigned int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // ebp
  unsigned int *v27; // rcx
  __int64 v28; // rbp
  unsigned int *v29; // r9
  const unsigned __int16 *v30; // rdx
  unsigned int v31; // eax
  __int64 v32; // rax
  ARI::DependencyMiniRepository::_SECURITY_CONTEXT *v33; // r10
  unsigned int v34; // r8d
  unsigned int v35; // edx
  __int64 v36; // rcx
  unsigned int v37; // edx
  int v38; // eax
  unsigned int v39; // r14d
  __int64 v41; // rax
  _DWORD *v42; // r8
  unsigned int v43; // r10d
  unsigned int v44; // ecx
  __int64 v45; // rdx
  unsigned int v46; // ecx
  unsigned int v47; // eax
  int v48; // eax
  unsigned int v49; // r14d
  __int64 v50; // r14
  unsigned int v51; // ecx
  __int64 v52; // r8
  __int64 v53; // r14
  unsigned int v54; // ecx
  int v55; // eax
  unsigned int v56; // r12d
  __int64 v57; // rax
  unsigned int v58; // ecx
  __int64 v59; // r8
  __int64 v60; // r14
  unsigned int v61; // ecx
  unsigned int v62; // eax
  int v63; // eax
  unsigned int v64; // r12d
  PVOID Heap; // rbx
  PVOID v66; // rax
  __int64 v67; // rax
  _DWORD *v68; // r10
  unsigned int v69; // r8d
  unsigned int v70; // ecx
  __int64 v71; // rdx
  unsigned int v72; // ecx
  __int64 v73; // rax
  __int64 v74; // rcx
  unsigned __int64 v75; // rax
  int v76; // eax
  unsigned int v77; // r14d
  __int64 v78; // rax
  _DWORD *v79; // r8
  unsigned int v80; // r10d
  unsigned int v81; // ecx
  __int64 v82; // rdx
  unsigned int v83; // ecx
  unsigned int v84; // eax
  int v85; // eax
  unsigned int v86; // r14d
  __int64 v87; // rax
  __int64 v88; // r11
  __int64 v89; // rax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY *v90; // r10
  unsigned int v91; // r8d
  unsigned int v92; // edx
  __int64 v93; // rcx
  unsigned int v94; // edx
  int v95; // eax
  unsigned int v96; // r14d
  __int64 v97; // rax
  unsigned int v98; // ecx
  __int64 v99; // r8
  __int64 v100; // r14
  unsigned int v101; // ecx
  unsigned int v102; // eax
  __int64 v103; // rax
  _DWORD *v104; // r8
  unsigned int v105; // r10d
  unsigned int v106; // ecx
  __int64 v107; // rdx
  unsigned int v108; // ecx
  unsigned int v109; // eax
  int v110; // eax
  unsigned int v111; // r14d
  unsigned int v112; // eax
  unsigned int AppUserModelId; // r14d
  _DWORD *v114; // r14
  unsigned int v115; // r12d
  int v116; // ecx
  int v117; // edx
  __int64 v118; // rax
  void *v119; // rcx
  void *v120; // rdi
  __int64 v121; // rax
  void *v122; // rcx
  void *v123; // rbx
  int v124; // eax
  unsigned int v125; // r12d
  int v126; // r14d
  _DWORD *v127; // r11
  int v128; // eax
  unsigned int v129; // r12d
  unsigned int v130; // eax
  unsigned int v131; // eax
  unsigned int v132; // eax
  unsigned int v133; // eax
  unsigned int v134; // eax
  unsigned int v135; // eax
  unsigned int v136; // eax
  unsigned int v137; // eax
  unsigned int v138; // eax
  __int64 v139; // rax
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_REDIRECTION_DLL *v141; // r11
  int v142; // eax
  unsigned int v143; // r14d
  int v144; // eax
  unsigned int v145; // r14d
  bool *v146; // [rsp+20h] [rbp-198h]
  int v147; // [rsp+20h] [rbp-198h]
  int v148; // [rsp+20h] [rbp-198h]
  int v149; // [rsp+20h] [rbp-198h]
  int v150; // [rsp+20h] [rbp-198h]
  int v151; // [rsp+20h] [rbp-198h]
  int v152; // [rsp+20h] [rbp-198h]
  int v153; // [rsp+20h] [rbp-198h]
  int v154; // [rsp+20h] [rbp-198h]
  int v155; // [rsp+20h] [rbp-198h]
  int v156; // [rsp+20h] [rbp-198h]
  int v157; // [rsp+20h] [rbp-198h]
  int v158; // [rsp+20h] [rbp-198h]
  int v159; // [rsp+20h] [rbp-198h]
  int v160; // [rsp+20h] [rbp-198h]
  int v161; // [rsp+20h] [rbp-198h]
  unsigned __int16 *v162; // [rsp+28h] [rbp-190h]
  unsigned int v165; // [rsp+3Ch] [rbp-17Ch] BYREF
  unsigned int *v166; // [rsp+40h] [rbp-178h]
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v167[2]; // [rsp+48h] [rbp-170h] BYREF
  unsigned int v168[68]; // [rsp+60h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v4 = a4;
  if ( a2 == *(_QWORD *)(a1 + 40) )
    return 0LL;
  ARI::ProcessPackageGraphEntry::Free((ARI::ProcessPackageGraphEntry *)a1);
  if ( (unsigned int)(*(_DWORD *)(a2 + 8) - 16) > 0x3FFFFFF0 || *(_DWORD *)a2 != 944329281 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x60,
           (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
           (const char *)0x3D55);
    v9 = v8;
    if ( v8 < 0 )
    {
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        a3,
        (const unsigned __int16 *)(unsigned int)v8,
        *(_DWORD *)(a2 + 8),
        0LL,
        0x38495241u,
        *(unsigned __int16 **)(a1 + 40),
        a3);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x55,
        (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
        (const char *)v9,
        v155);
      return v9;
    }
  }
  *(_DWORD *)(a1 + 132) = 0;
  *(_QWORD *)(a1 + 48) = a2 + 16;
  v10 = 0;
  v11 = *(_DWORD *)(a2 + 24);
  if ( v11 )
  {
    v12 = a2 + 28;
    v13 = v11;
    do
    {
      v14 = v10;
      v12 += 8LL;
      ++v10;
      if ( *(_DWORD *)(v12 - 8) != 1347634514 )
        v10 = v14;
      --v13;
    }
    while ( v13 );
    if ( v10 )
    {
      v118 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v10);
      v119 = *(void **)(a1 + 136);
      v120 = (void *)v118;
      if ( v119 != (void *)v118 )
      {
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v119);
        v119 = v120;
        *(_QWORD *)(a1 + 136) = v120;
      }
      if ( !v119 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5F,
          (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
          (const char *)0x8007000ELL,
          (int)v146);
        return 2147942414LL;
      }
    }
  }
  v15 = *(_QWORD *)(a1 + 48);
  v16 = 0;
  *(_DWORD *)(a1 + 144) = 0;
  v17 = *(unsigned int *)(v15 + 8);
  v18 = v15 + 12;
  if ( (_DWORD)v17 )
  {
    do
    {
      v19 = v16;
      v18 += 8LL;
      ++v16;
      v20 = v10;
      if ( *(_DWORD *)(v18 - 8) != 1095976274 )
        v16 = v19;
      --v17;
    }
    while ( v17 );
    if ( v16 )
    {
      v121 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v16);
      v122 = *(void **)(a1 + 152);
      v123 = (void *)v121;
      if ( v122 != (void *)v121 )
      {
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v122);
        v122 = v123;
        *(_QWORD *)(a1 + 152) = v123;
      }
      if ( !v122 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x66,
          (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
          (const char *)0x8007000ELL,
          (int)v146);
        return 2147942414LL;
      }
      v10 = v20;
    }
  }
  v21 = *(_QWORD *)(a1 + 48);
  v22 = 0;
  *(_DWORD *)(a1 + 168) = 0;
  v23 = *(unsigned int *)(v21 + 8);
  v24 = v21 + 12;
  if ( (_DWORD)v23 )
  {
    do
    {
      v25 = v22;
      v24 += 8LL;
      ++v22;
      v26 = v10;
      if ( *(_DWORD *)(v24 - 8) != 1112493127 )
        v22 = v25;
      --v23;
    }
    while ( v23 );
    if ( v22 )
    {
      v166 = 0LL;
      if ( is_mul_ok(v22, 8uLL) )
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8LL * v22);
      else
        Heap = 0LL;
      v66 = *(PVOID *)(a1 + 176);
      if ( v66 != Heap )
      {
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*(PVOID *)(a1 + 176));
        v66 = Heap;
        *(_QWORD *)(a1 + 176) = Heap;
      }
      if ( !v66 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6E,
          (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
          (const char *)0x8007000ELL,
          (int)v146);
        return 2147942414LL;
      }
      v10 = v26;
    }
  }
  v27 = (unsigned int *)(*(_QWORD *)(a1 + 48) + 12LL);
  v28 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v29 = *(unsigned int **)(a1 + 48);
          v166 = v27;
          v30 = (const unsigned __int16 *)v29[2];
          if ( (unsigned int)v28 >= (unsigned int)v30 )
          {
            *(_QWORD *)(a1 + 40) = a2;
            *(_BYTE *)a1 = v4 & 1;
            return 0LL;
          }
          v31 = *v27;
          if ( *v27 == 1112493127 )
          {
            if ( *(_DWORD *)(a1 + 168) == v22 )
            {
              ARI::DependencyMiniRepository::LogDMRCorrupt(
                a3,
                (const unsigned __int16 *)0x3D55,
                *(_DWORD *)(a2 + 8),
                (unsigned int)(*(_DWORD *)(a1 + 176) - a2),
                0x424F4C47u,
                (unsigned __int16 *)a2,
                a3);
              return wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x180,
                       (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                       (const char *)0x3D55);
            }
            v50 = v27[1];
            v51 = *(_DWORD *)(a2 + 8);
            v52 = (__int64)&v29[2 * v28 + 3];
            v53 = a2 + v50;
            if ( v52 )
            {
              if ( (unsigned int)v28 >= (int)v30 - 1 )
              {
                v130 = *(_DWORD *)(v52 + 4);
                if ( v51 <= v130 )
                  goto LABEL_59;
                v54 = v51 - v130;
              }
              else
              {
                v54 = *(_DWORD *)(v52 + 12) - *(_DWORD *)(v52 + 4);
              }
              if ( v54 >= 0x14 && (*(_DWORD *)(v53 + 8) & 0xFFFFFFFC) == 0 )
              {
LABEL_60:
                *(_QWORD *)(*(_QWORD *)(a1 + 176) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 168))++) = v53;
                goto LABEL_61;
              }
            }
LABEL_59:
            v55 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x167,
                    (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                    (const char *)0x3D55);
            v56 = v55;
            if ( v55 < 0 )
            {
              ARI::DependencyMiniRepository::LogDMRCorrupt(
                a3,
                (const unsigned __int16 *)(unsigned int)v55,
                *(_DWORD *)(a2 + 8),
                (unsigned int)(*(_DWORD *)(a1 + 176) - a2),
                0x424F4C47u,
                (unsigned __int16 *)a2,
                a3);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x18F,
                (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                (const char *)v56,
                v159);
              return v56;
            }
            goto LABEL_60;
          }
          if ( v31 != 1095976274 )
            break;
          v57 = v27[1];
          if ( *(_DWORD *)(a1 + 144) == v16 )
          {
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)0x3D55,
              *(_DWORD *)(a2 + 8),
              (unsigned int)v57,
              0x41534552u,
              (unsigned __int16 *)a2,
              a3);
            return wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0x150,
                     (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                     (const char *)0x3D55);
          }
          v58 = *(_DWORD *)(a2 + 8);
          v59 = (__int64)&v29[2 * v28 + 3];
          v60 = v57 + a2;
          if ( v59 )
          {
            if ( (unsigned int)v28 < (int)v30 - 1 )
            {
              v61 = *(_DWORD *)(v59 + 12) - *(_DWORD *)(v59 + 4);
              goto LABEL_66;
            }
            v131 = *(_DWORD *)(v59 + 4);
            if ( v58 > v131 )
            {
              v61 = v58 - v131;
LABEL_66:
              if ( v61 >= 0x10 && (*(_DWORD *)v60 == 1095976274 || *(_DWORD *)v60 == 1347634514) )
              {
                v62 = *(_DWORD *)(v60 + 4);
                if ( v62 <= v61
                  && (v62 & 3) == 0
                  && *(_WORD *)(v60 + 8) <= 0x280u
                  && (unsigned __int16)(*(_WORD *)(v60 + 10) - 1) <= 0x3FFu )
                {
                  goto LABEL_72;
                }
              }
            }
          }
          v63 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x6FE,
                  (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                  (const char *)0x3D55);
          v64 = v63;
          if ( v63 < 0 )
          {
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)(unsigned int)v63,
              *(_DWORD *)(a2 + 8),
              (unsigned int)(v60 - a2),
              0x50534552u,
              (unsigned __int16 *)a2,
              a3);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x15A,
              (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
              (const char *)v64,
              v148);
            return v64;
          }
LABEL_72:
          v28 = (unsigned int)(v28 + 1);
          v4 = a4;
          *(_QWORD *)(*(_QWORD *)(a1 + 152) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 144))++) = v60;
          v27 = v166 + 2;
        }
        if ( v31 > 0x504D4B50 )
          break;
        if ( v31 == 1347242832 )
        {
          v78 = *(_QWORD *)(a1 + 120);
          if ( v78 )
          {
            ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
              a3,
              v30,
              *(_DWORD *)(a2 + 8),
              (unsigned int)(v78 - a2),
              0x504D4B50u,
              (unsigned __int16 *)a2,
              a3);
            return wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0xE9,
                     (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                     (const char *)0x3D55);
          }
          v79 = (_DWORD *)(a2 + v27[1]);
          *(_QWORD *)(a1 + 120) = v79;
          v80 = v29[2];
          v81 = *(_DWORD *)(a2 + 8);
          if ( (unsigned int)v28 < v80 )
          {
            v82 = (__int64)&v29[2 * v28 + 3];
            if ( v82 )
            {
              if ( (unsigned int)v28 < v80 - 1 )
              {
                v83 = *(_DWORD *)(v82 + 12) - *(_DWORD *)(v82 + 4);
LABEL_99:
                if ( v83 >= 0x10 && *v79 == 1347242832 )
                {
                  v84 = v79[1];
                  if ( v84 <= v83 && (v84 & 3) == 0 && (unsigned int)(v79[3] - 1) <= 0x280 )
                    goto LABEL_61;
                }
                goto LABEL_104;
              }
              v137 = *(_DWORD *)(v82 + 4);
              if ( v81 > v137 )
              {
                v83 = v81 - v137;
                goto LABEL_99;
              }
            }
          }
LABEL_104:
          v85 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x1D1,
                  (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                  (const char *)0x3D55);
          v86 = v85;
          if ( v85 < 0 )
          {
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)(unsigned int)v85,
              *(_DWORD *)(a2 + 8),
              (unsigned int)(*(_DWORD *)(a1 + 120) - a2),
              0x504D4B50u,
              (unsigned __int16 *)a2,
              a3);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF3,
              (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
              (const char *)v86,
              v150);
            return v86;
          }
          goto LABEL_61;
        }
        if ( v31 == 88391764 )
          goto LABEL_106;
        if ( v31 != 1196442948 )
        {
          if ( v31 != 1179929665 )
          {
            if ( v31 == 944654410 )
            {
              v126 = a2 + v27[1];
              if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                     (ARI::DependencyMiniRepository::_TOC *)v29,
                     v28,
                     *(_DWORD *)(a2 + 8)) != 8
                || *v127 != 944654410 )
              {
                v128 = wil::details::in1diag3::Return_Win32(
                         retaddr,
                         (void *)0x7B,
                         (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                         (const char *)0x3D55);
                v129 = v128;
                if ( v128 < 0 )
                {
                  ARI::DependencyMiniRepository::LogDMRCorrupt(
                    a3,
                    (const unsigned __int16 *)(unsigned int)v128,
                    *(_DWORD *)(a2 + 8),
                    (unsigned int)(v126 - a2),
                    0x384E484Au,
                    (unsigned __int16 *)a2,
                    a3);
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x19F,
                    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                    (const char *)v129,
                    v153);
                  return v129;
                }
              }
            }
            else
            {
              if ( v31 != 1279542354 )
              {
LABEL_220:
                ARI::DependencyMiniRepository::LogDMRUnknownSectionFound(
                  a3,
                  v30,
                  *(_DWORD *)(a2 + 8),
                  v27[1],
                  v31,
                  (unsigned __int16 *)a2,
                  a3);
                return wil::details::in1diag3::Return_Win32(
                         retaddr,
                         (void *)0x1A7,
                         (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                         (const char *)0x3D55);
              }
              v139 = *(_QWORD *)(a1 + 80);
              if ( v139 )
              {
                ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
                  a3,
                  v30,
                  *(_DWORD *)(a2 + 8),
                  (unsigned int)(v139 - a2),
                  0x4C444452u,
                  (unsigned __int16 *)a2,
                  a3);
                return wil::details::in1diag3::Return_Win32(
                         retaddr,
                         (void *)0xBD,
                         (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                         (const char *)0x3D55);
              }
              *(_QWORD *)(a1 + 80) = a2 + v27[1];
              AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                          (ARI::DependencyMiniRepository::_TOC *)v29,
                                          v28,
                                          *(_DWORD *)(a2 + 8));
              v142 = ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(v141, AccessibleBytesForEntry);
              v143 = v142;
              if ( v142 < 0 )
              {
                ARI::DependencyMiniRepository::LogDMRCorrupt(
                  a3,
                  (const unsigned __int16 *)(unsigned int)v142,
                  *(_DWORD *)(a2 + 8),
                  (unsigned int)(*(_DWORD *)(a1 + 80) - a2),
                  0x4C444452u,
                  (unsigned __int16 *)a2,
                  a3);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xC7,
                  (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                  (const char *)v143,
                  v160);
                return v143;
              }
            }
            goto LABEL_61;
          }
          v89 = *(_QWORD *)(a1 + 64);
          if ( v89 )
          {
            ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
              a3,
              v30,
              *(_DWORD *)(a2 + 8),
              (unsigned int)(v89 - a2),
              0x46544C41u,
              (unsigned __int16 *)a2,
              a3);
            return wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0xA8,
                     (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                     (const char *)0x3D55);
          }
          v90 = (ARI::DependencyMiniRepository::_ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY *)(a2 + v27[1]);
          *(_QWORD *)(a1 + 64) = v90;
          v91 = v29[2];
          v92 = *(_DWORD *)(a2 + 8);
          if ( (unsigned int)v28 >= v91 )
            goto LABEL_214;
          v93 = (__int64)&v29[2 * v28 + 3];
          if ( !v93 )
            goto LABEL_214;
          if ( (unsigned int)v28 < v91 - 1 )
          {
            v94 = *(_DWORD *)(v93 + 12) - *(_DWORD *)(v93 + 4);
            goto LABEL_117;
          }
          v138 = *(_DWORD *)(v93 + 4);
          if ( v92 > v138 )
            v94 = v92 - v138;
          else
LABEL_214:
            v94 = 0;
LABEL_117:
          v95 = ARI::DependencyMiniRepository::_ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY::Verify(v90, v94);
          v96 = v95;
          if ( v95 < 0 )
          {
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)(unsigned int)v95,
              *(_DWORD *)(a2 + 8),
              (unsigned int)(*(_DWORD *)(a1 + 64) - a2),
              0x46544C41u,
              (unsigned __int16 *)a2,
              a3);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB1,
              (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
              (const char *)v96,
              v151);
            return v96;
          }
          goto LABEL_61;
        }
        v41 = *(_QWORD *)(a1 + 104);
        if ( v41 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v30,
            *(_DWORD *)(a2 + 8),
            (unsigned int)(v41 - a2),
            0x47504544u,
            (unsigned __int16 *)a2,
            a3);
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0xD2,
                   (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                   (const char *)0x3D55);
        }
        v42 = (_DWORD *)(a2 + v27[1]);
        *(_QWORD *)(a1 + 104) = v42;
        v43 = v29[2];
        v44 = *(_DWORD *)(a2 + 8);
        if ( (unsigned int)v28 < v43 )
        {
          v45 = (__int64)&v29[2 * v28 + 3];
          if ( v45 )
          {
            if ( (unsigned int)v28 < v43 - 1 )
            {
              v46 = *(_DWORD *)(v45 + 12) - *(_DWORD *)(v45 + 4);
LABEL_46:
              if ( v46 >= 0x10 && *v42 == 1196442948 )
              {
                v47 = v42[1];
                if ( v47 <= v46 && (v47 & 3) == 0 && (unsigned int)(v42[3] - 1) <= 0x280 )
                  goto LABEL_52;
              }
              goto LABEL_51;
            }
            v134 = *(_DWORD *)(v45 + 4);
            if ( v44 > v134 )
            {
              v46 = v44 - v134;
              goto LABEL_46;
            }
          }
        }
LABEL_51:
        v48 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x51D,
                (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                (const char *)0x3D55);
        v49 = v48;
        if ( v48 < 0 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v48,
            *(_DWORD *)(a2 + 8),
            (unsigned int)(*(_DWORD *)(a1 + 104) - a2),
            0x47504544u,
            (unsigned __int16 *)a2,
            a3);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDC,
            (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
            (const char *)v49,
            v156);
          return v49;
        }
LABEL_52:
        v28 = (unsigned int)(v28 + 1);
        v4 = a4;
        v27 = v166 + 2;
        *(_QWORD *)(a1 + 96) = *(_QWORD *)(a1 + 104) + 24LL;
      }
      if ( v31 == 1347701825 )
      {
        v67 = *(_QWORD *)(a1 + 56);
        if ( v67 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v30,
            *(_DWORD *)(a2 + 8),
            (unsigned int)(v67 - a2),
            0x50544C41u,
            (unsigned __int16 *)a2,
            a3);
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x93,
                   (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                   (const char *)0x3D55);
        }
        v68 = (_DWORD *)(a2 + v27[1]);
        *(_QWORD *)(a1 + 56) = v68;
        v69 = v29[2];
        v70 = *(_DWORD *)(a2 + 8);
        if ( (unsigned int)v28 < v69 )
        {
          v71 = (__int64)&v29[2 * v28 + 3];
          if ( v71 )
          {
            if ( (unsigned int)v28 < v69 - 1 )
            {
              v72 = *(_DWORD *)(v71 + 12) - *(_DWORD *)(v71 + 4);
LABEL_86:
              if ( v72 >= 8 && *v68 == 1347701825 )
              {
                v73 = (unsigned int)v68[1];
                if ( (unsigned int)v73 <= v72 && (v73 & 1) == 0 )
                {
                  v74 = (unsigned int)v73;
                  v75 = (unsigned __int64)(v73 - 8) >> 1;
                  if ( (unsigned int)v75 <= 0x10000 && v74 == 2LL * (unsigned int)v75 + 8 )
                    goto LABEL_61;
                }
              }
              goto LABEL_92;
            }
            v133 = *(_DWORD *)(v71 + 4);
            if ( v70 > v133 )
            {
              v72 = v70 - v133;
              goto LABEL_86;
            }
          }
        }
LABEL_92:
        v76 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xE3,
                (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                (const char *)0x3D55);
        v77 = v76;
        if ( v76 < 0 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v76,
            *(_DWORD *)(a2 + 8),
            (unsigned int)(*(_DWORD *)(a1 + 56) - a2),
            0x50544C41u,
            (unsigned __int16 *)a2,
            a3);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9D,
            (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
            (const char *)v77,
            v149);
          return v77;
        }
        goto LABEL_61;
      }
      if ( v31 != 1347634514 )
        break;
      v97 = v27[1];
      if ( *(_DWORD *)(a1 + 132) == v10 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)0x3D55,
          *(_DWORD *)(a2 + 8),
          (unsigned int)v97,
          0x50534552u,
          (unsigned __int16 *)a2,
          a3);
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x13B,
                 (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                 (const char *)0x3D55);
      }
      v98 = *(_DWORD *)(a2 + 8);
      v99 = (__int64)&v29[2 * v28 + 3];
      v100 = v97 + a2;
      if ( v99 )
      {
        if ( (unsigned int)v28 < (int)v30 - 1 )
        {
          v101 = *(_DWORD *)(v99 + 12) - *(_DWORD *)(v99 + 4);
          goto LABEL_123;
        }
        v135 = *(_DWORD *)(v99 + 4);
        if ( v98 > v135 )
        {
          v101 = v98 - v135;
LABEL_123:
          if ( v101 >= 0x10 && (*(_DWORD *)v100 == 1095976274 || *(_DWORD *)v100 == 1347634514) )
          {
            v102 = *(_DWORD *)(v100 + 4);
            if ( v102 <= v101
              && (v102 & 3) == 0
              && *(_WORD *)(v100 + 8) <= 0x280u
              && (unsigned __int16)(*(_WORD *)(v100 + 10) - 1) <= 0x3FFu )
            {
              goto LABEL_129;
            }
          }
        }
      }
      v124 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x6FE,
               (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
               (const char *)0x3D55);
      v125 = v124;
      if ( v124 < 0 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)(unsigned int)v124,
          *(_DWORD *)(a2 + 8),
          (unsigned int)(v100 - a2),
          0x50534552u,
          (unsigned __int16 *)a2,
          a3);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x145,
          (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
          (const char *)v125,
          v152);
        return v125;
      }
LABEL_129:
      v28 = (unsigned int)(v28 + 1);
      v4 = a4;
      *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 132))++) = v100;
      v27 = v166 + 2;
    }
    if ( v31 != 1397772353 )
    {
      if ( v31 != 1414287444 )
      {
        if ( v31 != 1430472019 )
          goto LABEL_220;
        v32 = *(_QWORD *)(a1 + 88);
        if ( v32 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v30,
            *(_DWORD *)(a2 + 8),
            (unsigned int)(v32 - a2),
            0x55434553u,
            (unsigned __int16 *)a2,
            a3);
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x7E,
                   (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                   (const char *)0x3D55);
        }
        v33 = (ARI::DependencyMiniRepository::_SECURITY_CONTEXT *)(a2 + v27[1]);
        *(_QWORD *)(a1 + 88) = v33;
        v34 = v29[2];
        v35 = *(_DWORD *)(a2 + 8);
        if ( (unsigned int)v28 >= v34 )
          goto LABEL_213;
        v36 = (__int64)&v29[2 * v28 + 3];
        if ( !v36 )
          goto LABEL_213;
        if ( (unsigned int)v28 < v34 - 1 )
        {
          v37 = *(_DWORD *)(v36 + 12) - *(_DWORD *)(v36 + 4);
          goto LABEL_36;
        }
        v132 = *(_DWORD *)(v36 + 4);
        if ( v35 > v132 )
          v37 = v35 - v132;
        else
LABEL_213:
          v37 = 0;
LABEL_36:
        v38 = ARI::DependencyMiniRepository::_SECURITY_CONTEXT::Verify(v33, v37);
        v39 = v38;
        if ( v38 < 0 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v38,
            *(_DWORD *)(a2 + 8),
            (unsigned int)(*(_DWORD *)(a1 + 88) - a2),
            0x55434553u,
            (unsigned __int16 *)a2,
            a3);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x88,
            (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
            (const char *)v39,
            v147);
          return v39;
        }
        goto LABEL_61;
      }
LABEL_106:
      v87 = *(_QWORD *)(a1 + 160);
      if ( v87 )
      {
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          v30,
          *(_DWORD *)(a2 + 8),
          (unsigned int)(v87 - a2),
          0x544C5054u,
          (unsigned __int16 *)a2,
          a3);
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x168,
                 (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                 (const char *)0x3D55);
      }
      *(_QWORD *)(a1 + 160) = a2 + v27[1];
      if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
             (ARI::DependencyMiniRepository::_TOC *)v29,
             v28,
             *(_DWORD *)(a2 + 8)) < 0x20
        || *(_DWORD *)v88 != 1414287444 && *(_DWORD *)v88 != 88391764
        || *(_QWORD *)(v88 + 16) > *(_QWORD *)(v88 + 24) )
      {
        v144 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x6D,
                 (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                 (const char *)0x3D55);
        v145 = v144;
        if ( v144 < 0 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v144,
            *(_DWORD *)(a2 + 8),
            (unsigned int)(*(_DWORD *)(a1 + 160) - a2),
            0x544C5054u,
            (unsigned __int16 *)a2,
            a3);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x172,
            (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
            (const char *)v145,
            v161);
          return v145;
        }
      }
      goto LABEL_61;
    }
    v103 = *(_QWORD *)(a1 + 112);
    if ( v103 )
    {
      ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        a3,
        v30,
        *(_DWORD *)(a2 + 8),
        (unsigned int)(v103 - a2),
        0x53505041u,
        (unsigned __int16 *)a2,
        a3);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xFE,
               (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
               (const char *)0x3D55);
    }
    v104 = (_DWORD *)(a2 + v27[1]);
    *(_QWORD *)(a1 + 112) = v104;
    v105 = v29[2];
    v106 = *(_DWORD *)(a2 + 8);
    if ( (unsigned int)v28 < v105 )
    {
      v107 = (__int64)&v29[2 * v28 + 3];
      if ( v107 )
      {
        if ( (unsigned int)v28 < v105 - 1 )
        {
          v108 = *(_DWORD *)(v107 + 12) - *(_DWORD *)(v107 + 4);
LABEL_137:
          if ( v108 >= 0x10 && *v104 == 1397772353 )
          {
            v109 = v104[1];
            if ( v109 <= v108 && (v109 & 3) == 0 && (unsigned int)(v104[3] - 1) <= 0x63 )
              goto LABEL_143;
          }
          goto LABEL_142;
        }
        v136 = *(_DWORD *)(v107 + 4);
        if ( v106 > v136 )
        {
          v108 = v106 - v136;
          goto LABEL_137;
        }
      }
    }
LABEL_142:
    v110 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x6D4,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
    v111 = v110;
    if ( v110 < 0 )
    {
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        a3,
        (const unsigned __int16 *)(unsigned int)v110,
        *(_DWORD *)(a2 + 8),
        (unsigned int)(*(_DWORD *)(a1 + 112) - a2),
        0x53505041u,
        (unsigned __int16 *)a2,
        a3);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x108,
        (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
        (const char *)v111,
        v157);
      return v111;
    }
LABEL_143:
    *(_DWORD *)(a1 + 128) = -1;
    if ( (v4 & 2) == 0 )
      goto LABEL_61;
    *(_OWORD *)v167 = 0LL;
    v112 = ARI::ProcessToken::SysAppId::OpenProcess(
             (ARI::ProcessToken::SysAppId *)0xFFFFFFFFFFFFFFFFLL,
             v167,
             &v167[1],
             0LL,
             v146);
    AppUserModelId = v112;
    if ( v112 )
      break;
    v165 = 0;
    AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                       (ARI::ProcessToken::SysAppId *)v167[1],
                       (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)0x82,
                       &v165,
                       v168);
LABEL_146:
    ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)v167);
    if ( AppUserModelId )
      goto LABEL_191;
    v114 = (_DWORD *)(*(_QWORD *)(a1 + 112) + 16LL);
    v115 = 0;
    while ( v115 < *(_DWORD *)(*(_QWORD *)(a1 + 112) + 12LL) )
    {
      if ( v114 == (_DWORD *)-36LL )
      {
        SetLastError_0(0x57u);
      }
      else if ( (unsigned int)CompareStringOrdinalNullTerminated(v114 + 9, v168, 1LL) == 2 )
      {
        *(_DWORD *)(a1 + 128) = v115;
        break;
      }
      v116 = 0;
      ++v115;
      v117 = *v114 & 3;
      if ( v117 )
        v116 = 4 - v117;
      v114 = (_DWORD *)((char *)v114 + (unsigned int)(*v114 + v116));
    }
    if ( *(_DWORD *)(a1 + 128) == -1 && (a4 & 4) != 0 )
    {
      ARI::DependencyMiniRepository::LogDMRApplicationNotFound(
        a3,
        (const unsigned __int16 *)0x80070490LL,
        *(_DWORD *)(a2 + 8),
        (unsigned __int64)v168,
        (const unsigned __int16 *)a2,
        v162);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12D,
        (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
        (const char *)0x80070490LL,
        v154);
      return 2147943568LL;
    }
LABEL_61:
    v28 = (unsigned int)(v28 + 1);
    v4 = a4;
    v27 = v166 + 2;
  }
  if ( v112 != 1168 )
    goto LABEL_146;
  AppUserModelId = 15703;
  ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)v167);
LABEL_191:
  if ( (v4 & 4) == 0 )
    goto LABEL_61;
  if ( (int)AppUserModelId > 0 )
    AppUserModelId = (unsigned __int16)AppUserModelId | 0x80070000;
  ARI::DependencyMiniRepository::LogDMRGetApplicationIdentityFailed(
    a3,
    (const unsigned __int16 *)AppUserModelId,
    *(_DWORD *)(a2 + 8),
    a2,
    v146);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x119,
    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
    (const char *)AppUserModelId,
    v158);
  return AppUserModelId;
}
