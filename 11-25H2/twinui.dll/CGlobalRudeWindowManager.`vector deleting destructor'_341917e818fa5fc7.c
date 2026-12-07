/*
 * XREFs of ??_ECGlobalRudeWindowManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CGlobalRudeWindowManager *__fastcall CGlobalRudeWindowManager::`vector deleting destructor'(
        CGlobalRudeWindowManager *this,
        char a2)
{
  CGlobalRudeWindowManager::~CGlobalRudeWindowManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x338);
  }
  return this;
}
