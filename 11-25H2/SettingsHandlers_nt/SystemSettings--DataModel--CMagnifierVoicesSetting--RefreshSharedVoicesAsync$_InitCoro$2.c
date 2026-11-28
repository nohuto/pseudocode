/*
 * XREFs of SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_InitCoro$2 @ 0x1800D9000
 * Callers:
 *     ?RefreshSharedVoicesAsync@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x1800D95FC (-RefreshSharedVoicesAsync@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAA-AUfire_and_forg.c)
 * Callees:
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1 @ 0x1800D9060 (SystemSettings--DataModel--CMagnifierVoicesSetting--RefreshSharedVoicesAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync__InitCoro_2(
        _DWORD *a1,
        char *a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 257) = a4;
  *(_QWORD *)a2 = SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync__ResumeCoro_1;
  *((_DWORD *)a2 + 2) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  a2[256] = 0;
  return SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync__ResumeCoro_1(a2);
}
