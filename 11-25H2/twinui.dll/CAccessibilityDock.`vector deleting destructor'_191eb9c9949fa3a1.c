/*
 * XREFs of ??_ECAccessibilityDock@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECAccessibilityDock@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CAccessibilityDock@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CAccessibilityDock *__fastcall CAccessibilityDock::`vector deleting destructor'(CAccessibilityDock *this, char a2)
{
  CAccessibilityDock::~CAccessibilityDock(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
