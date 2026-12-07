/*
 * XREFs of ?_Tidy@?$vector@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@@2@@std@@AEAAXXZ
 * Callers:
 *     ??1CD2DBitmapCache@@MEAA@XZ
 * Callees:
 *     ??1?$unique_ptr@VCCachedBitmap@CD2DBitmapCache@@U?$default_delete@VCCachedBitmap@CD2DBitmapCache@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::vector<std::unique_ptr<CD2DBitmapCache::CCachedBitmap>>::_Tidy(__int64 a1)
{
  CD2DBitmapCache::CCachedBitmap **v1; // rbx
  CD2DBitmapCache::CCachedBitmap **v3; // rsi
  CD2DBitmapCache::CCachedBitmap **v4; // rcx

  v1 = *(CD2DBitmapCache::CCachedBitmap ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(CD2DBitmapCache::CCachedBitmap ***)(a1 + 8);
    while ( v1 != v3 )
    {
      std::unique_ptr<CD2DBitmapCache::CCachedBitmap>::~unique_ptr<CD2DBitmapCache::CCachedBitmap>(v1++);
    }
    v4 = *(CD2DBitmapCache::CCachedBitmap ***)a1;
    if ( ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)((char *)v4 - (char *)*(v4 - 1) - 8) > 0x1F )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v4 = (CD2DBitmapCache::CCachedBitmap **)*(v4 - 1);
    }
    operator delete(v4);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
