/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AEAAXXZ
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z
 * Callees:
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProperTreeHost::_OnNavigate(CProperTreeHost *this)
{
  const struct _GUID *v2; // rdx
  int v3; // edi
  struct IShellItem *v4; // rdx
  __int64 v5; // r8
  struct IShellItem *v6; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v7; // [rsp+38h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp-10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
  {
    CProperTreeHost::OnNavigateAsync(this);
    return;
  }
  if ( *((_QWORD *)this + 52) && (unsigned int)DirectUI::Element::GetLayoutPos((__int64)this) != -3 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, v2, (void **)&v6) < 0 )
    {
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 72, &v6);
    v8 = 0;
    if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))v6->lpVtbl->GetAttributes)(
           v6,
           0x20000000LL,
           &v8) )
    {
      goto LABEL_17;
    }
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( (int)CProperTreeHost::_GetSelectedItem(this, &v7) >= 0 )
    {
      v3 = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption();
      if ( ProperTreeHostInternal::AreNavPaneItemsEquivalent(
             (ProperTreeHostInternal *)v6,
             v7,
             (struct IShellItem *)(v3 == 0)) )
      {
        v4 = v7;
      }
      else
      {
        if ( !ShouldShowItemInNavPane(v6) )
        {
          goto LABEL_16;
        }
        v5 = 1LL;
        if ( !v3 )
        {
          v5 = 16LL;
        }
        if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _QWORD))(**((_QWORD **)this + 52) + 88LL))(
               *((_QWORD *)this + 52),
               v6,
               v5,
               (unsigned int)v5) < 0 )
        {
          goto LABEL_16;
        }
        v4 = v6;
      }
      (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 52) + 128LL))(
        *((_QWORD *)this + 52),
        v4);
    }
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
}
