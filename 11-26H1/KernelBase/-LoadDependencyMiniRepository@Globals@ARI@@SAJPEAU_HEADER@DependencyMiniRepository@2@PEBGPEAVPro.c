/*
 * XREFs of ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180006B4C
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180005224 (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     AddPackageDependency2 @ 0x180116450 (AddPackageDependency2.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     RefreshPackageInfo @ 0x180155040 (RefreshPackageInfo.c)
 * Callees:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800080E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18000A614 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetCurrentDirectoryW @ 0x1801052A0 (SetCurrentDirectoryW.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall ARI::Globals::LoadDependencyMiniRepository(
        struct ARI::DependencyMiniRepository::_HEADER *Src,
        const unsigned __int16 *a2,
        struct ARI::ProcessPackageGraphEntry *a3)
{
  void *v6; // rax
  void *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  signed int LastErrorValue; // ebx
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (void *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
  v7 = v6;
  if ( !v6 )
  {
    LastErrorValue = -2147024882;
LABEL_5:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    return (unsigned int)LastErrorValue;
  }
  memcpy_0(v6, Src, *((unsigned int *)Src + 2));
  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, Src);
  v8 = ARI::ProcessPackageGraphEntry::Attach(a3, v7, a2, 3LL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( (NtCurrentPeb()->BitField & 2) == 0
      || SetCurrentDirectoryW((LPCWSTR)(*(unsigned int *)(*((_QWORD *)a3 + 13) + 24LL) + *((_QWORD *)a3 + 13) + 24LL)) )
    {
      LastErrorValue = 0;
    }
    else
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue > 0 )
        LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
    }
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB8,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
    (const char *)(unsigned int)v8,
    v12);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
  return v9;
}
