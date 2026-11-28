/*
 * XREFs of ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1802353F0
 * Callers:
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18039FD90 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z @ 0x1800C9118 (-_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F3364 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z @ 0x1803A1688 (-_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemThumbnail::GetContentBounds(
        CThumbnailLookupTable **this,
        const struct tagRECT *a2,
        struct tagRECT *a3)
{
  int MaxImageDimensions; // esi
  CThumbnailLookupTable *v7; // rax
  CThumbnailLookupTable *v8; // rcx
  int v9; // edx
  int yBottom; // eax
  int v11; // r9d
  WCHAR pszPath[4]; // [rsp+30h] [rbp-50h] BYREF
  struct tagRECT v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+50h] [rbp-30h] BYREF
  struct tagRECT v16; // [rsp+60h] [rbp-20h] BYREF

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
      v16 = 0LL;
      MaxImageDimensions = CItemThumbnail::_GetMaxImageDimensions(this, &v16);
      if ( MaxImageDimensions >= 0 )
      {
        v15 = 0LL;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
          && ((_BYTE)this[7] & 0x20) != 0
          && (v7 = this[10]) != 0LL
          && *(_DWORD *)v7 == 1
          && (v8 = this[14]) != 0LL
          && (*(int (__fastcall **)(CThumbnailLookupTable *, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, &v15) >= 0
          && (int)v15 > 0
          && SHIDWORD(v15) > 0 )
        {
          v9 = a2->right - a2->left;
          if ( (int)v15 <= v9 && SHIDWORD(v15) <= a2->bottom - a2->top )
          {
            *(_QWORD *)pszPath = v15;
            yBottom = HIDWORD(v15);
            v11 = v15;
LABEL_19:
            SetRect(a3, 0, 0, v11, yBottom);
            return (unsigned int)MaxImageDimensions;
          }
          *(_QWORD *)&v14.left = 0LL;
          *(_QWORD *)&v14.right = v15;
          *(_DWORD *)pszPath = v9;
        }
        else
        {
          *(_DWORD *)pszPath = a2->right - a2->left;
          v14 = v16;
        }
        *(_DWORD *)&pszPath[2] = a2->bottom - a2->top;
        CalculateAspectRatio(pszPath);
        v11 = v14.right - v14.left;
        yBottom = v14.bottom - v14.top;
        goto LABEL_19;
      }
    }
  }
  return (unsigned int)MaxImageDimensions;
}
