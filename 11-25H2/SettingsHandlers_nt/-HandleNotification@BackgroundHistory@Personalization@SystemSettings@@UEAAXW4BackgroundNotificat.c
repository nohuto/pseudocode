/*
 * XREFs of ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1801827A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18002C2C0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ @ 0x1801737B4 (-AreStickersOnCurrentWallpaper@@YA_NXZ.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x18022E16C (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::BackgroundHistory::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  unsigned int i; // ebx
  __int64 v5; // r9
  const WCHAR *v6; // rcx
  BOOL bIgnoreCase[2]; // [rsp+28h] [rbp-E0h]
  LPCWCH lpString2; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C8h]
  __int64 v10; // [rsp+48h] [rbp-C0h]
  wchar_t Buffer[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( (unsigned int)(a2 - 6) <= 1 )
  {
    if ( !AreStickersOnCurrentWallpaper() )
    {
      for ( i = 0; i < 5; ++i )
      {
        bIgnoreCase[0] = i;
        if ( (int)StringCchPrintfW(Buffer, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase) >= 0 )
        {
          lpString2 = 0LL;
          v9 = 0LL;
          v10 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
          v9 = -1LL;
          v10 = -1LL;
          if ( (int)SHRegAllocData(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                      (const WCHAR *)Buffer,
                      v5,
                      (void **)&lpString2) >= 0 )
          {
            v6 = (const WCHAR *)(a1 + 32 * (i + 1LL));
            if ( *((_QWORD *)v6 + 3) > 7uLL )
              v6 = *(const WCHAR **)v6;
            if ( CompareStringOrdinal(v6, -1, lpString2, -1, 1) != 2 )
            {
              CImageWithHistorySetting::UpdateHistory((CImageWithHistorySetting *)(a1 - 224));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
              return;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
        }
      }
    }
  }
  else if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const WCHAR *)&stru_18036EDF8,
      a3);
  }
}
