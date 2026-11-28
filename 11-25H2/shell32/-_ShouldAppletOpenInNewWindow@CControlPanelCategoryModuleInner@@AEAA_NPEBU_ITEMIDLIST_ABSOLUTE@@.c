/*
 * XREFs of ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180364CAC
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180362ED0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180364324 (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x18000E1C8 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(
        CControlPanelCategoryModuleInner *this,
        const ITEMIDLIST *a2)
{
  bool v2; // bl
  unsigned int v3; // edi
  LPCWSTR *v4; // rsi
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszStr2[264]; // [rsp+50h] [rbp-B0h] BYREF

  ppidlLast = 0LL;
  ppv = 0LL;
  v2 = 0;
  if ( SHBindToParent(a2, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast) >= 0 )
  {
    if ( (int)GetStringProperty(
                (struct IShellFolder2 *)ppv,
                (const struct _ITEMID_CHILD *)ppidlLast,
                &PKEY_ApplicationName,
                pszStr2,
                0x104u) >= 0 )
    {
      v3 = 0;
      v8[0] = L"Microsoft.AdministrativeTools";
      v4 = (LPCWSTR *)v8;
      v8[1] = L"Microsoft.Printers";
      do
      {
        if ( v2 )
          break;
        v2 = StrCmpICW(*v4, pszStr2) == 0;
        ++v3;
        ++v4;
      }
      while ( v3 < 2 );
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
