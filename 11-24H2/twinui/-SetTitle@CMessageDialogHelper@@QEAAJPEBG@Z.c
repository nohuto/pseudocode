/*
 * XREFs of ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x180141738
 * Callers:
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x180136DDC (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18013772C (-CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x18026279C (-_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18034BC04 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x180359480 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMessageDialogHelper::SetTitle(CMessageDialogHelper *this, const WCHAR *a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, PVOID); // rbx
  HSTRING_HEADER *v5; // rax
  const WCHAR *v7; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v8; // [rsp+28h] [rbp-30h] BYREF

  v7 = a2;
  v3 = *((_QWORD *)this + 9);
  v4 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v3 + 56LL);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v8, &v7, a3);
  return v4(v3, v5[1].Reserved.Reserved1);
}
