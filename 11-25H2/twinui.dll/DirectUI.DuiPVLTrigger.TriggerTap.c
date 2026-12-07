/*
 * XREFs of ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z
 * Callers:
 *     ?OnListenedPropertyChanged@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 *     ?OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanged@AutoPlayTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanged@SettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerTap(
        void **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        struct tagPOINT a4,
        unsigned int *a5)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, _QWORD, struct tagPOINT, unsigned int *))(*(_QWORD *)*this + 72LL))(
             *this,
             a2,
             a3,
             a4,
             a5);
  }
  return result;
}
