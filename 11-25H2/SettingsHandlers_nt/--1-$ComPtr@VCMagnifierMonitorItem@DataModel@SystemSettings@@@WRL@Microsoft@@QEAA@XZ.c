/*
 * XREFs of ??1?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800CF848
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::CMagnifierMonitorItem_SystemSettings::DataModel::CMagnifierMonitorItem_unsigned_int_&_unsigned_short_const___unsigned_short_const___unsigned_long_&_unsigned_short_const___bool_&_enum_SystemSettings::DataModel::MagnifierMonitorHint_&_bool_const_&_bool_const_&_unsigned_int_const_&__::_1_::dtor$2 @ 0x1802D3D3F (_Microsoft--WRL--Details--MakeAndInitialize_SystemSettings--DataModel--CMagnifierMonitorItem_Sys.c)
 *     _SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList_::_1_::dtor$5 @ 0x1802D4608 (_SystemSettings--DataModel--CMagnifierMonitorListSetting--PopulateMonitorList_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::~ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease(a1);
}
