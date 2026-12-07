/*
 * XREFs of ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ
 * Callers:
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 *     DSA_DeleteAllItems
 *     DSA_EnumCallback
 */

void __fastcall CDefView::_ClearDelaySelectedItems(CDefView *this)
{
  char IsEnabled; // al
  struct _DSA *v3; // rcx
  struct _DSA *v4; // rcx
  struct _DSA *v5; // rcx
  struct _DSA *v6; // rcx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl);
  if ( (*((_DWORD *)this + 222) & 0x8000000) == 0 )
  {
    if ( IsEnabled )
    {
      if ( !(unsigned int)CDefView::_IsItemCountPending(this) )
      {
        v3 = (struct _DSA *)*((_QWORD *)this + 118);
        if ( v3 && *(int *)v3 > 0 )
        {
          DSA_EnumCallback(v3, CDefView::s_DSAFreeDelaySelectCB, 0LL);
          v4 = (struct _DSA *)*((_QWORD *)this + 118);
          if ( v4 )
          {
            DSA_DeleteAllItems(v4);
          }
        }
        *((_BYTE *)this + 1502) = 0;
      }
    }
    else if ( !(unsigned int)CDefView::_IsItemCountPending(this) )
    {
      v5 = (struct _DSA *)*((_QWORD *)this + 118);
      if ( v5 )
      {
        if ( *(int *)v5 > 0 )
        {
          DSA_EnumCallback(v5, CDefView::s_DSAFreeDelaySelectCB, 0LL);
          v6 = (struct _DSA *)*((_QWORD *)this + 118);
          if ( v6 )
          {
            DSA_DeleteAllItems(v6);
          }
        }
      }
    }
  }
}
