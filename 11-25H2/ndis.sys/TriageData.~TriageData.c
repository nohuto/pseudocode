/*
 * XREFs of ??1TriageData@@UEAA@XZ
 * Callers:
 *     ??1?$ObjectTriageData@X@@UEAA@XZ
 *     ??_ETriageData@@UEAAPEAXI@Z
 * Callees:
 *     ?reset@?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@QEAAXPEAU_KTRIAGE_DUMP_DATA_ARRAY@@@Z
 *     ?Unregister@TriageData@@IEAAXXZ
 */

void __fastcall TriageData::~TriageData(TriageData *this)
{
  this->__vftable = (TriageData_vtbl *)&TriageData::`vftable';
  TriageData::Unregister(this);
  wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
    (void **)&this->m_triageDumpDataArray.__ptr_.__value_,
    0LL);
}
