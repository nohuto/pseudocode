/*
 * XREFs of ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ
 * Callers:
 *     ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ?_ChangeViewState@InputDialMenuStateModel@@AEAAXW4ViewState@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
