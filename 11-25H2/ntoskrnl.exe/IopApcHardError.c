/*
 * XREFs of IopApcHardError
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     IopRaiseHardError
 */

void __fastcall IopApcHardError(PVOID P)
{
  IopRaiseHardError(*((PIRP *)P + 4), *((_QWORD *)P + 5), *((struct _FILE_OBJECT **)P + 6));
  ExFreePoolWithTag(P, 0);
}
