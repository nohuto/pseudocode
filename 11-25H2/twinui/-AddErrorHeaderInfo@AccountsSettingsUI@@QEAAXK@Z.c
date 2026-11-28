/*
 * XREFs of ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z @ 0x1802E3CC0
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1802E6C74 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E50C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803729B8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall AccountsSettingsUI::AddErrorHeaderInfo(AccountsSettingsUI *this, unsigned int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx
  __int64 v6; // r8
  unsigned __int16 *v7[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v8; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v9; // [rsp+88h] [rbp+38h] BYREF

  v4 = StrToID(L"eApplicationErrorText");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    memset(v7, 0, 24);
    v9 = 0LL;
    v8 = 0;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           a2,
           v6,
           (const unsigned __int16 **)&v9,
           &v8)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v7,
                (__int64)v9,
                v8) >= 0
      && (int)DUI_SetElementTextAndAccName(Descendent, v7[0], (HINSTANCE)&_ImageBase) >= 0 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, 1);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  }
}
