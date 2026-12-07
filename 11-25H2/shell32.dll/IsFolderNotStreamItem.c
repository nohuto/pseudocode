/*
 * XREFs of ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?GetCloudFileDownloadPolicy@@YA?AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElement@@@Z
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator()
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall IsFolderNotStreamItem(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  char v2; // bl
  int v4; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v2 = 0;
  v4 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a1, 541065216LL, &v4) >= 0 )
  {
    return v4 == 0x20000000;
  }
  return v2;
}
