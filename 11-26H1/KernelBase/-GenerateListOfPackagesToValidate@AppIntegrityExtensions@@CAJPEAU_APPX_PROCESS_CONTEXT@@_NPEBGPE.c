/*
 * XREFs of ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180049A98
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180049170 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18015ECC0 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180042220 (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180043068 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800494EC (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     GetStagedPackageOrigin @ 0x18004A830 (GetStagedPackageOrigin.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18004A920 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18004AEAC (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x1800FED64 (-GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x180126E3C (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4_PackageOrigin@@PEBG@Z @ 0x18012ABD4 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4_PackageOrigin@@PEBG@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180148BE0 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall AppIntegrityExtensions::GenerateListOfPackagesToValidate(
        struct _APPX_PROCESS_CONTEXT *a1,
        char a2,
        const unsigned __int16 *a3,
        void *a4,
        struct _SINGLE_LIST_ENTRY **a5,
        unsigned int *a6)
{
  struct _SINGLE_LIST_ENTRY **v7; // r13
  unsigned int v8; // r15d
  _WORD *v9; // r12
  PVOID Heap; // rax
  struct _SINGLE_LIST_ENTRY *v11; // rax
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v12; // r8
  struct _SINGLE_LIST_ENTRY *v13; // rsi
  int DependencyGraph; // eax
  int v15; // ebx
  __int64 v16; // rax
  _DWORD *v17; // rdx
  unsigned int v18; // r8d
  unsigned __int64 v19; // r15
  ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *v20; // r13
  _WORD *v21; // rdx
  __int64 v22; // rcx
  bool v23; // zf
  const unsigned __int16 *FullName; // rax
  __int64 v25; // r9
  __int64 v26; // r8
  WCHAR *v27; // rcx
  __int64 v28; // rdx
  unsigned __int16 v29; // r10
  _WORD *v30; // r9
  unsigned __int64 v31; // rax
  __int64 v32; // r8
  _WORD *v33; // rcx
  __int64 v34; // rdx
  __int16 v35; // r10
  unsigned int StagedPackageOrigin; // eax
  bool v37; // r9
  unsigned int v38; // r15d
  int v39; // eax
  int IsFileSystemObjectTrustable; // eax
  int PackageEntry; // eax
  _SINGLE_LIST_ENTRY *v42; // rcx
  unsigned int *v43; // rax
  SIZE_T v44; // rax
  unsigned int v46; // [rsp+20h] [rbp-258h]
  unsigned int v47; // [rsp+30h] [rbp-248h]
  bool v48; // [rsp+38h] [rbp-240h] BYREF
  bool v49; // [rsp+39h] [rbp-23Fh] BYREF
  char v50; // [rsp+3Ah] [rbp-23Eh]
  unsigned int *v51; // [rsp+40h] [rbp-238h]
  struct _SINGLE_LIST_ENTRY **v52; // [rsp+48h] [rbp-230h]
  PackageOrigin origin; // [rsp+50h] [rbp-228h] BYREF
  int v54; // [rsp+54h] [rbp-224h]
  int v55; // [rsp+58h] [rbp-220h]
  unsigned int v56; // [rsp+5Ch] [rbp-21Ch]
  __int64 v57; // [rsp+60h] [rbp-218h]
  unsigned __int64 v58; // [rsp+68h] [rbp-210h]
  _DWORD *v59; // [rsp+70h] [rbp-208h]
  __int64 v60; // [rsp+78h] [rbp-200h] BYREF
  void *v61; // [rsp+80h] [rbp-1F8h]
  void *v62; // [rsp+88h] [rbp-1F0h] BYREF
  WCHAR *v63; // [rsp+90h] [rbp-1E8h]
  __int64 v64; // [rsp+98h] [rbp-1E0h]
  _WORD *v65; // [rsp+A0h] [rbp-1D8h]
  __int64 v66; // [rsp+A8h] [rbp-1D0h]
  struct _SINGLE_LIST_ENTRY *v67; // [rsp+B0h] [rbp-1C8h]
  struct _SINGLE_LIST_ENTRY *v68; // [rsp+B8h] [rbp-1C0h]
  _WORD *v69; // [rsp+C0h] [rbp-1B8h]
  __int64 v70; // [rsp+C8h] [rbp-1B0h]
  const unsigned __int16 *v71; // [rsp+D0h] [rbp-1A8h]
  __int64 v72; // [rsp+D8h] [rbp-1A0h]
  __int64 v73; // [rsp+E0h] [rbp-198h]
  _WORD *v74; // [rsp+E8h] [rbp-190h]
  unsigned __int64 v75; // [rsp+F0h] [rbp-188h]
  __int64 v76; // [rsp+F8h] [rbp-180h]
  PCWSTR pszPathIn; // [rsp+100h] [rbp-178h]
  void *v78; // [rsp+108h] [rbp-170h]
  struct _SINGLE_LIST_ENTRY **v79; // [rsp+110h] [rbp-168h]
  unsigned int *v80; // [rsp+118h] [rbp-160h]
  unsigned __int64 v81; // [rsp+120h] [rbp-158h]
  WCHAR packageFullName[128]; // [rsp+130h] [rbp-148h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v78 = a4;
  pszPathIn = a3;
  v50 = a2;
  v7 = a5;
  v52 = a5;
  v79 = a5;
  v51 = a6;
  v80 = a6;
  origin = PackageOrigin_Unknown;
  v8 = 0;
  v47 = 0;
  v9 = 0LL;
  v61 = 0LL;
  Heap = ReservedForLocalUse::GetHeap(a1);
  v11 = (struct _SINGLE_LIST_ENTRY *)RtlAllocateHeap(Heap, 0, 8uLL);
  v13 = 0LL;
  if ( v11 )
    v13 = v11;
  if ( v13 )
    v13->Next = 0LL;
  else
    v13 = 0LL;
  v68 = v13;
  if ( !v13 )
  {
    v15 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x284,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)0x8007000ELL,
      v46);
    goto LABEL_89;
  }
  v58 = 0LL;
  v13->Next = 0LL;
  v60 = 0LL;
  DependencyGraph = ReservedForLocalUse::GetDependencyGraph(a1, (struct _APPX_PROCESS_CONTEXT *)&v60, v12);
  v15 = DependencyGraph;
  if ( DependencyGraph < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x294,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)DependencyGraph,
      v46);
  if ( v15 < 0 )
  {
    v43 = v51;
    goto LABEL_88;
  }
  v16 = v60;
  v17 = (_DWORD *)(v60 + 16);
  v18 = 0;
  while ( 1 )
  {
    v56 = v18;
    v59 = v17;
    if ( v18 >= *(_DWORD *)(v16 + 12) )
      break;
    v49 = 0;
    v67 = 0LL;
    if ( !v17 )
    {
      v15 = -2147418113;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x29C,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x8000FFFFLL,
        v46);
      v43 = v51;
      goto LABEL_88;
    }
    v19 = 0LL;
    v57 = 0LL;
    v20 = (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v17 + 2);
    v21 = (_WORD *)((char *)v17 + (unsigned int)v17[2] + 8);
    if ( v21 )
    {
      v22 = 0x8000LL;
      v70 = 0x8000LL;
      v69 = v21;
      v15 = 0;
      while ( 1 )
      {
        v23 = v22 == 0;
        if ( !v22 )
          break;
        if ( !*v21 )
        {
          v23 = v22 == 0;
          break;
        }
        v69 = ++v21;
        v70 = --v22;
      }
      if ( v23 )
        v15 = -2147024809;
      if ( v15 < 0 )
        v57 = 0LL;
      else
        v57 = 0x8000 - v22;
      v19 = v57;
    }
    else
    {
      v15 = -2147024809;
    }
    if ( v15 < 0 )
    {
      v57 = 0LL;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2AA,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v15,
        v46);
      v8 = v47;
      v7 = v52;
      v43 = v51;
      goto LABEL_88;
    }
    if ( !v9 )
      goto LABEL_76;
    if ( v19 > v58 )
    {
      Common::GlobalHeap::Free(v9);
      v61 = 0LL;
LABEL_76:
      v58 = v19;
      v81 = v19;
      v44 = 2 * (v19 + 1);
      if ( !is_mul_ok(v19 + 1, 2uLL) )
        v44 = -1LL;
      v62 = 0LL;
      Common::GlobalHeap::Alloc(v44, &v62);
      v9 = v62;
      v61 = v62;
      if ( !v62 )
      {
        v15 = -2147024882;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2B6,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)0x8007000ELL,
          v46);
        v8 = v47;
        v7 = v52;
        v43 = v51;
        goto LABEL_88;
      }
      goto LABEL_28;
    }
    v19 = v58;
LABEL_28:
    *v9 = 0;
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(v20);
    v54 = 0;
    v25 = 2147483646LL;
    v73 = 2147483646LL;
    v71 = FullName;
    v26 = 128LL;
    v72 = 128LL;
    v27 = packageFullName;
    v63 = packageFullName;
    v15 = 0;
    v28 = 0LL;
    v64 = 0LL;
    while ( v26 )
    {
      if ( !v25 )
        goto LABEL_34;
      v29 = *FullName;
      if ( !*FullName )
        goto LABEL_34;
      v71 = ++FullName;
      *v27++ = v29;
      v63 = v27;
      v72 = --v26;
      v73 = --v25;
      v64 = ++v28;
    }
    v63 = --v27;
    v64 = v28 - 1;
    v15 = -2147024774;
LABEL_34:
    *v27 = 0;
    v54 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BD,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v15,
        v46);
      v8 = v47;
      v7 = v52;
      v43 = v51;
      goto LABEL_88;
    }
    v30 = (_WORD *)((char *)v59 + *(unsigned int *)v20 + 8);
    v31 = v19 + 1;
    v55 = 0;
    if ( v19 == -1LL || (v15 = 0, v31 > 0x7FFFFFFF) )
      v15 = -2147024809;
    v55 = v15;
    if ( v15 < 0 )
    {
      if ( v19 != -1LL )
        *v9 = 0;
    }
    else
    {
      v32 = 2147483646LL;
      v76 = 2147483646LL;
      v74 = v30;
      v75 = v19 + 1;
      v33 = v9;
      v65 = v9;
      v15 = 0;
      v34 = 0LL;
      v66 = 0LL;
      while ( v31 )
      {
        if ( !v32 )
          goto LABEL_45;
        v35 = *v30;
        if ( !*v30 )
          goto LABEL_45;
        v74 = ++v30;
        *v33++ = v35;
        v65 = v33;
        v75 = --v31;
        v76 = --v32;
        v66 = ++v34;
      }
      v65 = --v33;
      v66 = v34 - 1;
      v15 = -2147024774;
LABEL_45:
      *v33 = 0;
      v55 = v15;
    }
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BE,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v15,
        v46);
      v8 = v47;
      v7 = v52;
      v43 = v51;
      goto LABEL_88;
    }
    StagedPackageOrigin = GetStagedPackageOrigin(packageFullName, &origin);
    v38 = StagedPackageOrigin;
    if ( StagedPackageOrigin )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0x2C2,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)StagedPackageOrigin,
        v46);
    if ( v38 )
    {
      v15 = -2147009284;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C5,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)0x80073CFCLL,
        v46);
      v8 = v47;
      v7 = v52;
      v43 = v51;
      goto LABEL_88;
    }
    if ( origin != PackageOrigin_Store
      && !(unsigned __int8)AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(
                             (unsigned int)origin,
                             packageFullName) )
    {
      goto LABEL_53;
    }
    if ( v50 )
    {
      v48 = 0;
      v39 = AppIntegrityExtensions::PerformPathConsistencyChecks(packageFullName, v9, pszPathIn, &v48);
      v15 = v39;
      if ( v39 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2D4,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)v39,
          v46);
      if ( v15 < 0 )
      {
        v8 = v47;
        v7 = v52;
        v43 = v51;
        goto LABEL_88;
      }
      if ( !v48 )
      {
        v15 = -2147418113;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2D5,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)0x8000FFFFLL,
          v46);
        v8 = v47;
        v7 = v52;
        v43 = v51;
        goto LABEL_88;
      }
    }
    IsFileSystemObjectTrustable = TrustLabelAceHelpers::IsFileSystemObjectTrustable(
                                    v9,
                                    v78,
                                    1,
                                    v37,
                                    origin == PackageOrigin_Store,
                                    &v49);
    v15 = IsFileSystemObjectTrustable;
    if ( IsFileSystemObjectTrustable < 0 )
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityFailedToQueryDirectoryTrustState,
        packageFullName,
        IsFileSystemObjectTrustable);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E5,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v15,
        v46);
      v8 = v47;
      v7 = v52;
      v43 = v51;
      goto LABEL_88;
    }
    if ( !v49 )
    {
      PackageEntry = ReservedForLocalUse::PackageListEntry::CreatePackageEntry(packageFullName);
      v15 = PackageEntry;
      if ( PackageEntry < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2E9,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          (const char *)(unsigned int)PackageEntry,
          v46);
      if ( v15 < 0 )
      {
        v8 = v47;
        v7 = v52;
        v43 = v51;
        goto LABEL_88;
      }
      v42 = v67 + 1;
      v67[1].Next = v13->Next;
      v13->Next = v42;
      v8 = ++v47;
    }
    else
    {
LABEL_53:
      v8 = v47;
    }
    v18 = v56 + 1;
    v17 = (_DWORD *)((char *)v59 + *v59 + ((*v59 & 3) != 0 ? 4 - (*v59 & 3u) : 0));
    v16 = v60;
    v7 = v52;
  }
  v43 = v51;
LABEL_88:
  if ( v15 >= 0 )
  {
    if ( v7 )
      *v7 = v13;
    *v43 = v8;
  }
  else
  {
LABEL_89:
    if ( v13 )
    {
      ReservedForLocalUse::PackageListEntry::ClearPackageList(v13);
      Common::GlobalHeap::Free(v13);
    }
  }
  if ( v9 )
    Common::GlobalHeap::Free(v9);
  return (unsigned int)v15;
}
