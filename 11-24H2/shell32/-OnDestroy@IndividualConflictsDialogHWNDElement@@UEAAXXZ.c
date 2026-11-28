/*
 * XREFs of ?OnDestroy@IndividualConflictsDialogHWNDElement@@UEAAXXZ @ 0x18049C610
 * Callers:
 *     <none>
 * Callees:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FC43C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180116E68 (-is_running@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NXZ @ 0x1804A4564 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsD_ea_1804A4564.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnDestroy(IndividualConflictsDialogHWNDElement *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl) )
  {
    v2 = *((_QWORD *)this + 92);
    if ( v2 )
    {
      if ( tip2::details::shared_data<0,0,0>::is_running(v2 + 8) )
      {
        v3 = *((_QWORD *)this + 92);
        if ( v3 )
          tip2::details::shared_data<0,0,0>::complete_without_lock(v3 + 8);
      }
    }
  }
  v4 = *((_QWORD *)this + 58);
  if ( v4 )
  {
    *((_QWORD *)this + 58) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  qword_180740CC8 = 0LL;
  DirectUI::HWNDElement::OnDestroy(this);
}
