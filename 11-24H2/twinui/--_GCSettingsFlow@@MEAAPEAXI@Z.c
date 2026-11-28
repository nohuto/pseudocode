/*
 * XREFs of ??_GCSettingsFlow@@MEAAPEAXI@Z @ 0x1800B6DA0
 * Callers:
 *     ??_ECSettingsFlow@@OBI@EAAPEAXI@Z @ 0x1802DFF80 (--_ECSettingsFlow@@OBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x1800B6DDC (--1CSettingsFlow@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSettingsFlow *__fastcall CSettingsFlow::`scalar deleting destructor'(CSettingsFlow *this, char a2)
{
  CSettingsFlow::~CSettingsFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
