/*
 * XREFs of IopUserRundown
 * Callers:
 *     <none>
 * Callees:
 *     IoFreeIrp
 */

void __fastcall IopUserRundown(__int64 a1)
{
  IoFreeIrp((PIRP)(a1 - 120));
}
