/*
 * XREFs of ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180074BFC
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180075B54 (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 * Callees:
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x1800226EC (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x180074CC4 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::AllocateAndCopyPackageId(
        ARI::ProcessPackageGraphEntry *this,
        unsigned int *a2,
        struct PACKAGE_ID **a3)
{
  __int64 v3; // rdi
  unsigned int v6; // ebp
  unsigned int v7; // esi
  char *v8; // rax
  struct PACKAGE_ID *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  int v13; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int8 *v16; // [rsp+68h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 12);
  v6 = *(_DWORD *)(v3 + 24)
     + *(unsigned __int16 *)(v3 + 20)
     + *(unsigned __int16 *)(v3 + 22)
     + *(unsigned __int16 *)(v3 + 28);
  v7 = v6 + 48;
  v8 = (char *)ARI::Allocate<unsigned char>(v6 + 48);
  v9 = (struct PACKAGE_ID *)v8;
  if ( v8 )
  {
    v15 = v6;
    v16 = (unsigned __int8 *)(v8 + 48);
    v10 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
            (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)v3,
            (struct PACKAGE_ID *)v8,
            &v15,
            &v16);
    v11 = v10;
    if ( v10 >= 0 )
    {
      *a2 = v7;
      *a3 = v9;
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      return 0LL;
    }
    if ( v10 == -2147024774 )
      *a2 = v7;
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x259,
      (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
      (const char *)0x8007000ELL,
      v13);
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
  return v11;
}
