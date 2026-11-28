/*
 * XREFs of ??_ECEnumeratedDropListControl@@MEAAPEAXI@Z @ 0x18040C880
 * Callers:
 *     ??_ECEnumeratedDropListControl@@OBA@EAAPEAXI@Z @ 0x18040C700 (--_ECEnumeratedDropListControl@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEnumeratedDropListControl@@MEAA@XZ @ 0x18040C578 (--1CEnumeratedDropListControl@@MEAA@XZ.c)
 */

CEnumeratedDropListControl *__fastcall CEnumeratedDropListControl::`vector deleting destructor'(
        CEnumeratedDropListControl *this,
        char a2)
{
  CEnumeratedDropListControl::~CEnumeratedDropListControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x178);
  return this;
}
