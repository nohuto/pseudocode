/*
 * XREFs of ?_ChangeViewState@InputDialMenuStateModel@@AEAAXW4ViewState@@@Z
 * Callers:
 *     ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z
 *     ?_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ
 * Callees:
 *     <none>
 */

LARGE_INTEGER __fastcall InputDialMenuStateModel::_ChangeViewState(LARGE_INTEGER *a1, DWORD a2)
{
  LARGE_INTEGER result; // rax
  LARGE_INTEGER SystemTime; // [rsp+30h] [rbp+8h] BYREF

  SystemTime.QuadPart = 0LL;
  NtQuerySystemTime(&SystemTime);
  result = SystemTime;
  a1[47] = SystemTime;
  a1[46].LowPart = a2;
  return result;
}
