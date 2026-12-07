/*
 * XREFs of ??_GRetailDemoExperienceManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_ERetailDemoExperienceManager@@GDA@EAAPEAXI@Z
 * Callees:
 *     ??1RetailDemoExperienceManager@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RetailDemoExperienceManager *__fastcall RetailDemoExperienceManager::`scalar deleting destructor'(
        RetailDemoExperienceManager *this,
        char a2)
{
  RetailDemoExperienceManager::~RetailDemoExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1F8);
  }
  return this;
}
