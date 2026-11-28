/*
 * XREFs of ?DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ @ 0x1801D63B4
 * Callers:
 *     ?InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801D6890 (-InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801D6AA0 (-StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall AppBarInvoker::DismissAllLightDismiss(IUnknown **this)
{
  void *ppvOut[2]; // [rsp+20h] [rbp-78h] BYREF
  tagGUITHREADINFO pgui; // [rsp+30h] [rbp-68h] BYREF

  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  if ( IUnknown_QueryService(
         this[2],
         &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
         &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
         ppvOut) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 48LL))(ppvOut[0]);
  pgui.cbSize = 72;
  memset_0(&pgui.flags, 0, 0x44uLL);
  if ( GetGUIThreadInfo(0, &pgui) && (pgui.flags & 4) != 0 )
    SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
}
