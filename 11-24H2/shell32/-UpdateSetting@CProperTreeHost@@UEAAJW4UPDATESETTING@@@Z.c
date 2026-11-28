/*
 * XREFs of ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x180371D20
 * Callers:
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z @ 0x180371DCC (-UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800AE044 (-_SaveExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800FC5C4 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18013E364 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ @ 0x1802030E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ.c)
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ @ 0x18021DE08 (-NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeHost::UpdateSetting(__int64 a1, int a2)
{
  int v3; // ebx
  int v4; // edx
  CProperTreeHost *v5; // rsi

  if ( *(_BYTE *)(a1 + 42) )
  {
    v3 = -2147467263;
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        CProperTreeHost::_OnNavigate((CProperTreeHost *)(a1 - 384));
        return 0;
      }
    }
    else
    {
      v5 = (CProperTreeHost *)(a1 - 384);
      CProperTreeHost::_SaveExpandedState((CProperTreeHost *)(a1 - 384));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 112));
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
        CProperTreeHost::NavigateAsyncCancel(v5);
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32));
      if ( v3 >= 0 )
      {
        *(_BYTE *)(a1 + 42) = 0;
        CProperTreeHost::_EnsureRootsInitialized((IUnknown **)v5);
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
