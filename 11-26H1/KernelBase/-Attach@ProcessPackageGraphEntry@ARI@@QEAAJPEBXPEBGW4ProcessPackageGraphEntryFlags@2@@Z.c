/*
 * XREFs of ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800080E0
 * Callers:
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180006B4C (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18000A414 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18000A920 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180006AC4 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180007284 (-Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x1800072FC (--$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@Depen.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x180009434 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1800095B8 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x18000A718 (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18000A74C (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1800D0D08 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800F483C (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800F493C (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180126228 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18012A0EC (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1801516B4 (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Attach(
        __int64 a1,
        unsigned __int64 a2,
        ARI::DependencyMiniRepository *a3,
        char a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // r14d
  unsigned int v11; // esi
  _DWORD *v12; // rax
  int v13; // ecx
  __int64 v14; // rax
  unsigned int v15; // r10d
  int v16; // edx
  _DWORD *v17; // rcx
  unsigned int v18; // r12d
  unsigned __int128 v19; // rax
  _DWORD *v20; // rcx
  bool v21; // zf
  int v22; // r13d
  _DWORD *v23; // r15
  int v24; // esi
  ARI::DependencyMiniRepository::_TOC *v25; // rcx
  unsigned int v26; // r8d
  __int64 v27; // r9
  ARI::DependencyMiniRepository::_SECURITY_CONTEXT *v28; // r10
  __int64 v29; // r8
  unsigned int v30; // edx
  unsigned int v31; // ebx
  __int64 v33; // r9
  _DWORD *v34; // r10
  unsigned int v35; // r8d
  unsigned int v36; // r9d
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // ecx
  unsigned __int64 v40; // rsi
  unsigned int v41; // r9d
  unsigned int v42; // eax
  unsigned int v43; // ebx
  unsigned int v44; // r9d
  __int64 v45; // rsi
  unsigned int v46; // r10d
  unsigned int v47; // r9d
  unsigned int v48; // eax
  unsigned int v49; // ebx
  PVOID Heap; // rsi
  __int64 v51; // r9
  _DWORD *v52; // r10
  unsigned int v53; // r8d
  unsigned int v54; // r9d
  unsigned int v55; // edx
  __int64 v56; // rcx
  unsigned __int64 v57; // rax
  unsigned int v58; // ebx
  __int64 v59; // r9
  _DWORD *v60; // r10
  unsigned int v61; // r8d
  unsigned int v62; // r9d
  unsigned int v63; // eax
  unsigned int v64; // eax
  unsigned int v65; // ecx
  unsigned int v66; // ebx
  __int64 v67; // r9
  unsigned __int64 v68; // rbx
  __int64 v69; // r9
  unsigned int v70; // ebx
  unsigned int v71; // r9d
  __int64 v72; // rbx
  unsigned int v73; // r10d
  unsigned int v74; // r9d
  unsigned int v75; // eax
  __int64 v76; // r9
  _DWORD *v77; // rbx
  unsigned int AccessibleBytesForEntry; // eax
  unsigned int v79; // ebx
  __int64 v80; // r9
  _DWORD *v81; // r10
  unsigned int v82; // r8d
  unsigned int v83; // r9d
  unsigned int v84; // eax
  unsigned int v85; // eax
  unsigned int v86; // ecx
  unsigned int v87; // ebx
  unsigned int v88; // eax
  unsigned int AppUserModelId; // ebx
  _DWORD *v90; // rbx
  unsigned int v91; // esi
  int v92; // ecx
  PVOID v93; // rbx
  PVOID v94; // rbx
  unsigned int v95; // esi
  _DWORD *v96; // rbx
  unsigned int v97; // esi
  unsigned int v98; // edx
  __int64 v99; // r9
  ARI::DependencyMiniRepository::_REDIRECTION_DLL *v100; // rbx
  unsigned int v101; // eax
  unsigned int v102; // ebx
  unsigned int v103; // ebx
  bool *v104; // [rsp+20h] [rbp-198h]
  int v105; // [rsp+20h] [rbp-198h]
  int v106; // [rsp+20h] [rbp-198h]
  int v107; // [rsp+20h] [rbp-198h]
  int v108; // [rsp+20h] [rbp-198h]
  int v109; // [rsp+20h] [rbp-198h]
  unsigned int v110; // [rsp+20h] [rbp-198h]
  int v111; // [rsp+20h] [rbp-198h]
  int v112; // [rsp+20h] [rbp-198h]
  unsigned int v113; // [rsp+20h] [rbp-198h]
  unsigned int v114; // [rsp+20h] [rbp-198h]
  unsigned int v115; // [rsp+20h] [rbp-198h]
  int v116; // [rsp+20h] [rbp-198h]
  unsigned int v117; // [rsp+20h] [rbp-198h]
  unsigned int v118; // [rsp+20h] [rbp-198h]
  unsigned int v119; // [rsp+20h] [rbp-198h]
  int v120; // [rsp+20h] [rbp-198h]
  int v121; // [rsp+20h] [rbp-198h]
  int v122; // [rsp+20h] [rbp-198h]
  unsigned int v123; // [rsp+20h] [rbp-198h]
  unsigned int v124; // [rsp+20h] [rbp-198h]
  unsigned int v125; // [rsp+20h] [rbp-198h]
  int v126; // [rsp+20h] [rbp-198h]
  unsigned int v127; // [rsp+20h] [rbp-198h]
  int v128; // [rsp+20h] [rbp-198h]
  int v129; // [rsp+20h] [rbp-198h]
  int v130; // [rsp+20h] [rbp-198h]
  unsigned int v131; // [rsp+20h] [rbp-198h]
  unsigned __int16 *v132; // [rsp+28h] [rbp-190h]
  unsigned int v134; // [rsp+38h] [rbp-180h]
  unsigned int v135; // [rsp+38h] [rbp-180h]
  unsigned int v136; // [rsp+3Ch] [rbp-17Ch]
  unsigned int v138[2]; // [rsp+48h] [rbp-170h] BYREF
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v139[2]; // [rsp+50h] [rbp-168h] BYREF
  unsigned int v140[68]; // [rsp+60h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  if ( a2 == *(_QWORD *)(a1 + 40) )
    return 0LL;
  ARI::ProcessPackageGraphEntry::Free((ARI::ProcessPackageGraphEntry *)a1);
  if ( (unsigned int)(*(_DWORD *)(a2 + 8) - 16) > 0x3FFFFFF0 || *(_DWORD *)a2 != 944329281 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x60,
           (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
           (const char *)0x3D55,
           (unsigned int)v104);
    v9 = v8;
    if ( v8 < 0 )
    {
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        a3,
        (const unsigned __int16 *)(unsigned int)v8,
        *(_DWORD *)(a2 + 8),
        0LL,
        0x38495241u,
        *(unsigned __int16 **)(a1 + 40));
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x55,
        (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
        (const char *)v9,
        v120);
      return v9;
    }
  }
  v10 = 0;
  *(_QWORD *)(a1 + 48) = a2 + 16;
  v11 = 0;
  *(_DWORD *)(a1 + 132) = 0;
  v12 = (_DWORD *)(a2 + 28);
  v13 = *(_DWORD *)(a2 + 24);
  v136 = 0;
  if ( v13 )
  {
    do
    {
      if ( *v12 == 1347634514 )
        ++v11;
      v12 += 2;
      --v13;
    }
    while ( v13 );
    if ( v11 )
    {
      v93 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v11);
      if ( *(PVOID *)(a1 + 136) == v93 )
      {
        v93 = *(PVOID *)(a1 + 136);
      }
      else
      {
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*(PVOID *)(a1 + 136));
        *(_QWORD *)(a1 + 136) = v93;
      }
      if ( !v93 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5F,
          (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
          (const char *)0x8007000ELL,
          (int)v104);
        return 2147942414LL;
      }
    }
    v136 = v11;
  }
  v14 = *(_QWORD *)(a1 + 48);
  v15 = 0;
  *(_DWORD *)(a1 + 144) = 0;
  v134 = 0;
  v16 = *(_DWORD *)(v14 + 8);
  v17 = (_DWORD *)(v14 + 12);
  if ( v16 )
  {
    do
    {
      if ( *v17 == 1095976274 )
        ++v15;
      v17 += 2;
      --v16;
    }
    while ( v16 );
    v135 = v15;
    if ( v15 )
    {
      v94 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v15);
      if ( *(PVOID *)(a1 + 152) == v94 )
      {
        v94 = *(PVOID *)(a1 + 152);
      }
      else
      {
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*(PVOID *)(a1 + 152));
        *(_QWORD *)(a1 + 152) = v94;
      }
      if ( !v94 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x66,
          (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
          (const char *)0x8007000ELL,
          (int)v104);
        return 2147942414LL;
      }
      v15 = v135;
    }
    v134 = v15;
  }
  *(_QWORD *)&v19 = *(_QWORD *)(a1 + 48);
  v18 = 0;
  *(_DWORD *)(a1 + 168) = 0;
  *((_QWORD *)&v19 + 1) = *(unsigned int *)(v19 + 8);
  v20 = (_DWORD *)(v19 + 12);
  if ( DWORD2(v19) )
  {
    do
    {
      if ( *v20 == 1112493127 )
        ++v18;
      v20 += 2;
      v21 = DWORD2(v19) == 1;
      *((_QWORD *)&v19 + 1) = (unsigned int)(DWORD2(v19) - 1);
    }
    while ( !v21 );
    if ( v18 )
    {
      *(_QWORD *)v138 = 0LL;
      v19 = v18 * (unsigned __int128)8uLL;
      if ( is_mul_ok(v18, 8uLL) )
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8LL * v18);
      else
        Heap = 0LL;
      if ( *(PVOID *)(a1 + 176) == Heap )
      {
        Heap = *(PVOID *)(a1 + 176);
      }
      else
      {
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*(PVOID *)(a1 + 176));
        *(_QWORD *)(a1 + 176) = Heap;
      }
      if ( !Heap )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6E,
          (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
          (const char *)0x8007000ELL,
          (int)v104);
        return 2147942414LL;
      }
      v15 = v134;
    }
  }
  v22 = a4 & 2;
  v23 = (_DWORD *)(*(_QWORD *)(a1 + 48) + 12LL);
  v24 = a4 & 4;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v25 = *(ARI::DependencyMiniRepository::_TOC **)(a1 + 48);
          v26 = *((_DWORD *)v25 + 2);
          if ( v10 >= v26 )
          {
            *(_QWORD *)(a1 + 40) = a2;
            *(_BYTE *)a1 = a4 & 1;
            return 0LL;
          }
          LODWORD(v19) = *v23;
          if ( *v23 == 1112493127 )
          {
            if ( *(_DWORD *)(a1 + 168) == v18 )
            {
              ARI::DependencyMiniRepository::LogDMRCorrupt(
                a3,
                (const unsigned __int16 *)0x3D55,
                *(_DWORD *)(a2 + 8),
                (unsigned int)(*(_DWORD *)(a1 + 176) - a2),
                0x424F4C47u,
                (unsigned __int16 *)a2);
              return wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x180,
                       (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                       (const char *)0x3D55,
                       v119);
            }
            *((_QWORD *)&v19 + 1) = v10;
            v40 = a2 + (unsigned int)v23[1];
            if ( (ARI::DependencyMiniRepository::_TOC *)((char *)v25 + 8 * v10 + 12) )
            {
              v41 = *((_DWORD *)v25 + 2 * v10 + 4);
              if ( v10 >= v26 - 1 )
              {
                v42 = *(_DWORD *)(a2 + 8);
                if ( v42 <= v41 )
                  goto LABEL_59;
              }
              else
              {
                v42 = *((_DWORD *)v25 + 2 * v10 + 6);
              }
              if ( v42 - v41 >= 0x14 && (*(_DWORD *)(v40 + 8) & 0xFFFFFFFC) == 0 )
              {
LABEL_60:
                *(_QWORD *)(*(_QWORD *)(a1 + 176) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 168))++) = v40;
                goto LABEL_61;
              }
            }
LABEL_59:
            LODWORD(v19) = wil::details::in1diag3::Return_Win32(
                             retaddr,
                             (void *)0x167,
                             (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                             (const char *)0x3D55,
                             (unsigned int)v104);
            v43 = v19;
            if ( (v19 & 0x80000000) != 0LL )
            {
              ARI::DependencyMiniRepository::LogDMRCorrupt(
                a3,
                (const unsigned __int16 *)(unsigned int)v19,
                *(_DWORD *)(a2 + 8),
                (unsigned int)(*(_DWORD *)(a1 + 176) - a2),
                0x424F4C47u,
                (unsigned __int16 *)a2);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x18F,
                (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                (const char *)v43,
                v128);
              return v43;
            }
            goto LABEL_60;
          }
          if ( (_DWORD)v19 != 1095976274 )
            break;
          *(_QWORD *)&v19 = (unsigned int)v23[1];
          v44 = *(_DWORD *)(a2 + 8);
          if ( *(_DWORD *)(a1 + 144) == v15 )
          {
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)0x3D55,
              *(_DWORD *)(a2 + 8),
              (unsigned int)v19,
              0x41534552u,
              (unsigned __int16 *)a2);
            return wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0x150,
                     (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                     (const char *)0x3D55,
                     v118);
          }
          v45 = v19 + a2;
          *((_QWORD *)&v19 + 1) = v10;
          if ( (ARI::DependencyMiniRepository::_TOC *)((char *)v25 + 8 * v10 + 12) )
          {
            v46 = *((_DWORD *)v25 + 2 * v10 + 4);
            if ( v10 < v26 - 1 )
            {
              v44 = *((_DWORD *)v25 + 2 * v10 + 6);
LABEL_66:
              v47 = v44 - v46;
              if ( v47 >= 0x10 && (*(_DWORD *)v45 == 1095976274 || *(_DWORD *)v45 == 1347634514) )
              {
                v48 = *(_DWORD *)(v45 + 4);
                if ( v48 <= v47
                  && (v48 & 3) == 0
                  && *(_WORD *)(v45 + 8) <= 0x280u
                  && (unsigned __int16)(*(_WORD *)(v45 + 10) - 1) <= 0x3FFu )
                {
                  goto LABEL_72;
                }
              }
              goto LABEL_73;
            }
            if ( v44 > v46 )
              goto LABEL_66;
          }
LABEL_73:
          LODWORD(v19) = wil::details::in1diag3::Return_Win32(
                           retaddr,
                           (void *)0x6FE,
                           (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                           (const char *)0x3D55,
                           (unsigned int)v104);
          v49 = v19;
          if ( (v19 & 0x80000000) != 0LL )
          {
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)(unsigned int)v19,
              *(_DWORD *)(a2 + 8),
              (unsigned int)(v45 - a2),
              0x50534552u,
              (unsigned __int16 *)a2);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x15A,
              (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
              (const char *)v49,
              v106);
            return v49;
          }
LABEL_72:
          ++v10;
          v15 = v134;
          *(_QWORD *)(*(_QWORD *)(a1 + 152) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 144))++) = v45;
          v24 = a4 & 4;
          v23 += 2;
        }
        if ( (unsigned int)v19 > 0x504D4B50 )
          break;
        if ( (_DWORD)v19 == 1347242832 )
        {
          v59 = *(_QWORD *)(a1 + 120);
          if ( v59 )
          {
            ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
              a3,
              *((const unsigned __int16 **)&v19 + 1),
              *(_DWORD *)(a2 + 8),
              (unsigned int)(v59 - a2),
              0x504D4B50u,
              (unsigned __int16 *)a2,
              a3);
            return wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0xE9,
                     (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                     (const char *)0x3D55,
                     v113);
          }
          v60 = (_DWORD *)(a2 + (unsigned int)v23[1]);
          *(_QWORD *)(a1 + 120) = v60;
          v61 = *((_DWORD *)v25 + 2);
          if ( v10 < v61 )
          {
            *((_QWORD *)&v19 + 1) = v10;
            if ( (ARI::DependencyMiniRepository::_TOC *)((char *)v25 + 8 * v10 + 12) )
            {
              v62 = *((_DWORD *)v25 + 2 * v10 + 4);
              if ( v10 < v61 - 1 )
              {
                v63 = *((_DWORD *)v25 + 2 * v10 + 6);
LABEL_99:
                v64 = v63 - v62;
                if ( v64 >= 0x10 && *v60 == 1347242832 )
                {
                  v65 = v60[1];
                  if ( v65 <= v64 && (v65 & 3) == 0 && (unsigned int)(v60[3] - 1) <= 0x280 )
                    goto LABEL_61;
                }
                goto LABEL_104;
              }
              v63 = *(_DWORD *)(a2 + 8);
              if ( v63 > v62 )
                goto LABEL_99;
            }
          }
LABEL_104:
          LODWORD(v19) = wil::details::in1diag3::Return_Win32(
                           retaddr,
                           (void *)0x1D1,
                           (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                           (const char *)0x3D55,
                           (unsigned int)v104);
          v66 = v19;
          if ( (v19 & 0x80000000) != 0LL )
          {
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)(unsigned int)v19,
              *(_DWORD *)(a2 + 8),
              (unsigned int)(*(_DWORD *)(a1 + 120) - a2),
              0x504D4B50u,
              (unsigned __int16 *)a2);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xF3,
              (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
              (const char *)v66,
              v108);
            return v66;
          }
          goto LABEL_61;
        }
        if ( (_DWORD)v19 == 88391764 )
          goto LABEL_106;
        if ( (_DWORD)v19 != 1196442948 )
        {
          switch ( (_DWORD)v19 )
          {
            case 0x46544C41:
              v76 = *(_QWORD *)(a1 + 64);
              if ( v76 )
              {
                ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
                  a3,
                  *((const unsigned __int16 **)&v19 + 1),
                  *(_DWORD *)(a2 + 8),
                  (unsigned int)(v76 - a2),
                  0x46544C41u,
                  (unsigned __int16 *)a2,
                  a3);
                return wil::details::in1diag3::Return_Win32(
                         retaddr,
                         (void *)0xA8,
                         (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                         (const char *)0x3D55,
                         v115);
              }
              v77 = (_DWORD *)(a2 + (unsigned int)v23[1]);
              *(_QWORD *)(a1 + 64) = v77;
              AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                          v25,
                                          v10,
                                          *(_DWORD *)(a2 + 8));
              if ( AccessibleBytesForEntry < 0x10
                || *v77 != 1179929665
                || (*((_QWORD *)&v19 + 1) = (unsigned int)v77[1], DWORD2(v19) > AccessibleBytesForEntry)
                || (BYTE8(v19) & 1) != 0
                || (*(_QWORD *)&v19 = v77[3] >> 1, (unsigned int)v19 > 0x10000)
                || *((_QWORD *)&v19 + 1) != 2LL * (_QWORD)v19 + 16 )
              {
                LODWORD(v19) = wil::details::in1diag3::Return_Win32(
                                 retaddr,
                                 (void *)0x10D,
                                 (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                                 (const char *)0x3D55,
                                 (unsigned int)v104);
                v79 = v19;
                if ( (v19 & 0x80000000) != 0LL )
                {
                  ARI::DependencyMiniRepository::LogDMRCorrupt(
                    a3,
                    (const unsigned __int16 *)(unsigned int)v19,
                    *(_DWORD *)(a2 + 8),
                    (unsigned int)(*(_DWORD *)(a1 + 64) - a2),
                    0x46544C41u,
                    (unsigned __int16 *)a2);
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xB1,
                    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                    (const char *)v79,
                    v109);
                  return v79;
                }
              }
              break;
            case 0x384E484A:
              v96 = (_DWORD *)(a2 + (unsigned int)v23[1]);
              if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v25, v10, *(_DWORD *)(a2 + 8)) != 8
                || *v96 != 944654410 )
              {
                LODWORD(v19) = wil::details::in1diag3::Return_Win32(
                                 retaddr,
                                 (void *)0x7B,
                                 (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                                 (const char *)0x3D55,
                                 (unsigned int)v104);
                v97 = v19;
                if ( (v19 & 0x80000000) != 0LL )
                {
                  ARI::DependencyMiniRepository::LogDMRCorrupt(
                    a3,
                    (const unsigned __int16 *)(unsigned int)v19,
                    *(_DWORD *)(a2 + 8),
                    (unsigned int)((_DWORD)v96 - a2),
                    0x384E484Au,
                    (unsigned __int16 *)a2);
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x19F,
                    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                    (const char *)v97,
                    v112);
                  return v97;
                }
              }
              break;
            case 0x4C444452:
              v99 = *(_QWORD *)(a1 + 80);
              if ( v99 )
              {
                ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
                  a3,
                  *((const unsigned __int16 **)&v19 + 1),
                  *(_DWORD *)(a2 + 8),
                  (unsigned int)(v99 - a2),
                  0x4C444452u,
                  (unsigned __int16 *)a2,
                  a3);
                return wil::details::in1diag3::Return_Win32(
                         retaddr,
                         (void *)0xBD,
                         (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                         (const char *)0x3D55,
                         v131);
              }
              v100 = (ARI::DependencyMiniRepository::_REDIRECTION_DLL *)(a2 + (unsigned int)v23[1]);
              *(_QWORD *)(a1 + 80) = v100;
              v101 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v25, v10, *(_DWORD *)(a2 + 8));
              LODWORD(v19) = ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(v100, v101);
              v102 = v19;
              if ( (v19 & 0x80000000) != 0LL )
              {
                ARI::DependencyMiniRepository::LogDMRCorrupt(
                  a3,
                  (const unsigned __int16 *)(unsigned int)v19,
                  *(_DWORD *)(a2 + 8),
                  (unsigned int)(*(_DWORD *)(a1 + 80) - a2),
                  0x4C444452u,
                  (unsigned __int16 *)a2);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xC7,
                  (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                  (const char *)v102,
                  v129);
                return v102;
              }
              break;
            default:
LABEL_225:
              ARI::DependencyMiniRepository::LogDMRUnknownSectionFound(
                a3,
                *((const unsigned __int16 **)&v19 + 1),
                *(_DWORD *)(a2 + 8),
                (unsigned int)v23[1],
                v19,
                (unsigned __int16 *)a2,
                a3);
              return wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x1A7,
                       (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                       (const char *)0x3D55,
                       v125);
          }
          goto LABEL_61;
        }
        v33 = *(_QWORD *)(a1 + 104);
        if ( v33 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            *((const unsigned __int16 **)&v19 + 1),
            *(_DWORD *)(a2 + 8),
            (unsigned int)(v33 - a2),
            0x47504544u,
            (unsigned __int16 *)a2,
            a3);
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0xD2,
                   (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                   (const char *)0x3D55,
                   v117);
        }
        v34 = (_DWORD *)(a2 + (unsigned int)v23[1]);
        *(_QWORD *)(a1 + 104) = v34;
        v35 = *((_DWORD *)v25 + 2);
        if ( v10 >= v35 )
          goto LABEL_111;
        *((_QWORD *)&v19 + 1) = v10;
        if ( !(ARI::DependencyMiniRepository::_TOC *)((char *)v25 + 8 * v10 + 12) )
          goto LABEL_111;
        v36 = *((_DWORD *)v25 + 2 * v10 + 4);
        if ( v10 >= v35 - 1 )
        {
          v37 = *(_DWORD *)(a2 + 8);
          if ( v37 <= v36 )
            goto LABEL_111;
        }
        else
        {
          v37 = *((_DWORD *)v25 + 2 * v10 + 6);
        }
        v38 = v37 - v36;
        if ( v38 >= 0x10
          && *v34 == 1196442948
          && (v39 = v34[1], v39 <= v38)
          && (v39 & 3) == 0
          && (unsigned int)(v34[3] - 1) <= 0x280 )
        {
          v24 = a4 & 4;
          ++v10;
          *(_QWORD *)(a1 + 96) = v34 + 6;
          v23 += 2;
          v15 = v134;
        }
        else
        {
LABEL_111:
          LODWORD(v19) = wil::details::in1diag3::Return_Win32(
                           retaddr,
                           (void *)0x51D,
                           (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                           (const char *)0x3D55,
                           (unsigned int)v104);
          v69 = *(_QWORD *)(a1 + 104);
          v70 = v19;
          if ( (v19 & 0x80000000) != 0LL )
          {
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)(unsigned int)v19,
              *(_DWORD *)(a2 + 8),
              (unsigned int)(v69 - a2),
              0x47504544u,
              (unsigned __int16 *)a2);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xDC,
              (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
              (const char *)v70,
              v121);
            return v70;
          }
          v24 = a4 & 4;
          v15 = v134;
          ++v10;
          *(_QWORD *)(a1 + 96) = v69 + 24;
          v23 += 2;
        }
      }
      if ( (_DWORD)v19 == 1347701825 )
      {
        v51 = *(_QWORD *)(a1 + 56);
        if ( v51 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            *((const unsigned __int16 **)&v19 + 1),
            *(_DWORD *)(a2 + 8),
            (unsigned int)(v51 - a2),
            0x50544C41u,
            (unsigned __int16 *)a2,
            a3);
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x93,
                   (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                   (const char *)0x3D55,
                   v123);
        }
        v52 = (_DWORD *)(a2 + (unsigned int)v23[1]);
        *(_QWORD *)(a1 + 56) = v52;
        v53 = *((_DWORD *)v25 + 2);
        if ( v10 < v53 && (ARI::DependencyMiniRepository::_TOC *)((char *)v25 + 8 * v10 + 12) )
        {
          v54 = *((_DWORD *)v25 + 2 * v10 + 4);
          if ( v10 < v53 - 1 )
          {
            v55 = *((_DWORD *)v25 + 2 * v10 + 6);
LABEL_86:
            *((_QWORD *)&v19 + 1) = v55 - v54;
            if ( DWORD2(v19) >= 8 && *v52 == 1347701825 )
            {
              *(_QWORD *)&v19 = (unsigned int)v52[1];
              if ( (unsigned int)v19 <= DWORD2(v19) && (v19 & 1) == 0 )
              {
                v56 = (unsigned int)v19;
                v57 = (unsigned __int64)(v19 - 8) >> 1;
                if ( (unsigned int)v57 <= 0x10000 && v56 == 2LL * (unsigned int)v57 + 8 )
                  goto LABEL_61;
              }
            }
            goto LABEL_92;
          }
          v55 = *(_DWORD *)(a2 + 8);
          if ( v55 > v54 )
            goto LABEL_86;
        }
LABEL_92:
        LODWORD(v19) = wil::details::in1diag3::Return_Win32(
                         retaddr,
                         (void *)0xE3,
                         (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                         (const char *)0x3D55,
                         (unsigned int)v104);
        v58 = v19;
        if ( (v19 & 0x80000000) != 0LL )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v19,
            *(_DWORD *)(a2 + 8),
            (unsigned int)(*(_DWORD *)(a1 + 56) - a2),
            0x50544C41u,
            (unsigned __int16 *)a2);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9D,
            (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
            (const char *)v58,
            v107);
          return v58;
        }
        goto LABEL_61;
      }
      if ( (_DWORD)v19 != 1347634514 )
        break;
      *(_QWORD *)&v19 = (unsigned int)v23[1];
      v71 = *(_DWORD *)(a2 + 8);
      if ( *(_DWORD *)(a1 + 132) == v136 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)0x3D55,
          *(_DWORD *)(a2 + 8),
          (unsigned int)v19,
          0x50534552u,
          (unsigned __int16 *)a2);
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x13B,
                 (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                 (const char *)0x3D55,
                 v127);
      }
      v72 = v19 + a2;
      *((_QWORD *)&v19 + 1) = v10;
      if ( (ARI::DependencyMiniRepository::_TOC *)((char *)v25 + 8 * v10 + 12) )
      {
        v73 = *((_DWORD *)v25 + 2 * v10 + 4);
        if ( v10 < v26 - 1 )
        {
          v71 = *((_DWORD *)v25 + 2 * v10 + 6);
LABEL_117:
          v74 = v71 - v73;
          if ( v74 >= 0x10 && (*(_DWORD *)v72 == 1095976274 || *(_DWORD *)v72 == 1347634514) )
          {
            v75 = *(_DWORD *)(v72 + 4);
            if ( v75 <= v74
              && (v75 & 3) == 0
              && *(_WORD *)(v72 + 8) <= 0x280u
              && (unsigned __int16)(*(_WORD *)(v72 + 10) - 1) <= 0x3FFu )
            {
              goto LABEL_123;
            }
          }
          goto LABEL_168;
        }
        if ( v71 > v73 )
          goto LABEL_117;
      }
LABEL_168:
      LODWORD(v19) = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x6FE,
                       (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                       (const char *)0x3D55,
                       (unsigned int)v104);
      v95 = v19;
      if ( (v19 & 0x80000000) != 0LL )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)(unsigned int)v19,
          *(_DWORD *)(a2 + 8),
          (unsigned int)(v72 - a2),
          0x50534552u,
          (unsigned __int16 *)a2);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x145,
          (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
          (const char *)v95,
          v111);
        return v95;
      }
LABEL_123:
      ++v10;
      v24 = a4 & 4;
      v15 = v134;
      *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 132))++) = v72;
      v23 += 2;
    }
    if ( (_DWORD)v19 != 1397772353 )
    {
      if ( (_DWORD)v19 != 1414287444 )
      {
        if ( (_DWORD)v19 != 1430472019 )
          goto LABEL_225;
        v27 = *(_QWORD *)(a1 + 88);
        if ( v27 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            *((const unsigned __int16 **)&v19 + 1),
            *(_DWORD *)(a2 + 8),
            (unsigned int)(v27 - a2),
            0x55434553u,
            (unsigned __int16 *)a2,
            a3);
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x7E,
                   (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                   (const char *)0x3D55,
                   v124);
        }
        v28 = (ARI::DependencyMiniRepository::_SECURITY_CONTEXT *)(a2 + (unsigned int)v23[1]);
        *(_QWORD *)(a1 + 88) = v28;
        v29 = *((unsigned int *)v25 + 2);
        if ( v10 >= (unsigned int)v29 || !(ARI::DependencyMiniRepository::_TOC *)((char *)v25 + 8 * v10 + 12) )
          goto LABEL_216;
        v27 = *((unsigned int *)v25 + 2 * v10 + 4);
        if ( v10 < (int)v29 - 1 )
        {
          v30 = *((_DWORD *)v25 + 2 * v10 + 6) - v27;
          goto LABEL_37;
        }
        v98 = *(_DWORD *)(a2 + 8);
        if ( v98 > (unsigned int)v27 )
          v30 = v98 - v27;
        else
LABEL_216:
          v30 = 0;
LABEL_37:
        LODWORD(v19) = ARI::DependencyMiniRepository::_SECURITY_CONTEXT::Verify(v28, v30, v29, v27, (unsigned int)v104);
        v31 = v19;
        if ( (v19 & 0x80000000) != 0LL )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v19,
            *(_DWORD *)(a2 + 8),
            (unsigned int)(*(_DWORD *)(a1 + 88) - a2),
            0x55434553u,
            (unsigned __int16 *)a2);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x88,
            (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
            (const char *)v31,
            v105);
          return v31;
        }
        goto LABEL_61;
      }
LABEL_106:
      v67 = *(_QWORD *)(a1 + 160);
      if ( v67 )
      {
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          *((const unsigned __int16 **)&v19 + 1),
          *(_DWORD *)(a2 + 8),
          (unsigned int)(v67 - a2),
          0x544C5054u,
          (unsigned __int16 *)a2,
          a3);
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x168,
                 (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
                 (const char *)0x3D55,
                 v110);
      }
      v68 = a2 + (unsigned int)v23[1];
      *(_QWORD *)(a1 + 160) = v68;
      if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v25, v10, *(_DWORD *)(a2 + 8)) < 0x20
        || *(_DWORD *)v68 != 1414287444 && *(_DWORD *)v68 != 88391764
        || *(_QWORD *)(v68 + 16) > *(_QWORD *)(v68 + 24) )
      {
        LODWORD(v19) = wil::details::in1diag3::Return_Win32(
                         retaddr,
                         (void *)0x6D,
                         (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                         (const char *)0x3D55,
                         (unsigned int)v104);
        v103 = v19;
        if ( (v19 & 0x80000000) != 0LL )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v19,
            *(_DWORD *)(a2 + 8),
            (unsigned int)(*(_DWORD *)(a1 + 160) - a2),
            0x544C5054u,
            (unsigned __int16 *)a2);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x172,
            (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
            (const char *)v103,
            v130);
          return v103;
        }
      }
      goto LABEL_61;
    }
    v80 = *(_QWORD *)(a1 + 112);
    if ( v80 )
    {
      ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        a3,
        *((const unsigned __int16 **)&v19 + 1),
        *(_DWORD *)(a2 + 8),
        (unsigned int)(v80 - a2),
        0x53505041u,
        (unsigned __int16 *)a2,
        a3);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xFE,
               (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
               (const char *)0x3D55,
               v114);
    }
    v81 = (_DWORD *)(a2 + (unsigned int)v23[1]);
    *(_QWORD *)(a1 + 112) = v81;
    v82 = *((_DWORD *)v25 + 2);
    if ( v10 < v82 )
    {
      *((_QWORD *)&v19 + 1) = v10;
      if ( (ARI::DependencyMiniRepository::_TOC *)((char *)v25 + 8 * v10 + 12) )
      {
        v83 = *((_DWORD *)v25 + 2 * v10 + 4);
        if ( v10 < v82 - 1 )
        {
          v84 = *((_DWORD *)v25 + 2 * v10 + 6);
LABEL_141:
          v85 = v84 - v83;
          if ( v85 >= 0x10 && *v81 == 1397772353 )
          {
            v86 = v81[1];
            if ( v86 <= v85 && (v86 & 3) == 0 && (unsigned int)(v81[3] - 1) <= 0x63 )
              goto LABEL_147;
          }
          goto LABEL_146;
        }
        v84 = *(_DWORD *)(a2 + 8);
        if ( v84 > v83 )
          goto LABEL_141;
      }
    }
LABEL_146:
    LODWORD(v19) = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0x6D4,
                     (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                     (const char *)0x3D55,
                     (unsigned int)v104);
    v87 = v19;
    if ( (v19 & 0x80000000) != 0LL )
    {
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        a3,
        (const unsigned __int16 *)(unsigned int)v19,
        *(_DWORD *)(a2 + 8),
        (unsigned int)(*(_DWORD *)(a1 + 112) - a2),
        0x53505041u,
        (unsigned __int16 *)a2);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x108,
        (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
        (const char *)v87,
        v122);
      return v87;
    }
LABEL_147:
    *(_DWORD *)(a1 + 128) = -1;
    if ( !v22 )
      goto LABEL_61;
    *(_OWORD *)v139 = 0LL;
    v88 = ARI::ProcessToken::SysAppId::OpenProcess(
            (ARI::ProcessToken::SysAppId *)0xFFFFFFFFFFFFFFFFLL,
            v139,
            &v139[1],
            0LL,
            v104);
    AppUserModelId = v88;
    if ( v88 )
      break;
    v138[0] = 0;
    AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                       (ARI::ProcessToken::SysAppId *)v139[1],
                       (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)0x82,
                       (unsigned int)v138,
                       v140,
                       (unsigned __int16 *)v104);
LABEL_150:
    ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)v139);
    if ( AppUserModelId )
      goto LABEL_195;
    v90 = (_DWORD *)(*(_QWORD *)(a1 + 112) + 16LL);
    v91 = 0;
    while ( v91 < *(_DWORD *)(*(_QWORD *)(a1 + 112) + 12LL) )
    {
      if ( v90 == (_DWORD *)-36LL )
      {
        SetLastError_0(0x57u);
      }
      else if ( (unsigned int)CompareStringOrdinalNullTerminated(v90 + 9, v140, 1LL) == 2 )
      {
        *(_DWORD *)(a1 + 128) = v91;
        break;
      }
      v92 = 0;
      ++v91;
      *((_QWORD *)&v19 + 1) = *v90 & 3;
      if ( DWORD2(v19) )
        v92 = 4 - DWORD2(v19);
      v90 = (_DWORD *)((char *)v90 + (unsigned int)(*v90 + v92));
    }
    if ( *(_DWORD *)(a1 + 128) == -1 && (a4 & 4) != 0 )
    {
      ARI::DependencyMiniRepository::LogDMRApplicationNotFound(
        a3,
        (const unsigned __int16 *)0x80070490LL,
        *(_DWORD *)(a2 + 8),
        (unsigned __int64)v140,
        (const unsigned __int16 *)a2,
        v132);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12D,
        (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
        (const char *)0x80070490LL,
        v116);
      return 2147943568LL;
    }
LABEL_61:
    v24 = a4 & 4;
    ++v10;
    v15 = v134;
    v23 += 2;
  }
  if ( v88 != 1168 )
    goto LABEL_150;
  AppUserModelId = 15703;
  ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)v139);
LABEL_195:
  if ( !v24 )
    goto LABEL_61;
  if ( (int)AppUserModelId > 0 )
    AppUserModelId = (unsigned __int16)AppUserModelId | 0x80070000;
  ARI::DependencyMiniRepository::LogDMRGetApplicationIdentityFailed(
    a3,
    (const unsigned __int16 *)AppUserModelId,
    *(_DWORD *)(a2 + 8),
    a2,
    v104);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x119,
    (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
    (const char *)AppUserModelId,
    v126);
  return AppUserModelId;
}
