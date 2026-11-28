/*
 * XREFs of ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1803A8860
 * Callers:
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1803A80C0 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z @ 0x180057B28 (-_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z @ 0x1803A94DC (-_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z.c)
 */

__int64 __fastcall CItemThumbnail::GetContentBounds(
        CThumbnailLookupTable **this,
        const struct tagRECT *a2,
        struct tagRECT *a3)
{
  int MaxImageDimensions; // ebx
  WCHAR pszPath[2]; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+34h] [rbp-3Ch]
  struct tagRECT v10; // [rsp+40h] [rbp-30h]
  struct tagRECT v11; // [rsp+50h] [rbp-20h] BYREF

  SetRectEmpty(a3);
  MaxImageDimensions = -2147467259;
  if ( this[8] )
  {
    if ( *((_DWORD *)this + 6)
      || (MaxImageDimensions = CItemThumbnail::_SyncPrefetch(
                                 (CItemThumbnail *)this,
                                 a2->right - a2->left,
                                 a2->bottom - a2->top),
          MaxImageDimensions >= 0) )
    {
      v11 = 0LL;
      MaxImageDimensions = CItemThumbnail::_GetMaxImageDimensions(this, &v11);
      if ( MaxImageDimensions >= 0 )
      {
        *(_DWORD *)pszPath = a2->right - a2->left;
        v9 = a2->bottom - a2->top;
        v10 = v11;
        CalculateAspectRatio(pszPath);
        SetRect(a3, 0, 0, v10.right - v10.left, v10.bottom - v10.top);
      }
    }
  }
  return (unsigned int)MaxImageDimensions;
}
