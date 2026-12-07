/*
 * XREFs of ??_GCMeterSoftware@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMeterSoftware@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall CMeterSoftware::`scalar deleting destructor'(_RTL_CRITICAL_SECTION *this, char a2)
{
  CMeterSoftware::~CMeterSoftware(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
