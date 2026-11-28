/*
 * XREFs of ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800488E8
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180004A88 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18000A414 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18000A920 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800482F8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     AddPackageDependency2 @ 0x180116450 (AddPackageDependency2.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     RefreshPackageInfo @ 0x180155040 (RefreshPackageInfo.c)
 * Callees:
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180006AC4 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 */

signed int __fastcall ARI::DependencyMiniRepository::Open(
        WCHAR *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        void **a4)
{
  HANDLE FileW; // rax
  void *v9; // rdi
  int v10; // ebx
  ULONG_PTR v11; // rcx
  unsigned __int16 *v12; // rbx
  int v13; // eax
  int v14; // edi
  signed int result; // eax
  HANDLE SectionHandle; // [rsp+50h] [rbp-20h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-18h] BYREF
  ULONG_PTR ViewSize[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  FileW = CreateFileW(this, 0x80000000, 1u, 0LL, 3u, 0x8000080u, 0LL);
  v9 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    result = NtCurrentTeb()->LastErrorValue;
    goto LABEL_18;
  }
  SectionHandle = 0LL;
  v10 = NtCreateSection(&SectionHandle, 4u, 0LL, 0LL, 2u, 0x8000000u, FileW);
  NtClose(v9);
  if ( v10 < 0 )
  {
LABEL_21:
    result = RtlNtStatusToDosErrorNoTeb(v10);
LABEL_18:
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
    return result;
  }
  BaseAddress = 0LL;
  ViewSize[0] = 0LL;
  v10 = NtMapViewOfSection(
          SectionHandle,
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &BaseAddress,
          0LL,
          0LL,
          0LL,
          ViewSize,
          ViewUnmap,
          0,
          2u);
  if ( v10 < 0 )
  {
    NtClose(SectionHandle);
    goto LABEL_21;
  }
  if ( !a4 )
  {
    NtClose(SectionHandle);
    SectionHandle = 0LL;
  }
  v11 = ViewSize[0];
  v12 = (unsigned __int16 *)BaseAddress;
  if ( ViewSize[0] - 16 <= 0x3FFFFFF0
    && *(_DWORD *)BaseAddress == 944329281
    && *((_DWORD *)BaseAddress + 2) >= 0x10u
    && *((unsigned int *)BaseAddress + 2) <= ViewSize[0] )
  {
    goto LABEL_10;
  }
  v13 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x60,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
          (const char *)0x3D55);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v12 = (unsigned __int16 *)BaseAddress;
    v11 = ViewSize[0];
LABEL_10:
    *a3 = v12;
    *(_QWORD *)a2 = v11;
    if ( a4 )
      *a4 = SectionHandle;
    return 0;
  }
  ARI::DependencyMiniRepository::LogDMRCorrupt(
    (ARI::DependencyMiniRepository *)this,
    (const unsigned __int16 *)(unsigned int)v13,
    ViewSize[0],
    0LL,
    0x38495241u,
    v12);
  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
  if ( SectionHandle )
    NtClose(SectionHandle);
  return v14;
}
