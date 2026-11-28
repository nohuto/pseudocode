/*
 * XREFs of ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x1802F0378
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18002AA10 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1800E5F38 (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180148C1C (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x180181C74 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CDefView::ShouldShowMiniMenu(const struct _ITEMIDLIST_ABSOLUTE **this, __int16 a2)
{
  bool v4; // bl
  struct IShellItemArray *v5; // rdx
  char v6; // di
  __int16 LocationContext; // bp
  int v8; // esi
  bool v9; // zf
  char v10; // bp
  struct IShellItemArray *v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  v5 = 0LL;
  v12 = 0LL;
  v6 = 1;
  if ( (a2 & 0x80u) != 0 )
  {
    v12 = 0LL;
    CDefView::_GetItems((CDefView *)this, 1LL, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v12);
    v5 = v12;
  }
  LocationContext = CDefView::GetLocationContext((__int64)this, v5);
  v8 = a2 & 0x100;
  if ( IsUnderControlPanel(this[101]) || (v9 = (LocationContext & 0x7FF) == 0, v10 = 1, v9) )
    v10 = 0;
  if ( GetKeyState(121) >= 0 || !v8 )
    v6 = 0;
  if ( v10 && (v6 || !v8) )
  {
    CDefView::TryGetContextMenuPresenter((__int64)this, &v13);
    v4 = v13 != 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  return v4;
}
