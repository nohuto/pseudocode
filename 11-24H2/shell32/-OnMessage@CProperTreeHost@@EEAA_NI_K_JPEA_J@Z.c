/*
 * XREFs of ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x180107BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x180107E0C (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180188C38 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x1801A6794 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1801DAEE4 (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ @ 0x1802030E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x180369CF4 (-NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnNavigateAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x18036AA30 (-OnNavigateAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CProperTreeHost::OnMessage(
        IUnknown **this,
        const struct _GUID *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  char v5; // bl
  unsigned int v8; // esi
  IUnknown *v10; // rcx
  HWND v12; // rcx
  struct IShellItem *v13; // [rsp+40h] [rbp-48h] BYREF

  v5 = 0;
  v8 = (unsigned int)a2;
  if ( *((_BYTE *)this + 424) )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
  if ( (_DWORD)a2 == 2 )
  {
    IUnknown_SetSite(this[52], 0LL);
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
  }
  if ( (_DWORD)a2 == 21 || (_DWORD)a2 == 26 )
    goto LABEL_8;
  if ( (_DWORD)a2 != 78 )
  {
    switch ( (_DWORD)a2 )
    {
      case 0x111:
        if ( (_WORD)a3 == 0xA026 )
        {
          v13 = 0LL;
          if ( (int)CProperTreeHost::_GetViewItem((CProperTreeHost *)this, a2, (void **)&v13) >= 0 )
          {
            CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v13, 3u);
            ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
          }
          return 1;
        }
        break;
      case 0x311:
        goto LABEL_8;
      case 0x31A:
        if ( this[52] )
        {
          CProperTreeHost::_SetColors((CProperTreeHost *)this);
          v12 = (HWND)this[50];
          if ( v12 )
            RedrawWindow(v12, 0LL, 0LL, 0x85u);
        }
        return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
      case 0x8001:
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
        {
          CProperTreeHost::NavigateToAsyncComplete((CProperTreeHost *)this);
          return 1;
        }
        break;
      default:
        if ( (_DWORD)a2 == 32770
          && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
        {
          CProperTreeHost::OnNavigateAsyncComplete((CProperTreeHost *)this);
          return 1;
        }
        break;
    }
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
  }
  if ( *(_DWORD *)(a4 + 16) == -7 )
    DirectUI::HWNDHost::SetKeyFocus((DirectUI::HWNDHost *)this);
LABEL_8:
  if ( !this[52] )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
  CProperTreeHost::_RefreshCompColorSetting((CProperTreeHost *)this);
  v10 = this[52];
  v13 = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItem **))v10->lpVtbl->QueryInterface)(
         v10,
         &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
         &v13) >= 0 )
  {
    ((void (__fastcall *)(struct IShellItem *, IUnknown *, _QWORD, unsigned __int64, __int64, __int64 *))v13->lpVtbl->BindToHandler)(
      v13,
      this[50],
      v8,
      a3,
      a4,
      a5);
    v5 = 1;
    ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
  }
  if ( v8 == 26 )
    CProperTreeHost::_SetColors((CProperTreeHost *)this);
  if ( !v5 )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
  return v5;
}
