/*
 * XREFs of ??_GAvailableNetworksExperienceFlowCF@@EEAAPEAXI@Z @ 0x1802D7E90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AvailableNetworksExperienceFlowCF@@EEAA@XZ @ 0x1802D7E50 (--1AvailableNetworksExperienceFlowCF@@EEAA@XZ.c)
 */

AvailableNetworksExperienceFlowCF *__fastcall AvailableNetworksExperienceFlowCF::`scalar deleting destructor'(
        AvailableNetworksExperienceFlowCF *this,
        char a2)
{
  AvailableNetworksExperienceFlowCF::~AvailableNetworksExperienceFlowCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
