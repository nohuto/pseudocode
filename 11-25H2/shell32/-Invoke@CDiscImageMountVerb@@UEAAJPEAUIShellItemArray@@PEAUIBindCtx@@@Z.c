/*
 * XREFs of ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18045DC20
 * Callers:
 *     <none>
 * Callees:
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x1803EE9F4 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z @ 0x18045C7E0 (-CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z.c)
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x18045DCC4 (-InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x18045DE28 (-InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NXZ @ 0x18045FDA8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CDiscImageMountVerb::Invoke(IUnknown **this, IUnknown *a2, struct IBindCtx *a3)
{
  CDiscImageMountVerb *v5; // rbx
  int v6; // edi
  unsigned int v7; // ebp

  IUnknown_Set(this - 1, a2);
  v5 = (CDiscImageMountVerb *)(this - 14);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl) )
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
        v6 = CDiscImageMountVerb::CheckSmartScreen((IUnknown **)v5, v7++);
        if ( v7 >= (unsigned int)CExecuteCommandBase::_SelectionCount(v5) )
        {
          if ( v6 < 0 )
            return 0LL;
          goto LABEL_7;
        }
      }
    }
    else
    {
LABEL_7:
      CDiscImageMountVerb::InvokeCommand(v5, (struct IShellItemArray *)a2);
    }
  }
  return 0LL;
}
