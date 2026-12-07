/*
 * XREFs of ?RefreshSharedVoicesAsync@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_InitCoro$2
 */

_BYTE *__fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+148h] [rbp+10h] BYREF

  v4 = operator new(272LL);
  v6 = 0;
  SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
