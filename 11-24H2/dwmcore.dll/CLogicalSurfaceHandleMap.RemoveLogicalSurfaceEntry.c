/*
 * XREFs of ?RemoveLogicalSurfaceEntry@CLogicalSurfaceHandleMap@@QEAAXPEBVCGdiSpriteBitmap@@PEAX@Z
 * Callers:
 *     ??1CRedirectedGDISurface@@MEAA@XZ
 * Callees:
 *     ?RemoveElement@?$CGenericTableMap@PEAXULSEENTRY@CLogicalSurfaceHandleMap@@@@QEAAXPEAULSEENTRY@CLogicalSurfaceHandleMap@@@Z
 */

void __fastcall CLogicalSurfaceHandleMap::RemoveLogicalSurfaceEntry(
        CLogicalSurfaceHandleMap *this,
        const struct CGdiSpriteBitmap *a2,
        void *a3)
{
  _RTL_GENERIC_TABLE *v3; // rbx
  const struct CGdiSpriteBitmap **v5; // rax
  void *v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]

  v3 = (_RTL_GENERIC_TABLE *)((char *)this + 8);
  v6 = a3;
  v7 = 0LL;
  v5 = (const struct CGdiSpriteBitmap **)RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), &v6);
  if ( v5 )
  {
    if ( v5[2] == a2 )
    {
      CGenericTableMap<void *,CLogicalSurfaceHandleMap::LSEENTRY>::RemoveElement(v3, v5);
    }
  }
}
