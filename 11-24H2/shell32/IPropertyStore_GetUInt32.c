/*
 * XREFs of IPropertyStore_GetUInt32 @ 0x1800B03AC
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x1800AE430 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x1800AFEF0 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18052FFA4 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IPropertyStore_GetUInt32(__int64 a1, __int64 a2, ULONG *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &propvarIn);
  if ( v4 >= 0 )
  {
    if ( propvarIn.vt )
      v4 = PropVariantToUInt32(&propvarIn, a3);
    else
      v4 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v4;
}
