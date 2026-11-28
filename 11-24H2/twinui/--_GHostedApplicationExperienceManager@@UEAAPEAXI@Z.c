/*
 * XREFs of ??_GHostedApplicationExperienceManager@@UEAAPEAXI@Z @ 0x180151BDC
 * Callers:
 *     ??_EHostedApplicationExperienceManager@@WDA@EAAPEAXI@Z @ 0x1801518C0 (--_EHostedApplicationExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1HostedApplicationExperienceManager@@UEAA@XZ @ 0x180150830 (--1HostedApplicationExperienceManager@@UEAA@XZ.c)
 */

HostedApplicationExperienceManager *__fastcall HostedApplicationExperienceManager::`scalar deleting destructor'(
        HostedApplicationExperienceManager *this,
        char a2)
{
  HostedApplicationExperienceManager::~HostedApplicationExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
