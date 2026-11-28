/*
 * XREFs of ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x1801A210C
 * Callers:
 *     ?GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x180184E90 (-GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z @ 0x180184F20 (-GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z.c)
 *     ?GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x180185860 (-GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

__int64 __fastcall CSettingsManager::ReadSettingsStrings(
        CSettingsManager *this,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  unsigned __int16 *v7; // r15
  unsigned __int16 *v8; // r14
  int v9; // edi
  LSTATUS ValueW; // eax
  bool v11; // sf
  LSTATUS v12; // eax
  bool v13; // sf
  int v14; // eax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  _WORD pvData[264]; // [rsp+80h] [rbp-80h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  v20 = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  v8 = 0LL;
  v22 = 0LL;
  v9 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( a2 )
  {
    pcbData = 520;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               a2,
               2u,
               0LL,
               pvData,
               &pcbData);
    v11 = ValueW < 0;
    if ( ValueW )
    {
      pvData[0] = 0;
      if ( ValueW > 0 )
        v11 = 1;
    }
    if ( !v11 )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v20,
             (__int64)pvData,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v9 < 0 )
        goto LABEL_23;
      v7 = v20;
    }
  }
  if ( a3 )
  {
    pcbData = 520;
    v12 = RegGetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
            a3,
            2u,
            0LL,
            pvData,
            &pcbData);
    v13 = v12 < 0;
    if ( v12 )
    {
      pvData[0] = 0;
      if ( v12 > 0 )
        v13 = 1;
    }
    if ( !v13 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v17,
              (__int64)pvData,
              0xFFFFFFFFFFFFFFFFuLL);
      v8 = v17;
      v9 = v14;
    }
  }
  if ( v9 >= 0 )
  {
    if ( a4 )
    {
      v20 = 0LL;
      v22 = 0LL;
      v21 = 0LL;
      *a4 = v7;
    }
    if ( a5 )
    {
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      *a5 = v8;
    }
  }
LABEL_23:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)v9;
}
