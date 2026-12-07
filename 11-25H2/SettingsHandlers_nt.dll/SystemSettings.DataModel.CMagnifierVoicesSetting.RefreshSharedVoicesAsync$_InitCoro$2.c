/*
 * XREFs of SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_InitCoro$2
 * Callers:
 *     ?RefreshSharedVoicesAsync@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 257) = a4;
  *(_QWORD *)a2 = SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 256) = 0;
  SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync__ResumeCoro_1((char *)a2);
}
