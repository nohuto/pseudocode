/*
 * XREFs of ?AddDirtyRegion@CColorKeyBitmapRealization@@UEAAXAEBVCRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInvalidRegion@CD2DBitmapCache@@QEAAXAEBVCRegion@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CColorKeyBitmapRealization::AddDirtyRegion(
        CColorKeyBitmapRealization *this,
        const struct FastRegion::Internal::CRgnData **a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 24LL) + 72LL))(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                                  + 24LL));
  CD2DBitmapCache::AddInvalidRegion((CColorKeyBitmapRealization *)((char *)this - 80), a2);
}
