/*
 * XREFs of ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall DUI_SetDescendentElementPreferredFontWithMinimumHeight(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  CDefaultUILangugageCache *v5; // rcx
  int CachedDefaultUILanguage; // ebx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rdi
  float v9; // xmm6_4
  int FontSize; // eax
  LPCWCH lpString2; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h]
  __int64 v14; // [rsp+48h] [rbp-C0h]
  _BYTE v15[176]; // [rsp+58h] [rbp-B0h] BYREF
  double v16; // [rsp+108h] [rbp+0h]
  unsigned int v17; // [rsp+118h] [rbp+10h]
  unsigned int v18; // [rsp+11Ch] [rbp+14h]
  _BYTE v19[176]; // [rsp+128h] [rbp+20h] BYREF
  double v20; // [rsp+1D8h] [rbp+D0h]

  lpString2 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v13 = -1LL;
  v14 = -1LL;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(v5, (unsigned __int16 **)&lpString2);
  if ( CachedDefaultUILanguage >= 0 && CompareStringOrdinal(a3, -1, lpString2, -1, 1) != 2 )
  {
    v7 = StrToID((__int64)L"DisplayName");
    Descendent = (DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a1, v7);
    if ( Descendent )
    {
      memset_0(v15, 0, 0xD0uLL);
      CachedDefaultUILanguage = GetPreferredFont(0LL, (__int64)a3, (__int64)v15);
      if ( CachedDefaultUILanguage >= 0 )
      {
        CachedDefaultUILanguage = DirectUI::Element::SetFontFace((__int64)Descendent);
        if ( CachedDefaultUILanguage >= 0 )
        {
          memset_0(v19, 0, 0xD0uLL);
          CachedDefaultUILanguage = GetPreferredFont(0LL, (__int64)lpString2, (__int64)v19);
          if ( CachedDefaultUILanguage >= 0 )
          {
            v9 = v16 / v20;
            FontSize = DirectUI::Element::GetFontSize(Descendent);
            CachedDefaultUILanguage = DirectUI::Element::SetFontSize(
                                        (__int64)Descendent,
                                        (unsigned int)(int)(float)(int)(float)((float)FontSize * v9));
            if ( CachedDefaultUILanguage >= 0 )
            {
              CachedDefaultUILanguage = DirectUI::Element::SetFontWeight((__int64)Descendent, v17);
              if ( CachedDefaultUILanguage >= 0 )
              {
                CachedDefaultUILanguage = DirectUI::Element::SetFontStyle((__int64)Descendent, v18);
              }
            }
          }
        }
      }
    }
    else
    {
      CachedDefaultUILanguage = -2147319765;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return (unsigned int)CachedDefaultUILanguage;
}
