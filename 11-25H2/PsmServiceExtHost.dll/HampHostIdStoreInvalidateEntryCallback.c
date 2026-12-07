/*
 * XREFs of ?HampHostIdStoreInvalidateEntryCallback@@YAKPEAU_HAM_HOSTID_ENTRY@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampHostIdStoreInvalidateEntry@@YAXPEAU_HAM_HOSTID_ENTRY@@@Z
 */

__int64 __fastcall HampHostIdStoreInvalidateEntryCallback(
        struct _HAM_HOSTID_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  HampHostIdStoreInvalidateEntry((char *)a1, a2, a3, a4);
  return 1LL;
}
