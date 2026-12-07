/*
 * XREFs of ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 * Callers:
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMessageDialogHelper::SetTitle(CMessageDialogHelper *this, const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, PVOID); // rbx
  HSTRING_HEADER *v4; // rax
  const WCHAR *v6; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v7; // [rsp+28h] [rbp-30h] BYREF

  v6 = a2;
  v2 = *((_QWORD *)this + 9);
  v3 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v2 + 56LL);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, &v6);
  return v3(v2, v4[1].Reserved.Reserved1);
}
