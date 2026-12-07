/*
 * XREFs of ?vDestroy@DC@@QEAAXXZ
 * Callers:
 *     ?vRestorePath@@YAXAEAVXDCOBJ@@J@Z
 *     NtGdiAbortPath
 *     NtGdiBeginPath
 *     NtGdiFillPath
 *     NtGdiPathToRegion
 *     NtGdiSelectClipPath
 *     NtGdiStrokeAndFillPath
 *     NtGdiStrokePath
 * Callees:
 *     <none>
 */

void __fastcall DC::vDestroy(DC *this)
{
  *((_DWORD *)this + 62) &= ~1u;
  DC::hpath((__int64)this, 0LL);
}
