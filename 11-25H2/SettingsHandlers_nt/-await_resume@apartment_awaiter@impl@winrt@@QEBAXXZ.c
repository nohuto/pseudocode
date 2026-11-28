/*
 * XREFs of ?await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ @ 0x1800DD824
 * Callers:
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1 @ 0x1800D9060 (SystemSettings--DataModel--CMagnifierVoicesSetting--RefreshSharedVoicesAsync$_ResumeCoro$1.c)
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1 @ 0x18012B750 (SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAvai_ea_18012B750.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 */

void __fastcall winrt::impl::apartment_awaiter::await_resume(winrt::impl::apartment_awaiter *this)
{
  int v1; // edx
  int v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 2);
  v2 = 0;
  v3 = 0LL;
  winrt::check_hresult(&v4, v1, (__int64)&v2);
}
