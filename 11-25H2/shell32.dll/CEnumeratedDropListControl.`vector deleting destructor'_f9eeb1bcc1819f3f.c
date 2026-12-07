/*
 * XREFs of ??_ECEnumeratedDropListControl@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECEnumeratedDropListControl@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CEnumeratedDropListControl@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CEnumeratedDropListControl *__fastcall CEnumeratedDropListControl::`vector deleting destructor'(
        CEnumeratedDropListControl *this,
        char a2)
{
  CEnumeratedDropListControl::~CEnumeratedDropListControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x178);
  }
  return this;
}
