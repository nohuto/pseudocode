/*
 * XREFs of ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z
 * Callers:
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z
 * Callees:
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z
 *     ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z
 *     __security_check_cookie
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
