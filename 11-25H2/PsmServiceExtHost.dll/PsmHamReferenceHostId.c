/*
 * XREFs of PsmHamReferenceHostId
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvHostIdStoreReferenceId@@YAPEAU_HAM_HOSTID_ENTRY@@PEAU_HAM_HOSTID_STORE@@PEBGPEAXK_K@Z
 */

struct _HAM_HOSTID_ENTRY *__fastcall PsmHamReferenceHostId(char *a1, void *a2, unsigned int a3, unsigned __int64 a4)
{
  return HamSrvHostIdStoreReferenceId((struct _HAM_HOSTID_STORE *)((char *)RmSvcGlobals + 3048), a1, a2, a3, a4);
}
