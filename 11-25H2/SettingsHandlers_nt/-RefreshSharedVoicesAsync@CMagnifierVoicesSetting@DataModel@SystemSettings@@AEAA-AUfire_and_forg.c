/*
 * XREFs of ?RefreshSharedVoicesAsync@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x1800D95FC
 * Callers:
 *     ?HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D7C48 (-HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_InitCoro$2 @ 0x1800D9000 (SystemSettings--DataModel--CMagnifierVoicesSetting--RefreshSharedVoicesAsync$_InitCoro$2.c)
 */

_BYTE *__fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync(__int64 a1, _BYTE *a2)
{
  char *v4; // rax
  int v6; // [rsp+148h] [rbp+10h] BYREF

  v4 = (char *)operator new(0x110uLL);
  v6 = 0;
  SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync__InitCoro_2(&v6, v4, a2, a1);
  return a2;
}
