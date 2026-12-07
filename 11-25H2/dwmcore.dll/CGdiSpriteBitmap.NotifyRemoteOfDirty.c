/*
 * XREFs of ?NotifyRemoteOfDirty@CGdiSpriteBitmap@@AEAAXAEBVCRegion@@@Z
 * Callers:
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 *     ?SetSpriteBitmap@CWindowNode@@QEAAJPEAVCGdiSpriteBitmap@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGdiSpriteBitmap::NotifyRemoteOfDirty(CGdiSpriteBitmap *this, const struct CRegion *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  if ( *((_BYTE *)this + 149) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)g_pComposition + 714) + 24LL);
    if ( v4 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64, unsigned __int64, const struct CRegion *))(*(_QWORD *)v5 + 8LL))(
          v5,
          ((unsigned __int64)this + 120) & -(__int64)(this != 0LL),
          a2);
      }
    }
  }
}
