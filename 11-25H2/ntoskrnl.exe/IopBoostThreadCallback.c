/*
 * XREFs of IopBoostThreadCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ObDereferenceObjectDeferDeleteWithTag
 */

void __fastcall IopBoostThreadCallback(__int64 a1, PVOID *a2)
{
  guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), *a2, a2[1], *((unsigned int *)a2 + 4));
  ObDereferenceObjectDeferDeleteWithTag(*a2, 'tlfD');
  ObDereferenceObjectDeferDeleteWithTag(a2[1], 'tlfD');
}
