/*
 * XREFs of ??_EDevicesFlowExperienceFlowCF@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesFlowExperienceFlowCF@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DevicesFlowExperienceFlowCF *__fastcall DevicesFlowExperienceFlowCF::`vector deleting destructor'(
        DevicesFlowExperienceFlowCF *this,
        char a2)
{
  DevicesFlowExperienceFlowCF::~DevicesFlowExperienceFlowCF(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
