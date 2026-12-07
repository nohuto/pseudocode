/*
 * XREFs of ??_ECPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HSTRING *__fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::`vector deleting destructor'(
        HSTRING *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::~CPCSystemWindowsServicePackStatus(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
