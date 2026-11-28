/*
 * XREFs of ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x1802BFCD0
 * Callers:
 *     ??_ECPCSettingsFolder@@WFA@EAAPEAXI@Z @ 0x1802BFAC0 (--_ECPCSettingsFolder@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPCSettingsFolder@@UEAA@XZ @ 0x1802BFA60 (--1CPCSettingsFolder@@UEAA@XZ.c)
 */

CPCSettingsFolder *__fastcall CPCSettingsFolder::`vector deleting destructor'(CPCSettingsFolder *this, char a2)
{
  CPCSettingsFolder::~CPCSettingsFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
