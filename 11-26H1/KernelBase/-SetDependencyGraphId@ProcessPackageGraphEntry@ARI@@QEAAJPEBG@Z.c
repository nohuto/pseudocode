/*
 * XREFs of ?SetDependencyGraphId@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x1801521C0
 * Callers:
 *     AddPackageDependency2 @ 0x180116450 (AddPackageDependency2.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x1800A05FC (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::SetDependencyGraphId(
        ARI::ProcessPackageGraphEntry *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rsi
  PVOID v7; // rax
  PVOID v8; // rbx
  PVOID v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a2 )
  {
    v4 = 657LL;
LABEL_3:
    v5 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
      (const char *)0x8000FFFFLL);
    return v5;
  }
  if ( !*a2 )
  {
    v4 = 658LL;
    goto LABEL_3;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v7 = ARI::Allocate<unsigned short>(v6 + 1);
  v8 = v7;
  if ( v7 )
  {
    memcpy_0(v7, a2, 2 * v6 + 2);
    v9 = (PVOID)*((_QWORD *)this + 25);
    if ( v9 != v8 )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
      *((_QWORD *)this + 25) = v8;
    }
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x296,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
      (const char *)0x8007000ELL);
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
  return v5;
}
