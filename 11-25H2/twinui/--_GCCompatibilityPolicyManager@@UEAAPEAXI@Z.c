/*
 * XREFs of ??_GCCompatibilityPolicyManager@@UEAAPEAXI@Z @ 0x180177010
 * Callers:
 *     ??_ECCompatibilityPolicyManager@@WCI@EAAPEAXI@Z @ 0x180176FC0 (--_ECCompatibilityPolicyManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CCompatibilityPolicyManager@@UEAA@XZ @ 0x180176F50 (--1CCompatibilityPolicyManager@@UEAA@XZ.c)
 */

CCompatibilityPolicyManager *__fastcall CCompatibilityPolicyManager::`scalar deleting destructor'(
        CCompatibilityPolicyManager *this,
        char a2)
{
  CCompatibilityPolicyManager::~CCompatibilityPolicyManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
