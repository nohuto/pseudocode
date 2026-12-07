/*
 * XREFs of ??_ECApplicationViewManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECApplicationViewManager@@GEI@EAAPEAXI@Z
 * Callees:
 *     ??1CApplicationViewManager@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CApplicationViewManager *__fastcall CApplicationViewManager::`vector deleting destructor'(
        CApplicationViewManager *this,
        char a2)
{
  CApplicationViewManager::~CApplicationViewManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x2A8);
  }
  return this;
}
