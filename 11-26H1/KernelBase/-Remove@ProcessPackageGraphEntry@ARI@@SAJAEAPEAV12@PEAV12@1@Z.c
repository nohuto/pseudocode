/*
 * XREFs of ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z @ 0x180113918
 * Callers:
 *     AddPackageDependency2 @ 0x180116450 (AddPackageDependency2.c)
 *     RemovePackageDependency @ 0x18011EBF0 (RemovePackageDependency.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Remove(
        struct ARI::ProcessPackageGraphEntry **a1,
        struct ARI::ProcessPackageGraphEntry *a2,
        struct ARI::ProcessPackageGraphEntry **a3)
{
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ARI::Globals::ppg )
  {
    v4 = 140LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraphentry.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a2 )
  {
    v4 = 141LL;
    goto LABEL_8;
  }
  if ( a3 && a3[1] != a2 )
  {
    v4 = 142LL;
    goto LABEL_8;
  }
  if ( ARI::Globals::ppg == a2 )
    ARI::Globals::ppg = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)ARI::Globals::ppg + 1);
  else
    a3[1] = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)a2 + 1);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(a2);
  return 0LL;
}
