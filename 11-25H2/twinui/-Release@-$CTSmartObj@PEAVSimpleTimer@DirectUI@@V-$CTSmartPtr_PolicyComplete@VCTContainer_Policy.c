/*
 * XREFs of ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18024FF00
 * Callers:
 *     ??1CRearrangeBehavior@@UEAA@XZ @ 0x18024F154 (--1CRearrangeBehavior@@UEAA@XZ.c)
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18024FB70 (-OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1802E1C28 (--1SettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1802E3400 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802E5EB4 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1802E6FAC (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ??1ProgressTile@@EEAA@XZ @ 0x180306114 (--1ProgressTile@@EEAA@XZ.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x180306F04 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x1803ADB68 (--1DevicesUI@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x1801266F0 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 */

void __fastcall CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        void ***a1)
{
  void **v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    DirectUI::SimpleTimer::~SimpleTimer(v1);
    operator delete(v1, (const struct std::nothrow_t *)0x18);
  }
}
