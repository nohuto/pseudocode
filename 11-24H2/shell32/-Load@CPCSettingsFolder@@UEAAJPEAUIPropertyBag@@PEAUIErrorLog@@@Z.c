/*
 * XREFs of ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1802BFA90
 * Callers:
 *     ?Load@CPCSettingsFolder@@WBA@EAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1802BFC00 (-Load@CPCSettingsFolder@@WBA@EAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1802C30E8 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 *     ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z @ 0x180595710 (-CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z.c)
 *     ?GetPCSettingsQueryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAG1@Z @ 0x180595DAC (-GetPCSettingsQueryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAG1@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPCSettingsFolder::Load(CPCSettingsFolder *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  HRESULT v5; // ecx
  int PCSettingsQueryFromPropertyBag; // ebx
  INT value; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ppv = 0LL;
  *((_DWORD *)this + 22) = 0;
  value = 0;
  v5 = PSPropertyBag_ReadInt(a2, L"SettingType", &value);
  if ( v5 >= 0 )
  {
    v5 = PSPropertyBag_ReadUnknown(a2, L"ConditionFilter", &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &ppv);
    if ( v5 >= 0 )
      *((_DWORD *)this + 22) = value;
  }
  if ( v5 >= 0 )
    goto LABEL_8;
  *((_DWORD *)this + 22) = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v10);
  v11 = -1LL;
  v12 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v13);
  v14 = -1LL;
  v15 = -1LL;
  PCSettingsQueryFromPropertyBag = GetPCSettingsQueryFromPropertyBag(a2, &v13, &v10);
  if ( PCSettingsQueryFromPropertyBag >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    PCSettingsQueryFromPropertyBag = CreateConditionForPCSettingsQuery(v13, v10, (struct ICondition **)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v13);
  if ( PCSettingsQueryFromPropertyBag >= 0 )
LABEL_8:
    PCSettingsQueryFromPropertyBag = CPCSettingsFolder::_SetCondition(
                                       (CPCSettingsFolder *)((char *)this - 8),
                                       (struct ICondition *)ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)PCSettingsQueryFromPropertyBag;
}
