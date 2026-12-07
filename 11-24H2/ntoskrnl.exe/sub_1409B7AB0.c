/*
 * XREFs of sub_1409B7AB0
 * Callers:
 *     sub_14081CFF0
 *     sub_1409B7310
 *     sub_1409B75E4
 *     sub_1409B7900
 *     sub_1409B8D4C
 * Callees:
 *     IoFreeMdl
 *     MmUnlockPages
 */

void __fastcall sub_1409B7AB0(PMDL Mdl)
{
  if ( Mdl )
  {
    MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
}
