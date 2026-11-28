/*
 * XREFs of ??_GCIconListControl@@EEAAPEAXI@Z @ 0x180116360
 * Callers:
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180116310 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ??_ECIconListControl@@GBA@EAAPEAXI@Z @ 0x180414BA0 (--_ECIconListControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CIconListControl@@EEAA@XZ @ 0x1801163A0 (--1CIconListControl@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CIconListControl *__fastcall CIconListControl::`scalar deleting destructor'(CIconListControl *this, char a2)
{
  CIconListControl::~CIconListControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1A0);
  return this;
}
