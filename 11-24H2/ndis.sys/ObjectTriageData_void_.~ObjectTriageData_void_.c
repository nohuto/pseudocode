/*
 * XREFs of ??1?$ObjectTriageData@X@@UEAA@XZ
 * Callers:
 *     ??_G?$ObjectTriageData@U_NDIS_COMMON_OPEN_BLOCK@@@@UEAAPEAXI@Z
 * Callees:
 *     ??1TriageData@@UEAA@XZ
 *     ?reset@?$unique_any_array_ptr@U?$TriageDataCollector@U_NDIS_M_DRIVER_BLOCK@@@@UTriageDataCollectorArrayDeleter@?$ObjectTriageData@U_NDIS_M_DRIVER_BLOCK@@@@Uempty_deleter@wil@@_K@wil@@QEAAXXZ
 *     ?Unregister@TriageData@@IEAAXXZ
 */

void __fastcall ObjectTriageData<void>::~ObjectTriageData<void>(TriageData *this)
{
  this->__vftable = (TriageData_vtbl *)&ObjectTriageData<_NDIS_PROTOCOL_BLOCK>::`vftable';
  TriageData::Unregister(this);
  wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((__int64)&this[1]);
  TriageData::~TriageData(this);
}
