/*
 * XREFs of ??_GCCompatibilityPolicyManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECCompatibilityPolicyManager@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CCompatibilityPolicyManager@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CCompatibilityPolicyManager *__fastcall CCompatibilityPolicyManager::`scalar deleting destructor'(
        CCompatibilityPolicyManager *this,
        char a2)
{
  CCompatibilityPolicyManager::~CCompatibilityPolicyManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
