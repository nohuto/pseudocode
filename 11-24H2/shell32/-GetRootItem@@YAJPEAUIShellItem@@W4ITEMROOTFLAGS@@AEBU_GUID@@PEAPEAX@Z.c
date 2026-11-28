/*
 * XREFs of ?GetRootItem@@YAJPEAUIShellItem@@W4ITEMROOTFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803379E8
 * Callers:
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x18033BC60 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetItemVolumeRoot@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803377A0 (-GetItemVolumeRoot@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetRootItem(struct IShellItem *a1, const struct _GUID *a2, __int64 a3, void **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = GetItemVolumeRoot(a1, a2, a4);
  if ( (_DWORD)result == -2147221019 )
    return ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  return result;
}
