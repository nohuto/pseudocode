/*
 * XREFs of ??_GCISFMenuCallback@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECISFMenuCallback@@G7EAAPEAXI@Z
 *     ?Release@CISFMenuCallback@@UEAAKXZ
 * Callees:
 *     ??1CISFMenuCallback@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CISFMenuCallback *__fastcall CISFMenuCallback::`scalar deleting destructor'(CISFMenuCallback *this, char a2)
{
  CISFMenuCallback::~CISFMenuCallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
