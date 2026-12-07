/*
 * XREFs of ??_GCImmersiveSessionIdleDetector@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECImmersiveSessionIdleDetector@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveSessionIdleDetector@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CImmersiveSessionIdleDetector *__fastcall CImmersiveSessionIdleDetector::`scalar deleting destructor'(
        CImmersiveSessionIdleDetector *this,
        char a2)
{
  CImmersiveSessionIdleDetector::~CImmersiveSessionIdleDetector(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return this;
}
