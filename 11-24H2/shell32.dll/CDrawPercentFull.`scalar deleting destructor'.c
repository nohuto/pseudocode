/*
 * XREFs of ??_GCDrawPercentFull@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDrawProgressBase@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDrawPercentFull *__fastcall CDrawPercentFull::`scalar deleting destructor'(CDrawPercentFull *this, char a2)
{
  CDrawProgressBase::~CDrawProgressBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
