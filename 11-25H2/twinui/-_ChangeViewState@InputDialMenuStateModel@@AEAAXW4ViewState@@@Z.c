/*
 * XREFs of ?_ChangeViewState@InputDialMenuStateModel@@AEAAXW4ViewState@@@Z @ 0x18010C7E0
 * Callers:
 *     ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x1800B5EE4 (--0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z.c)
 *     ?_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180237C5C (-_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180237CC8 (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180237F10 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ @ 0x1802385D8 (-_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ.c)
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
