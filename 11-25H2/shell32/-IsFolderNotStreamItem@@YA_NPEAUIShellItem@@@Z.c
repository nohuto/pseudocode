/*
 * XREFs of ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1801B33C4
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180087690 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z @ 0x1801699F8 (-GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@.c)
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator() @ 0x18036F704 (_lambda_8ac492f81af8c8a8826af1bcf7458db7_--operator().c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1803797BC (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?GetCloudFileDownloadPolicy@@YA?AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElement@@@Z @ 0x1803F92A8 (-GetCloudFileDownloadPolicy@@YA-AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElem.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    return v4 == 0x20000000;
  return v2;
}
