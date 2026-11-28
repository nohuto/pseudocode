/*
 * XREFs of ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1800925C8
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800940A0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x18006B56C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1800926C0 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnInfoTipReady(HWND *this, struct IItem *a2, const unsigned __int16 *a3)
{
  int InfoTipText; // eax
  WCHAR *v6; // rbx
  const WCHAR *v7; // rcx
  LPCWCH lpString2; // [rsp+30h] [rbp-58h] BYREF
  LPARAM lParam[2]; // [rsp+38h] [rbp-50h] BYREF
  int v10; // [rsp+48h] [rbp-40h]
  int v11; // [rsp+4Ch] [rbp-3Ch]

  lpString2 = 0LL;
  InfoTipText = CListViewHost::_GetInfoTipText((CListViewHost *)this, a2, a3, (unsigned __int16 **)&lpString2);
  v6 = (WCHAR *)lpString2;
  if ( InfoTipText >= 0 )
  {
    v7 = (const WCHAR *)this[101];
    if ( !v7 || !*v7 || CompareStringOrdinal(v7, -1, lpString2, -1, 1) != 2 )
    {
      lParam[0] = 24LL;
      v11 = 0;
      v10 = CListViewHost::ItemToListViewIndex((CListViewHost *)this, a2);
      lParam[1] = (LPARAM)v6;
      SendMessageW(this[109], 0x10ADu, 0LL, (LPARAM)lParam);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        this + 101,
        v6,
        -1LL);
    }
  }
  CoTaskMemFree(v6);
}
