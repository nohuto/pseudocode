/*
 * XREFs of ??_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoplayDeviceDataManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::`scalar deleting destructor'(
        CAutoplayDeviceDataManager *this,
        char a2)
{
  CAutoplayDeviceDataManager::~CAutoplayDeviceDataManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
