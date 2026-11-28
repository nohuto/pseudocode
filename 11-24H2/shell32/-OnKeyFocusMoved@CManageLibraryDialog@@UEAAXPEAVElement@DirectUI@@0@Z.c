/*
 * XREFs of ?OnKeyFocusMoved@CManageLibraryDialog@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1803848E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix@@@details@wil@@QEAA_NXZ @ 0x180385078 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CManageLibraryDialog::OnKeyFocusMoved(
        CManageLibraryDialog *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  __int64 ClassInfoPtr; // rbx
  __int64 v7; // rbx

  if ( a2 )
  {
    ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
    if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2) == ClassInfoPtr )
      (*(void (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)a2 + 456LL))(a2, 0LL);
  }
  if ( a3 )
  {
    v7 = DirectUI::CCPushButton::GetClassInfoPtr();
    if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a3 + 280LL))(a3) == v7 )
      (*(void (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)a3 + 464LL))(a3, 0LL);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix>::GetImpl'::`2'::impl) )
    *((_QWORD *)this + 90) = a3;
  DirectUI::Element::OnKeyFocusMoved(this, a2, a3);
}
