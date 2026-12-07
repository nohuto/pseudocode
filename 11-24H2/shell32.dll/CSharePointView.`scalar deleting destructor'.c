/*
 * XREFs of ??_GCSharePointView@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECSharePointView@@GEI@EAAPEAXI@Z
 *     ?Release@CSharePointView@@UEAAKXZ
 * Callees:
 *     ??1CSharePointView@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSharePointView *__fastcall CSharePointView::`scalar deleting destructor'(CSharePointView *this, char a2)
{
  CSharePointView::~CSharePointView(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x778);
  }
  return this;
}
