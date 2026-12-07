/*
 * XREFs of SHChangeMenuWasSentByMe
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHChangeMenuWasSentByMe(__int64 a1, __int64 a2)
{
  return *(_WORD *)a2 >= 0x12u && *(_QWORD *)(a2 + 6) == a1 && *(_DWORD *)(a2 + 14) == GetCurrentProcessId();
}
