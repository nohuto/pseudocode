/*
 * XREFs of ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z
 * Callers:
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ
 *     ?_ShowProgressUI@SettingsController@@AEAAXXZ
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerFade(
        void **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, _QWORD, unsigned int *))(*(_QWORD *)*this
                                                                                                 + 64LL))(
             *this,
             a2,
             a3,
             a4);
  }
  return result;
}
