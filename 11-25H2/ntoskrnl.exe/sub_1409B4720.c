/*
 * XREFs of sub_1409B4720
 * Callers:
 *     sub_140819EF0
 *     sub_1409B3F80
 *     sub_1409B4254
 *     sub_1409B4570
 *     sub_1409B59BC
 * Callees:
 *     IoFreeMdl
 *     MmUnlockPages
 */

void __fastcall sub_1409B4720(PMDL Mdl)
{
  if ( Mdl )
  {
    MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
}
