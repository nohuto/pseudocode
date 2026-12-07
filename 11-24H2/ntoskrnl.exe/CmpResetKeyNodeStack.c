/*
 * XREFs of CmpResetKeyNodeStack
 * Callers:
 *     CmpKeyEnumStackReset
 *     CmRenameKey
 * Callees:
 *     CmpKeyNodeStackEntryReset
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 */

void __fastcall CmpResetKeyNodeStack(__int16 *a1)
{
  __int16 i; // bx
  __int64 *EntryAtLayerHeight; // rax

  for ( i = 0; i <= *a1; ++i )
  {
    EntryAtLayerHeight = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, i);
    CmpKeyNodeStackEntryReset(EntryAtLayerHeight);
  }
}
