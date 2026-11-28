/*
 * XREFs of ??_ECPCSettingsEnum@@UEAAPEAXI@Z @ 0x1802BFC90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPCSettingsEnum@@UEAA@XZ @ 0x1802BFA08 (--1CPCSettingsEnum@@UEAA@XZ.c)
 */

CPCSettingsEnum *__fastcall CPCSettingsEnum::`vector deleting destructor'(CPCSettingsEnum *this, char a2)
{
  CPCSettingsEnum::~CPCSettingsEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
