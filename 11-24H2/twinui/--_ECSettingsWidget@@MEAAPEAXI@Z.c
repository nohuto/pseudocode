/*
 * XREFs of ??_ECSettingsWidget@@MEAAPEAXI@Z @ 0x1802EBE80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSettingsWidget *__fastcall CSettingsWidget::`vector deleting destructor'(CSettingsWidget *this, char a2)
{
  *(_QWORD *)this = &CSettingsWidget::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
