/*
 * XREFs of MiDeleteSubsection
 * Callers:
 *     MiDeleteControlArea
 *     MiExtendSection
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall MiDeleteSubsection(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
