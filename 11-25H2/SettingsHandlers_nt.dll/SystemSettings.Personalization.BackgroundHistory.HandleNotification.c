/*
 * XREFs of ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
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
  unsigned int i; // ebx
  __int64 v4; // r9
  const WCHAR *v5; // rcx
  BOOL bIgnoreCase[2]; // [rsp+28h] [rbp-E0h]
  LPCWCH lpString2; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C8h]
  __int64 v9; // [rsp+48h] [rbp-C0h]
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
          v8 = 0LL;
          v9 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
          v8 = -1LL;
          v9 = -1LL;
          if ( (int)SHRegAllocData(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                      Buffer,
                      v4,
                      (void **)&lpString2) >= 0 )
          {
            v5 = (const WCHAR *)(a1 + 32 * (i + 1LL));
            if ( *((_QWORD *)v5 + 3) > 7uLL )
            {
              v5 = *(const WCHAR **)v5;
            }
            if ( CompareStringOrdinal(v5, -1, lpString2, -1, 1) != 2 )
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
      (const unsigned __int16 *)&stru_18036EDF8);
  }
}
