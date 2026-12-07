/*
 * XREFs of ?v_IsRestricted@CTaskbandPin@@MEAAHXZ
 * Callers:
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CTaskbandPin::v_IsRestricted(CTaskbandPin *this)
{
  return SHWindowsPolicy((__int64)&POLID_TaskbarNoPinnedList);
}
