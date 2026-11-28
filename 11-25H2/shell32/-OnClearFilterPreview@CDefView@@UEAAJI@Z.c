/*
 * XREFs of ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x1802EA5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z @ 0x18017D668 (-IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z.c)
 *     ?OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z @ 0x1802EA8EC (-OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z.c)
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z @ 0x1802F7278 (-_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ @ 0x1802F9470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnClearFilterPreview(CDefView *this)
{
  int v2; // edi
  char IsEnabled; // al
  CDefView *v4; // rcx

  v2 = 0;
  if ( (unsigned int)IItemFilter_HasFilter(*((struct IItemFilter **)this + 98), 8LL) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 98) + 96LL))(
           *((_QWORD *)this + 98),
           &PKEY_Null,
           0LL);
    if ( v2 >= 0 )
    {
      *((_DWORD *)this + 176) |= 6u;
      *((_DWORD *)this + 172) = 1;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
      v4 = (CDefView *)((char *)this - 264);
      if ( IsEnabled )
        CDefView::OnDelayedFilterContents(v4, 2LL);
      else
        CDefView::_OnDelayedFilterContents_Old(v4, 0);
    }
  }
  return (unsigned int)v2;
}
