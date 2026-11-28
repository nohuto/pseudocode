/*
 * XREFs of ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18012B7C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18004F9A4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ @ 0x18011BE20 (-AreStickersOnCurrentWallpaper@@YA_NXZ.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x1801D5860 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::BackgroundHistory::HandleNotification(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  const WCHAR *v5; // rax
  BOOL bIgnoreCase[2]; // [rsp+28h] [rbp-E0h]
  LPCWCH lpString2; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C8h]
  __int64 v9; // [rsp+48h] [rbp-C0h]
  unsigned __int16 v10[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( (unsigned int)(a2 - 6) <= 1 )
  {
    if ( AreStickersOnCurrentWallpaper() )
      return;
    v3 = 0;
    while ( 1 )
    {
      bIgnoreCase[0] = v3;
      if ( StringCchPrintfW(v10, 0x104uLL, (size_t *)L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase) >= 0 )
      {
        lpString2 = 0LL;
        v8 = 0LL;
        v9 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
        v8 = -1LL;
        v9 = -1LL;
        if ( (int)SHRegAllocData(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                    (const WCHAR *)v10,
                    v4,
                    (void **)&lpString2) >= 0 )
        {
          v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 32 * (v3 + 1LL));
          if ( CompareStringOrdinal(v5, -1, lpString2, -1, 1) != 2 )
          {
            CImageWithHistorySetting::UpdateHistory((CImageWithHistorySetting *)(a1 - 224));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
            return;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      }
      if ( ++v3 >= 5 )
        return;
    }
  }
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const WCHAR *)&stru_1802F2230);
}
