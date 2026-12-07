/*
 * XREFs of KiGetGdtIdt
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_14050D740
 *     sub_140BFA610
 * Callees:
 *     <none>
 */

void __fastcall KiGetGdtIdt(void *a1, void *a2)
{
  __sgdt(a1);
  __sidt(a2);
}
