/*
 * XREFs of HmgPentryFromPobjFast
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 */

struct _ENTRY *__fastcall HmgPentryFromPobjFast(__int64 a1, struct OBJECT *a2)
{
  return GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(a1 + 5672), a2);
}
