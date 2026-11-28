/*
 * XREFs of ??$start@V?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@0@XZ @ 0x18032D628
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180330AFC (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x180145380 (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18031CE48 (-ensure_data@-$tip_test@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@detail.c)
 */

void **__fastcall tip2::start<tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>>(
        void **a1)
{
  void **v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v2 = tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>::ensure_data(a1);
  tip2::details::shared_data<1,0,0>::start((__int64)*v2 + 8, &v4);
  return a1;
}
