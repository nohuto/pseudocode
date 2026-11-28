/*
 * XREFs of ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800D9490
 * Callers:
 *     IconCacheFlush @ 0x1800D89E4 (IconCacheFlush.c)
 * Callees:
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x1800685E4 (-AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z.c)
 *     ?_GetIconCount@CIconCache@@AEAAHXZ @ 0x1800D95B4 (-_GetIconCount@CIconCache@@AEAAHXZ.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x1802BE608 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802BED18 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 */

__int64 __fastcall CIconCache::AgeAndPrune(CIconCache *this)
{
  struct _DSA **v1; // rbx
  unsigned int v2; // edi
  int v3; // ebp
  int IconCount; // esi
  int v6; // edx
  signed int v7; // esi
  __int64 v8; // r14
  __int64 v9; // rax
  int v10; // edx
  int v11; // r9d

  v1 = (struct _DSA **)g_pIconCache;
  v2 = 0;
  v3 = 0;
  IconCount = CIconCache::_GetIconCount(g_pIconCache);
  if ( IconCount > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
  {
    v3 = CIconCache::_PurgeIcons((CIconCache *)v1, 0, IconCount);
    v6 = 7 * *(_DWORD *)Global_WindowsStorage_MaxIcons() / 10;
    if ( IconCount - v3 > v6 )
      v3 += CIconCache::_PurgeIcons((CIconCache *)v1, 1, IconCount - v3 - v6);
    if ( IconCount - v3 > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
    {
      v7 = 0;
      v8 = 0LL;
      do
      {
        Global_WindowsStorage_MaxIcons();
        v9 = Global_WindowsStorage_Untyped_rgshil();
        CIconCache::MaybeAgeImageList((CIconCache *)v1, v10, *(struct IImageList2 **)(v8 + v9), v11, v7++);
        v8 += 8LL;
      }
      while ( v7 < 6 );
    }
  }
  CIconCache::AgeTable((CIconCache *)v1, v1 + 1);
  CIconCache::AgeTable((CIconCache *)v1, v1 + 3);
  LOBYTE(v2) = v3 > 0;
  return v2;
}
