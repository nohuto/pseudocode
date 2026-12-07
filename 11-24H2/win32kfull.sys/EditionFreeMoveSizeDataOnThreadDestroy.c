/*
 * XREFs of EditionFreeMoveSizeDataOnThreadDestroy
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeMoveSizeData@MOVESIZEDATA@@SAXPEAPEAU1@@Z
 */

void __fastcall EditionFreeMoveSizeDataOnThreadDestroy(__int64 a1, __int64 a2)
{
  MOVESIZEDATA::FreeMoveSizeData((struct MOVESIZEDATA **)(a1 + 720), a2);
}
