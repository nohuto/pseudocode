/*
 * XREFs of ApiSetReleaseSchema
 * Callers:
 *     ApiSetLoadSchemaWithExtensions
 *     ApiSetpLoadSchemaExtension
 *     PspSiloLoadApiSets
 * Callees:
 *     ExFreePoolWithTag
 */

char __fastcall ApiSetReleaseSchema(void *a1)
{
  ExFreePoolWithTag(a1, 0);
  return 1;
}
