/*
 * XREFs of ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180005224
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180004A88 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180004580 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180005384 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180006AC4 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180006B4C (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18000A614 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180048B20 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::Globals::Initialize(
        struct ARI::DependencyMiniRepository::_HEADER *a1,
        unsigned __int64 a2,
        ARI::DependencyMiniRepository *this)
{
  int v4; // ebp
  int v6; // eax
  unsigned int v7; // ebx
  ARI::ProcessPackageGraphEntry *v8; // rax
  struct ARI::ProcessPackageGraphEntry *v9; // rax
  ARI::ProcessPackageGraphEntry *v10; // rbx
  const unsigned __int16 *v11; // rdx
  int DependencyMiniRepository; // eax
  unsigned int v13; // edi
  int v14; // eax
  ARI::DependencyMiniRepository *v16; // rcx
  unsigned int v17; // [rsp+20h] [rbp-48h]
  PVOID P; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v20; // [rsp+88h] [rbp+20h] BYREF

  v4 = a2;
  v6 = ARI::DependencyMiniRepository::_HEADER::Verify(a1, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v16 = (ARI::DependencyMiniRepository *)L"<PEB>";
    if ( this )
      v16 = this;
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      v16,
      (const unsigned __int16 *)(unsigned int)v6,
      v4,
      0LL,
      0x38495241u,
      (unsigned __int16 *)a1,
      P);
    return v7;
  }
  v8 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(208LL);
  if ( !v8
    || (v9 = (struct ARI::ProcessPackageGraphEntry *)ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v8),
        (v10 = v9) == 0LL) )
  {
    v7 = -2147024882;
    goto LABEL_9;
  }
  v11 = L"<PEB>";
  if ( this )
    v11 = (const unsigned __int16 *)this;
  DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(a1, v11, v9);
  v13 = DependencyMiniRepository;
  if ( DependencyMiniRepository < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)(unsigned int)DependencyMiniRepository,
      v17);
  }
  else
  {
    v20 = 0;
    P = 0LL;
    v14 = ARI::ProcessPackageGraphEntry::AllocateAndCopyPackageId(v10, &v20, (struct PACKAGE_ID **)&P);
    v13 = v14;
    if ( v14 >= 0 )
    {
      ARI::Globals::packageId = P;
      LODWORD(ARI::Globals::packageIdSize) = v20;
      ARI::Globals::ppg = v10;
      ARI::Globals::ppgStatic = v10;
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      v7 = 0;
LABEL_9:
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      return v7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)(unsigned int)v14,
      v17);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v10);
  return v13;
}
