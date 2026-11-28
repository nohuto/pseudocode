/*
 * XREFs of ?QueryInterface@CUserNotification@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUserNotification::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUserNotification::QueryInterface((CUserNotification *)(a1 - 8), a2, a3);
}
