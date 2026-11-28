/*
 * XREFs of ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x180027F34
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x180027CC0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18004D4AC (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180132558 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x18022A7A4 (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CExplorerBrowser::_PersistViewState(CExplorerBrowser *this, struct IShellView *a2)
{
  const unsigned __int16 *v4; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rcx
  struct IShellViewVtbl *lpVtbl; // rax
  IPropertyBag *propBag; // [rsp+30h] [rbp-28h] BYREF
  DWORD value[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    if ( *((char *)this + 288) >= 0 )
    {
      CExplorerBrowser::_SaveTopView(this);
      ((void (__fastcall *)(struct IShellView *))a2->lpVtbl->SaveViewState)(a2);
      v4 = (const unsigned __int16 *)*((_QWORD *)this + 59);
      if ( v4 )
      {
        if ( (propBag = 0LL, !*((_DWORD *)this + 122))
          && (v5 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 40)) != 0LL
          || (v5 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 39)) != 0LL )
        {
          if ( (int)GetBrowserSettingsPropertyBag(
                      v5,
                      v4,
                      5u,
                      &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                      (void **)&propBag) >= 0 )
          {
            lpVtbl = a2->lpVtbl;
            *(_QWORD *)value = 0LL;
            if ( ((int (__fastcall *)(struct IShellView *, DWORD *))lpVtbl->GetCurrentInfo)(a2, value) >= 0 )
            {
              PSPropertyBag_WriteDWORD(propBag, L"Mode", value[0]);
              PSPropertyBag_WriteDWORD(propBag, L"FFlags", value[1] & 0x10000001);
            }
            ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
          }
        }
      }
    }
  }
}
