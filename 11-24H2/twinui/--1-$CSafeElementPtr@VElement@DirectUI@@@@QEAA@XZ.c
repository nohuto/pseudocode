/*
 * XREFs of ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x180289960
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x1802E2E28 (--1SettingsController@@MEAA@XZ.c)
 *     ??_ECSafeElementProxy@@MEAAPEAXI@Z @ 0x1802E2FB0 (--_ECSafeElementProxy@@MEAAPEAXI@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802E70B4 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1PermissionsController@@MEAA@XZ @ 0x1803AC794 (--1PermissionsController@@MEAA@XZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1800D9C68 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(_QWORD *a1)
{
  *a1 = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)a1);
}
