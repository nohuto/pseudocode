/*
 * XREFs of ??_ECPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009B7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x18009AE00 (--1CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::`vector deleting destructor'(
        HSTRING *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::~CPCSystemWindowsServicePackStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
