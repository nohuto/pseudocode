/*
 * XREFs of ?UpdateBatterySaverState@CComposition@@IEAAX_N@Z
 * Callers:
 *     ?s_PowerNotification@CComposition@@KAKPEAXK0@Z
 * Callees:
 *     ?IsPowerSaverEnabled@CComposition@@QEBA_NXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 */

void __fastcall CComposition::UpdateBatterySaverState(CComposition *this)
{
  __int64 v1; // rcx
  bool v2; // zf
  char v3; // dl
  char IsPowerSaverEnabled; // al
  __int64 v5; // rcx
  char v6; // r8

  CComposition::IsPowerSaverEnabled(g_pComposition);
  v2 = *(_DWORD *)(v1 + 6524) == 0;
  *(_BYTE *)(v1 + 6503) = v3;
  if ( !v2 )
  {
    IsPowerSaverEnabled = CComposition::IsPowerSaverEnabled((CComposition *)v1);
    if ( v6 != IsPowerSaverEnabled )
    {
      *(_BYTE *)(*(_QWORD *)(v5 + 656) + 749LL) = 1;
      CComposition::ScheduleCompositionPass(v5, 0, 0x40000u);
    }
  }
}
