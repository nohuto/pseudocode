/*
 * XREFs of ??_GCTrustedComponentForegroundControl@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrustedComponentForegroundControl@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTrustedComponentForegroundControl *__fastcall CTrustedComponentForegroundControl::`scalar deleting destructor'(
        CTrustedComponentForegroundControl *this,
        char a2)
{
  CTrustedComponentForegroundControl::~CTrustedComponentForegroundControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
