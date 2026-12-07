/*
 * XREFs of ??_GCRatingsControl@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CRatingsControl@@UEAAKXZ
 * Callees:
 *     ??1CRatingsControl@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CRatingsControl *__fastcall CRatingsControl::`scalar deleting destructor'(CRatingsControl *this, char a2)
{
  CRatingsControl::~CRatingsControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x138);
  }
  return this;
}
