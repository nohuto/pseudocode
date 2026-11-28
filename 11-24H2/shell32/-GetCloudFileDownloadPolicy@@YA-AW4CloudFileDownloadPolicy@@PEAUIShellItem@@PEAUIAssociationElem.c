/*
 * XREFs of ?GetCloudFileDownloadPolicy@@YA?AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElement@@@Z @ 0x1803F0E88
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x1800A7628 (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnava.c)
 * Callees:
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800F78C0 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1801B8FA4 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsFullHydrationAvailable@@YA_NPEAUIShellItem@@@Z @ 0x1803F13DC (-IShellItem_IsFullHydrationAvailable@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetCloudFileDownloadPolicy(struct IShellItem *a1, __int64 a2)
{
  bool IsFullHydrationAvailable; // bl
  int v5; // eax
  bool v6; // zf
  __int64 result; // rax

  if ( !a1 || IsFolderNotStreamItem(a1) || !IShellItem_IsPartialCloudFilePlaceholder(a1) )
    return 0LL;
  IsFullHydrationAvailable = IShellItem_IsFullHydrationAvailable(a1);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 393246LL, 0LL);
  if ( !IsFullHydrationAvailable )
    return 1LL;
  v6 = v5 >= 0;
  result = 2LL;
  if ( v6 )
    return 1LL;
  return result;
}
