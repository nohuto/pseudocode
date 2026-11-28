/*
 * XREFs of ??_GCNarratorVolumeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E14D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNarratorVolumeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E0FF8 (--1CNarratorVolumeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CNarratorVolumeSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorVolumeSetting::~CNarratorVolumeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
