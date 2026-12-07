/*
 * XREFs of ?AgeAndPrune@CIconCache@@QEAAHXZ
 * Callers:
 *     IconCacheFlush
 * Callees:
 *     ?_GetIconCount@CIconCache@@AEAAHXZ
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z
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
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r9

  v1 = (struct _DSA **)g_pIconCache;
  v2 = 0;
  v3 = 0;
  IconCount = CIconCache::_GetIconCount(g_pIconCache);
  if ( IconCount > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
  {
    v3 = CIconCache::_PurgeIcons((CIconCache *)v1, 0, IconCount);
    v6 = 7 * *(_DWORD *)Global_WindowsStorage_MaxIcons() / 10;
    if ( IconCount - v3 > v6 )
    {
      v3 += CIconCache::_PurgeIcons((CIconCache *)v1, 1, IconCount - v3 - v6);
    }
    if ( IconCount - v3 > *(_DWORD *)Global_WindowsStorage_MaxIcons() )
    {
      v7 = 0;
      v8 = 0LL;
      do
      {
        Global_WindowsStorage_MaxIcons();
        v10 = Global_WindowsStorage_Untyped_rgshil(v9);
        CIconCache::MaybeAgeImageList((unsigned int **)v1, v11, *(struct IImageList2 **)(v8 + v10), v12, v7++);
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
