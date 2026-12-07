/*
 * XREFs of ?QueryInterface@CUserNotification@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CUserNotification@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CUserNotification::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUserNotification::QueryInterface((CUserNotification *)(a1 - 8), a2, a3);
}
