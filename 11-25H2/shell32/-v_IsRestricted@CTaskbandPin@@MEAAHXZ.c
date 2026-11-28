/*
 * XREFs of ?v_IsRestricted@CTaskbandPin@@MEAAHXZ @ 0x1800C0BB0
 * Callers:
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1800C05DC (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x1800C08D0 (-_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTaskbandPin::v_IsRestricted(CTaskbandPin *this)
{
  return SHWindowsPolicy(&POLID_TaskbarNoPinnedList);
}
