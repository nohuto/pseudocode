/*
 * XREFs of ?OnClearFilterPreview@CDefView@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z
 *     ?OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
      v4 = (CDefView *)((char *)this - 264);
      if ( IsEnabled )
      {
        CDefView::OnDelayedFilterContents((__int64)v4, 2);
      }
      else
      {
        CDefView::_OnDelayedFilterContents_Old(v4, 0);
      }
    }
  }
  return (unsigned int)v2;
}
