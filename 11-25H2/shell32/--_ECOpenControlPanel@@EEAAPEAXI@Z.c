/*
 * XREFs of ??_ECOpenControlPanel@@EEAAPEAXI@Z @ 0x18032A240
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COpenControlPanel@@EEAA@XZ @ 0x18032A13C (--1COpenControlPanel@@EEAA@XZ.c)
 */

COpenControlPanel *__fastcall COpenControlPanel::`vector deleting destructor'(COpenControlPanel *this, char a2)
{
  COpenControlPanel::~COpenControlPanel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2B0);
  return this;
}
