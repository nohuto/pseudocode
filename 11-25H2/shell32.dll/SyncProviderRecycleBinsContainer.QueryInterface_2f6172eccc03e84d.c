/*
 * XREFs of ?QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 * Callees:
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

int __fastcall SyncProviderRecycleBinsContainer::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return SyncProviderRecycleBinsContainer::QueryInterface((SyncProviderRecycleBinsContainer *)(a1 - 200), a2, a3);
}
