/*
 * XREFs of MiFreeLoadedImportList
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiShutdownSystem
 *     MiUnloadSystemImage
 *     MiUpdateBootDriverHotPatchImports
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall MiFreeLoadedImportList(void *a1)
{
  if ( a1 != (void *)1 && a1 != (void *)-2LL && ((unsigned __int8)a1 & 1) == 0 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
