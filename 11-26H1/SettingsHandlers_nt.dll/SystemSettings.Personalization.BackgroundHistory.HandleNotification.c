/*
 * XREFs of ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ
 *     __security_check_cookie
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
    {
      return;
    }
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
                    v10,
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
      {
        return;
      }
    }
  }
  if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const unsigned __int16 *)&stru_1802F2230);
  }
}
