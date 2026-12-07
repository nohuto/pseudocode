/*
 * XREFs of ??_ECAudioPumpDspResourceTracker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioPumpDspResourceTracker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAudioPumpDspResourceTracker *__fastcall CAudioPumpDspResourceTracker::`vector deleting destructor'(
        CAudioPumpDspResourceTracker *this,
        char a2)
{
  CAudioPumpDspResourceTracker::~CAudioPumpDspResourceTracker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
