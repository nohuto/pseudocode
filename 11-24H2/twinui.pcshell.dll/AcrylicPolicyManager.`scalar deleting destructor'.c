/*
 * XREFs of ??_GAcrylicPolicyManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EAcrylicPolicyManager@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1AcrylicPolicyManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AcrylicPolicyManager *__fastcall AcrylicPolicyManager::`scalar deleting destructor'(
        AcrylicPolicyManager *this,
        char a2)
{
  AcrylicPolicyManager::~AcrylicPolicyManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x168);
  }
  return this;
}
