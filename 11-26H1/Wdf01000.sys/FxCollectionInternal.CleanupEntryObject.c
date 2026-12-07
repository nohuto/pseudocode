/*
 * XREFs of ?CleanupEntryObject@FxCollectionInternal@@QEAAXPEAVFxObject@@@Z
 * Callers:
 *     ?RemoveEntry@FxCollectionInternal@@QEAAJPEAVFxCollectionEntry@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall FxCollectionInternal::CleanupEntryObject(FxCollectionInternal *this, FxObject *Object)
{
  Object->Release(Object, this, 127, "minkernel\\wdf\\framework\\shared\\inc\\private\\common\\FxCollection.hpp");
}
