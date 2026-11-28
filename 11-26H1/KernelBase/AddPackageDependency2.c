/*
 * XREFs of AddPackageDependency2 @ 0x180116450
 * Callers:
 *     AddPackageDependency @ 0x180116430 (AddPackageDependency.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@434AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800025A0 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWrit.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180005384 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180006AC4 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180006B4C (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18000A614 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800488E8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180048B20 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180048CD8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180049130 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180096C44 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800A02B0 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800F4A40 (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x1801091D0 (-CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA.c)
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@_N0@Z @ 0x18010CD54 (-Insert@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@_N0@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUprocess_heap_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18010F3A4 (--1-$out_param_t@V-$unique_ptr@$$BY0A@GUprocess_heap_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ.c)
 *     ?SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z @ 0x180113150 (-SetAlternatePathForLoaderIsFirstPackageFamily@ProcessPackageGraphEntry@ARI@@QEAAX_N@Z.c)
 *     ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z @ 0x180113918 (-Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z.c)
 *     ?SetDependencyGraphId@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x1801521C0 (-SetDependencyGraphId@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall AddPackageDependency2(char *a1, int a2, unsigned int a3, _QWORD *a4, LPWCH *a5)
{
  char v6; // r12
  __int64 v8; // rdx
  unsigned int v9; // ebx
  LPWCH *v11; // r15
  WCHAR *v12; // rcx
  unsigned __int16 **v13; // r9
  int v14; // eax
  int v15; // eax
  PVOID v16; // rbx
  signed int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned __int16 *v20; // rsi
  int v21; // eax
  ARI::DependencyMiniRepository *v22; // rcx
  ARI::ProcessPackageGraphEntry *v23; // rax
  struct ARI::ProcessPackageGraphEntry *v24; // rax
  struct ARI::ProcessPackageGraphEntry *v25; // rdi
  const unsigned __int16 *v26; // rdx
  int DependencyMiniRepository; // esi
  __int64 v28; // rdx
  int v29; // eax
  WCHAR *v30; // rcx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v31; // rsi
  __int64 v32; // rdx
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *Node; // rax
  const WCHAR *FullName; // rax
  int v35; // r10d
  int v36; // eax
  WCHAR *v37; // rcx
  int v38; // eax
  struct ARI::ProcessPackageGraphEntry **v39; // rcx
  signed __int32 v40; // esi
  int updated; // eax
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned int v45; // r12d
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // r9
  struct ARI::ProcessPackageGraphEntry **v48; // rcx
  int v49; // eax
  int v50; // eax
  WCHAR *v51; // rcx
  int v52; // eax
  WCHAR *v53; // rcx
  int v54; // eax
  WCHAR *v55; // rcx
  LPWCH penv; // [rsp+58h] [rbp-41h] BYREF
  __int64 v57; // [rsp+60h] [rbp-39h] BYREF
  void *v58; // [rsp+68h] [rbp-31h] BYREF
  _RTL_SRWLOCK *v59; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int16 v60[4]; // [rsp+78h] [rbp-21h] BYREF
  struct ARI::DependencyMiniRepository::_HEADER *Src; // [rsp+80h] [rbp-19h] BYREF
  __int64 v62; // [rsp+88h] [rbp-11h] BYREF
  const WCHAR *v63; // [rsp+90h] [rbp-9h] BYREF
  int v64[2]; // [rsp+98h] [rbp-1h] BYREF
  LPWCH *p_penv; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v66; // [rsp+A8h] [rbp+Fh] BYREF
  char v67; // [rsp+B0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]
  PVOID P; // [rsp+F8h] [rbp+5Fh] BYREF
  int v70; // [rsp+100h] [rbp+67h]
  unsigned int v71; // [rsp+108h] [rbp+6Fh]

  v71 = a3;
  v70 = a2;
  v6 = a3;
  if ( !a1 )
  {
    v8 = 660LL;
LABEL_3:
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL);
    return v9;
  }
  if ( !*(_WORD *)a1 )
  {
    v8 = 661LL;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    v8 = 662LL;
    goto LABEL_3;
  }
  v11 = a5;
  *a4 = 0LL;
  if ( v11 )
    *v11 = 0LL;
  v57 = 0LL;
  p_penv = &penv;
  penv = 0LL;
  v66 = 0LL;
  v67 = 1;
  v9 = SRAddPackageDependency(a1, a3, &v57, &v66);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::process_heap_deleter>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::process_heap_deleter>>((__int64)&p_penv);
  if ( (v9 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A5,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v9);
LABEL_13:
    v12 = penv;
    penv = 0LL;
    if ( v12 )
      FreeEnvironmentStringsW(v12);
    return v9;
  }
  wil::AcquireSRWLockExclusive(&v59, &ARI::Globals::s_packageInfoLock);
  P = 0LL;
  v14 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, penv, (unsigned __int16 *)&P, v13);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B2,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v14);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
    if ( v57 )
    {
      v15 = SRRemovePackageDependency();
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AC,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v15);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v59);
    goto LABEL_13;
  }
  v16 = P;
  *(_QWORD *)v60 = 0LL;
  Src = 0LL;
  v58 = (void *)-1LL;
  v17 = ARI::DependencyMiniRepository::Open((WCHAR *)P, v60, (unsigned __int16 **)&Src, &v58);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B6,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v17);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v58);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v16);
    if ( v57 )
    {
      v19 = SRRemovePackageDependency();
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AC,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v19);
    }
LABEL_87:
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v59);
    v55 = penv;
    penv = 0LL;
    if ( v55 )
      FreeEnvironmentStringsW(v55);
    return v18;
  }
  v20 = (unsigned __int16 *)Src;
  v21 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, *(unsigned __int64 *)v60);
  v18 = v21;
  if ( v21 < 0 )
  {
    v22 = (ARI::DependencyMiniRepository *)L"<PEB>";
    if ( v16 )
      v22 = (ARI::DependencyMiniRepository *)v16;
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      v22,
      (const unsigned __int16 *)(unsigned int)v21,
      *(int *)v60,
      0LL,
      0x38495241u,
      v20);
    goto LABEL_84;
  }
  v23 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xD0uLL);
  if ( !v23 || (v24 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v23), (v25 = v24) == 0LL) )
  {
    v18 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C0,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x8007000ELL);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
LABEL_84:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v58);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v16);
    if ( v57 )
    {
      v54 = SRRemovePackageDependency();
      if ( v54 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AC,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v54);
    }
    goto LABEL_87;
  }
  v26 = L"<PEB>";
  if ( v16 )
    v26 = (const unsigned __int16 *)v16;
  DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(
                               (struct ARI::DependencyMiniRepository::_HEADER *)v20,
                               v26,
                               v24);
  if ( DependencyMiniRepository < 0 )
  {
    v28 = 705LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)DependencyMiniRepository);
    goto LABEL_36;
  }
  v31 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)*((_QWORD *)v25 + 13);
  if ( !v31 )
  {
    v32 = 708LL;
    goto LABEL_52;
  }
  Node = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
           *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)v25 + 13),
           0);
  if ( !Node )
  {
    v32 = 710LL;
    goto LABEL_52;
  }
  FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *)((char *)Node + 8));
  if ( CompareStringOrdinal(FullName, v35 - 1, penv, -1, 1) != 2 )
  {
    v32 = 711LL;
    goto LABEL_52;
  }
  LODWORD(P) = 0;
  DependencyMiniRepository = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::CountPackageFamilyInGraphByPackageFullName(
                               v31,
                               penv,
                               (unsigned int *)&P);
  if ( DependencyMiniRepository < 0 )
  {
    v28 = 713LL;
    goto LABEL_35;
  }
  if ( !(_DWORD)P )
  {
    v32 = 714LL;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x8000FFFFLL);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v25);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v58);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v16);
    if ( v57 )
    {
      v36 = SRRemovePackageDependency();
      if ( v36 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AC,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v36);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v59);
    v37 = penv;
    penv = 0LL;
    if ( v37 )
      FreeEnvironmentStringsW(v37);
    return 2147549183LL;
  }
  if ( (v6 & 2) != 0 )
  {
    *((_DWORD *)v25 + 6) = (_DWORD)P;
    ARI::ProcessPackageGraphEntry::SetAlternatePathForLoaderIsFirstPackageFamily(v25);
  }
  v38 = v70;
  *((_DWORD *)v25 + 4) |= 8u;
  *((_DWORD *)v25 + 5) = v38;
  *((_QWORD *)v25 + 4) = v57;
  DependencyMiniRepository = ARI::ProcessPackageGraphEntry::SetDependencyGraphId(v25, (const unsigned __int16 *)a1);
  if ( DependencyMiniRepository < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2D7,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)DependencyMiniRepository,
      (__int64)"%ls",
      a1);
LABEL_36:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v25);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v58);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v16);
    if ( v57 )
    {
      v29 = SRRemovePackageDependency();
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AC,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v29);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v59);
    v30 = penv;
    penv = 0LL;
    if ( v30 )
      FreeEnvironmentStringsW(v30);
    return (unsigned int)DependencyMiniRepository;
  }
  P = 0LL;
  DependencyMiniRepository = ARI::ProcessPackageGraphEntry::Insert(
                               v39,
                               v25,
                               v6 & 1,
                               (struct ARI::ProcessPackageGraphEntry **)&P);
  if ( DependencyMiniRepository < 0 )
  {
    v28 = 732LL;
    goto LABEL_35;
  }
  v40 = _InterlockedIncrement((volatile signed __int32 *)&ARI::Globals::s_generationId);
  updated = ARI::Globals::UpdateLoaderAlternatePath();
  v45 = updated;
  if ( updated >= 0 )
  {
    if ( (unsigned int)dword_1803ADCD8 > 4 )
    {
      v63 = penv;
      LODWORD(Src) = v71;
      *(_DWORD *)v60 = v70;
      v62 = 0x1000000LL;
      LODWORD(P) = v40;
      *(_QWORD *)v64 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v42,
        (__int64)&unk_18036BAE1,
        v43,
        v44,
        (const WCHAR **)v64,
        (__int64)v60,
        (__int64)&Src,
        &v63,
        (__int64)&P,
        (__int64)&v62);
    }
    *a4 = v57;
    v57 = 0LL;
    if ( v11 )
    {
      *v11 = penv;
      penv = 0LL;
    }
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v58);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v16);
    if ( v57 )
    {
      v52 = SRRemovePackageDependency();
      if ( v52 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AC,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v52);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v59);
    v53 = penv;
    penv = 0LL;
    if ( v53 )
      FreeEnvironmentStringsW(v53);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2E3,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)updated);
    ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
      (ARI::DependencyMiniRepository *)v16,
      (const unsigned __int16 *)v45,
      v46,
      v47);
    v49 = ARI::ProcessPackageGraphEntry::Remove(v48, v25, (struct ARI::ProcessPackageGraphEntry **)P);
    if ( v49 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E7,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v49);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v58);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v16);
    if ( v57 )
    {
      v50 = SRRemovePackageDependency();
      if ( v50 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AC,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v50);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v59);
    v51 = penv;
    penv = 0LL;
    if ( v51 )
      FreeEnvironmentStringsW(v51);
    return v45;
  }
}
