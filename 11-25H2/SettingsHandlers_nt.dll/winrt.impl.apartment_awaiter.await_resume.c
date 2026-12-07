/*
 * XREFs of ?await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ
 * Callers:
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 */

void __fastcall winrt::impl::apartment_awaiter::await_resume(winrt::impl::apartment_awaiter *this)
{
  signed int v1; // edx
  unsigned int v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+28h] [rbp-20h]
  signed int v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 2);
  v2 = 0;
  v3 = 0LL;
  winrt::check_hresult(&v4, v1, &v2);
}
