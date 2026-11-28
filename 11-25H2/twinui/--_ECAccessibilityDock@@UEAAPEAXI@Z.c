/*
 * XREFs of ??_ECAccessibilityDock@@UEAAPEAXI@Z @ 0x180120A58
 * Callers:
 *     ??_ECAccessibilityDock@@WBI@EAAPEAXI@Z @ 0x180120990 (--_ECAccessibilityDock@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CAccessibilityDock@@UEAA@XZ @ 0x180120888 (--1CAccessibilityDock@@UEAA@XZ.c)
 */

CAccessibilityDock *__fastcall CAccessibilityDock::`vector deleting destructor'(CAccessibilityDock *this, char a2)
{
  CAccessibilityDock::~CAccessibilityDock(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
