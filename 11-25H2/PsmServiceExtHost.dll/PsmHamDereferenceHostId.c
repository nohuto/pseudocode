/*
 * XREFs of PsmHamDereferenceHostId
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvHostIdStoreDereferenceEntry@@YAXPEAU_HAM_HOSTID_ENTRY@@@Z
 */

// attributes: thunk
void __fastcall PsmHamDereferenceHostId(struct _HAM_HOSTID_ENTRY *a1)
{
  HamSrvHostIdStoreDereferenceEntry(a1);
}
