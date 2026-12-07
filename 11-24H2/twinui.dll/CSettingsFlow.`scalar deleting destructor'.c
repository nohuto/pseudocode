/*
 * XREFs of ??_GCSettingsFlow@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECSettingsFlow@@OBI@EAAPEAXI@Z
 * Callees:
 *     ??1CSettingsFlow@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSettingsFlow *__fastcall CSettingsFlow::`scalar deleting destructor'(CSettingsFlow *this, char a2)
{
  CSettingsFlow::~CSettingsFlow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
