/*
 * XREFs of ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ @ 0x1802394D8
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1800501EC (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z @ 0x180237C24 (-_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z.c)
 * Callees:
 *     ?_ChangeViewState@InputDialMenuStateModel@@AEAAXW4ViewState@@@Z @ 0x18010CAD0 (-_ChangeViewState@InputDialMenuStateModel@@AEAAXW4ViewState@@@Z.c)
 */

void __fastcall InputDialMenuStateModel::_ResetViewToDestroyedState(LARGE_INTEGER *this)
{
  LARGE_INTEGER v2; // rcx

  this[2].LowPart = 0;
  InputDialMenuStateModel::_ChangeViewState(this, 0);
  v2 = this[45];
  LOBYTE(this[48].LowPart) = 0;
  (*(void (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)v2.QuadPart + 80LL))(v2);
}
