/*
 * XREFs of ??_ECAccessibilityDock@@UEAAPEAXI@Z @ 0x180120D38
 * Callers:
 *     ??_ECAccessibilityDock@@WBI@EAAPEAXI@Z @ 0x180120C70 (--_ECAccessibilityDock@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CAccessibilityDock@@UEAA@XZ @ 0x180120B68 (--1CAccessibilityDock@@UEAA@XZ.c)
 */

CAccessibilityDock *__fastcall CAccessibilityDock::`vector deleting destructor'(CAccessibilityDock *this, char a2)
{
  CAccessibilityDock::~CAccessibilityDock(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
