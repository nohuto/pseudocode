/*
 * XREFs of ?GetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D1E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x1801D5860 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::GetValue(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        struct IInspectable **a2)
{
  int String; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, _QWORD, unsigned __int16 **); // rdi
  unsigned __int16 *v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  LPVOID ppv; // [rsp+70h] [rbp+20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  String = CoCreateInstance(&CLSID_UserTileStore, 0LL, 1u, &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc, &ppv);
  if ( String >= 0 )
  {
    v5 = ppv;
    v6 = *(__int64 (__fastcall **)(LPVOID, _QWORD, unsigned __int16 **))(*(_QWORD *)ppv + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    String = v6(v5, 0LL, &v8);
    if ( String >= 0 )
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v8, a2);
  }
  if ( *((_BYTE *)this + 208) )
  {
    CImageWithHistorySetting::UpdateHistory(this);
    *((_BYTE *)this + 208) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)String;
}
