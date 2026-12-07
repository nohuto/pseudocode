/*
 * XREFs of ?GetNamespaceCLSIDFast@@YA?AU_GUID@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?StartActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@@Z
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIUnknown@@1@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
struct _GUID *__fastcall GetNamespaceCLSIDFast(struct _GUID *__return_ptr retstr, const ITEMIDLIST *a2)
{
  GUID v4; // xmm6
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF

  v4 = GUID_NULL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( SHGetPropertyStoreFromIDList(a2, GPS_FASTPROPERTIESONLY, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           &PKEY_NamespaceCLSID,
           &pvar) >= 0
      && pvar.vt == 72
      && pvar.hVal.QuadPart )
    {
      v4 = *(GUID *)pvar.hVal.QuadPart;
    }
    PropVariantClear(&pvar);
  }
  *retstr = v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return retstr;
}
