/*
 * XREFs of ?DoesWindowCoverAnyMonitor@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802D0D98
 * Callers:
 *     _lambda_f7b7fa45c2588c936f88aa795c0894ad_::operator() @ 0x1802D0C78 (_lambda_f7b7fa45c2588c936f88aa795c0894ad_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_4e8a9bdd1d30a0c4ebff32e735de70e7___ @ 0x1802D0364 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_tagRECT_______lambda_4e8a.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullScreenNotifyFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802D1ED0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FullScreenNotifyFix@@@details@wil.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CGlobalRudeWindowManager::DoesWindowCoverAnyMonitor(__int64 a1, __int64 a2, const RECT **a3)
{
  __int64 v6; // rcx
  char result; // al
  const RECT *v8; // [rsp+20h] [rbp-28h] BYREF
  RECT v9; // [rsp+28h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullScreenNotifyFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FullScreenNotifyFix>::GetImpl'::`2'::impl);
  v6 = *(_QWORD *)(a1 + 800);
  v9 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, __int64, RECT *))(*(_QWORD *)v6 + 104LL))(v6, a2, &v9);
  if ( result )
    return *std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_4e8a9bdd1d30a0c4ebff32e735de70e7___(
              &v8,
              *a3,
              a3[1],
              &v9) != a3[1];
  return result;
}
