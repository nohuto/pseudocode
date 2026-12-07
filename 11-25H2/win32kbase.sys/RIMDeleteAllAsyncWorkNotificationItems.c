/*
 * XREFs of RIMDeleteAllAsyncWorkNotificationItems
 * Callers:
 *     RawInputManagerObjectDelete
 *     RIMUnregisterForInput
 * Callees:
 *     RIMFreeAsyncWorkItem
 */

void __fastcall RIMDeleteAllAsyncWorkNotificationItems(__int64 a1)
{
  const struct RawInputManagerObject *v1; // rdi
  const struct RawInputManagerObject *v2; // rbx
  const struct RawInputManagerObject **v3; // rcx

  v1 = (const struct RawInputManagerObject *)(a1 + 376);
  v2 = *(const struct RawInputManagerObject **)(a1 + 376);
  while ( v2 != v1 )
  {
    v3 = (const struct RawInputManagerObject **)v2;
    v2 = *(const struct RawInputManagerObject **)v2;
    RIMFreeAsyncWorkItem(v3);
  }
}
