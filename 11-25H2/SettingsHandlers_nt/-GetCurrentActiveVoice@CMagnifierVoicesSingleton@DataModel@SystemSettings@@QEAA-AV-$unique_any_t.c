/*
 * XREFs of ?GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800D4D64
 * Callers:
 *     ?GetSharedCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG_N@Z @ 0x1800D6DA8 (-GetSharedCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG_N@Z.c)
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800D7AB0 (-HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 *     ?HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D7C48 (-HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D7E88 (-IsCurrentVoiceNeural@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800DC004 (-_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180042130 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005A348 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1800D7DC8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?RetrieveDefaultVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800DA4C0 (-RetrieveDefaultVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x1800DDFAC (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 **__fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::GetCurrentActiveVoice(
        unsigned __int16 *a1,
        unsigned __int16 **a2)
{
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v3; // rcx
  _WORD *v5; // [rsp+28h] [rbp-18h] BYREF
  __int64 v6; // [rsp+30h] [rbp-10h]
  __int64 v7; // [rsp+38h] [rbp-8h]
  unsigned __int16 *v8; // [rsp+50h] [rbp+10h] BYREF

  v8 = a1;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &v5,
              a2,
              L"Software\\Microsoft\\ScreenMagnifier",
              L"SpeechVoice") >= 0
    && v5
    && *v5 )
  {
    v5 = 0LL;
    v7 = 0LL;
    v6 = 0LL;
    wil::make_bstr(a2);
  }
  else
  {
    v8 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (OLECHAR **)&v8,
      0LL);
    SystemSettings::DataModel::CMagnifierVoicesSingleton::RetrieveDefaultVoice(v3, &v8);
    *a2 = v8;
    v8 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  return a2;
}
