/*
 * XREFs of ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x1802EAD10
 * Callers:
 *     <none>
 * Callees:
 *     IsFilteredByProperty @ 0x180093D1C (IsFilteredByProperty.c)
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z @ 0x18017D668 (-IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z.c)
 *     ?OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z @ 0x1802EA8EC (-OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z.c)
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z @ 0x1802F7278 (-_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ @ 0x1802F9470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnFilterChanged(
        CDefView *this,
        __int64 a2,
        const struct _tagpropertykey *a3,
        struct IFilterCondition *a4)
{
  int v4; // edi
  char IsEnabled; // al
  CDefView *v9; // rcx

  v4 = 0;
  if ( a4
    || (unsigned int)IItemFilter_HasFilter(*((struct IItemFilter **)this + 98), 8LL)
    || (unsigned int)IsFilteredByProperty(
                       *((const struct _ITEMIDLIST_ABSOLUTE **)this + 68),
                       *((_QWORD *)this + 46),
                       a3) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct IFilterCondition *))(**((_QWORD **)this + 98) + 96LL))(
           *((_QWORD *)this + 98),
           a3,
           a4);
    if ( v4 >= 0 )
    {
      *((_DWORD *)this + 176) |= 6u;
      *((_DWORD *)this + 172) = 1;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
      v9 = (CDefView *)((char *)this - 264);
      if ( IsEnabled )
        CDefView::OnDelayedFilterContents((__int64)v9, 2);
      else
        CDefView::_OnDelayedFilterContents_Old(v9, 0);
    }
  }
  return (unsigned int)v4;
}
