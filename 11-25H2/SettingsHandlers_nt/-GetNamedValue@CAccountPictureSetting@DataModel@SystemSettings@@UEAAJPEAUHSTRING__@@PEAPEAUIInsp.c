/*
 * XREFs of ?GetNamedValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18022A580
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009E4E8 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@CImageWithHistorySetting@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18022E0D0 (-GetNamedValue@CImageWithHistorySetting@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::GetNamedValue(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  struct IInspectable **v6; // r8
  int String; // ebx
  LPVOID v9; // rbx
  __int64 (__fastcall *v10)(LPVOID, _QWORD, unsigned __int16 **); // rdi
  unsigned int v11; // r8d
  unsigned __int16 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  LPVOID ppv; // [rsp+80h] [rbp+30h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180389D18, (const unsigned __int16 *)a3) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_AccountPictureAccName",
                           a3,
                           v6);
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A3A48, (const unsigned __int16 *)v6) )
    return (unsigned int)CImageWithHistorySetting::GetNamedValue(this, (HSTRING)a2, a3);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  String = CoCreateInstance(&CLSID_UserTileStore, 0LL, 1u, &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc, &ppv);
  if ( String >= 0 )
  {
    v9 = ppv;
    v10 = *(__int64 (__fastcall **)(LPVOID, _QWORD, unsigned __int16 **))(*(_QWORD *)ppv + 64LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    String = v10(v9, 0LL, &v13);
    if ( String < 0 )
    {
      if ( String == -2147024894 )
        String = 0;
    }
    else
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v13, a3, v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)String;
}
