/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180136284
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180136200 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803792D0 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x1800C696C (-ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z.c)
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x180181210 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181268 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801AD320 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1801BD058 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ @ 0x180201D00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ.c)
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ @ 0x18021AD20 (-OnNavigateAsync@CProperTreeHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z @ 0x18036FF38 (-AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProperTreeHost::_OnNavigate(CProperTreeHost *this)
{
  const struct _GUID *v2; // rdx
  int v3; // edi
  int v4; // r9d
  __int64 v5; // rdx
  struct IShellItem *v6; // rdx
  __int64 v7; // r8
  struct IShellItem *v8; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+40h] [rbp-10h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
  {
    CProperTreeHost::OnNavigateAsync(this);
    return;
  }
  if ( *((_QWORD *)this + 52) && DirectUI::Element::GetLayoutPos(this) != -3 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    if ( (int)CProperTreeHost::_GetViewItem(this, v2, (void **)&v8) < 0 )
      goto LABEL_17;
    Microsoft::WRL::ComPtr<IShellItem>::operator=((char *)this + 576, &v8);
    v10 = 0;
    if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))v8->lpVtbl->GetAttributes)(
           v8,
           0x20000000LL,
           &v10) )
    {
      goto LABEL_17;
    }
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    if ( (int)CProperTreeHost::_GetSelectedItem(this, &v9) >= 0 )
    {
      v3 = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption();
      if ( ProperTreeHostInternal::AreNavPaneItemsEquivalent(
             (ProperTreeHostInternal *)v8,
             v9,
             (struct IShellItem *)(v3 == 0),
             v4) )
      {
        v6 = v9;
      }
      else
      {
        if ( !ShouldShowItemInNavPane(v8, v5) )
          goto LABEL_16;
        v7 = 1LL;
        if ( !v3 )
          v7 = 16LL;
        if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _QWORD))(**((_QWORD **)this + 52) + 88LL))(
               *((_QWORD *)this + 52),
               v8,
               v7,
               (unsigned int)v7) < 0 )
          goto LABEL_16;
        v6 = v8;
      }
      (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 52) + 128LL))(
        *((_QWORD *)this + 52),
        v6);
    }
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
}
