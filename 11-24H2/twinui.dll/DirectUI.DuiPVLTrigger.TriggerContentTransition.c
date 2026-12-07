/*
 * XREFs of ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z
 * Callers:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerContentTransition(
        void **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  int result; // eax

  result = DirectUI::DuiPVLTrigger::EnsureObject(a1);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64, __int64, int, __int64))(*(_QWORD *)*a1 + 144LL))(
             *a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  }
  return result;
}
