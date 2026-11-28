/*
 * XREFs of ??_ECTextSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C650
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTextSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004C1E4 (--1CTextSizeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTextSizeSetting *__fastcall SystemSettings::DataModel::CTextSizeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CTextSizeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CTextSizeSetting::~CTextSizeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
