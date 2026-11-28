/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1800D9C68
 * Callers:
 *     ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x180289960 (--1-$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ.c)
 *     ??1CSettingsFlowController@@EEAA@XZ @ 0x1802DFDE4 (--1CSettingsFlowController@@EEAA@XZ.c)
 *     ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z @ 0x1802E0170 (-Assign@-$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1802E2E28 (--1SettingsController@@MEAA@XZ.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x1802E3C90 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802E70B4 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x1802E7B70 (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::Unassign(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *(DirectUI::Element **)(a1 + 8);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
