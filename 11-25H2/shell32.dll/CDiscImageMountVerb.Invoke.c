/*
 * XREFs of ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NXZ
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ
 *     ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z
 *     ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z
 */

__int64 __fastcall CDiscImageMountVerb::Invoke(IUnknown **this, IUnknown *a2, struct IBindCtx *a3)
{
  CDiscImageMountVerb *v5; // rbx
  int v6; // edi
  unsigned int v7; // ebp
  __int64 v8; // r8

  IUnknown_Set(this - 1, a2);
  v5 = (CDiscImageMountVerb *)(this - 14);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl) )
  {
    CDiscImageMountVerb::InvokeCommandAsync(v5, (struct IShellItemArray *)a2);
  }
  else
  {
    v6 = 0;
    v7 = 0;
    if ( (unsigned int)CExecuteCommandBase::_SelectionCount(v5) )
    {
      while ( v6 >= 0 )
      {
        v6 = CDiscImageMountVerb::CheckSmartScreen(v5, v7++);
        if ( v7 >= (unsigned int)CExecuteCommandBase::_SelectionCount(v5) )
        {
          if ( v6 < 0 )
          {
            return 0LL;
          }
          goto LABEL_7;
        }
      }
    }
    else
    {
LABEL_7:
      CDiscImageMountVerb::InvokeCommand((CDummyUnknown **)v5, (struct IShellItemArray *)a2, v8);
    }
  }
  return 0LL;
}
