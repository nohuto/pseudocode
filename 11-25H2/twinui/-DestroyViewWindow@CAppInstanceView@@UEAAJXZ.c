/*
 * XREFs of ?DestroyViewWindow@CAppInstanceView@@UEAAJXZ @ 0x18028B290
 * Callers:
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x180288DC4 (--1CAppInstanceView@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PEAUIPickerInternal@@@Z @ 0x1802968D0 (-_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@P.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::DestroyViewWindow(IUnknown **this)
{
  unsigned __int32 v2; // eax
  IUnknown *v3; // rcx
  HWND v4; // rcx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( this[37] )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v2 = IUnknown_QueryService(
           *(this - 1),
           (const GUID *const)&SID_TouchViewController,
           &GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f,
           &ppvOut);
    ((void (__fastcall *)(IUnknown *, _QWORD))this[37]->__vftable[4].Release)(this[37], v2 >> 31);
    IUnknown_SetSite(this[37], 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  v3 = this[32];
  if ( v3 )
    IUnknown_SetSite(v3, 0LL);
  v4 = (HWND)this[24];
  if ( v4 )
  {
    DestroyWindow(v4);
    this[24] = 0LL;
  }
  CAppInstanceView::_OnApplicationActivationComplete(this - 5, 1LL);
  return 0LL;
}
