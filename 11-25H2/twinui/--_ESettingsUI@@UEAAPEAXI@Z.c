/*
 * XREFs of ??_ESettingsUI@@UEAAPEAXI@Z @ 0x1802E02C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SettingsUI@@UEAA@XZ @ 0x1802E01D8 (--1SettingsUI@@UEAA@XZ.c)
 */

SettingsUI *__fastcall SettingsUI::`vector deleting destructor'(SettingsUI *this, __int64 a2, __int64 a3)
{
  char v3; // bl

  v3 = a2;
  SettingsUI::~SettingsUI(this, a2, a3);
  if ( (v3 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x100);
  return this;
}
