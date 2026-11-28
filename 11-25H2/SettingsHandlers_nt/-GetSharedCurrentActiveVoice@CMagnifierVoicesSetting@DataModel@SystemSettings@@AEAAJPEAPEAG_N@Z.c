/*
 * XREFs of ?GetSharedCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG_N@Z @ 0x1800D6DA8
 * Callers:
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1 @ 0x1800D9060 (SystemSettings--DataModel--CMagnifierVoicesSetting--RefreshSharedVoicesAsync$_ResumeCoro$1.c)
 *     ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800DC004 (-_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180042130 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180059E00 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005A348 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008E254 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800D4D64 (-GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA-AV-$unique_any_t.c)
 *     ?GetRegForm@SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEBAPEBGXZ @ 0x1800D6BC0 (-GetRegForm@SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEBAPEBGXZ.c)
 *     ?Notify@?$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEAAXAEAW4MagnifierSettingNotificationType@@@Z @ 0x1800D8368 (-Notify@-$CSingletonHelper@AEAW4MagnifierSettingNotificationType@@@DataModel@SystemSettings@@QEA.c)
 *     ?_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x1800DBC74 (-_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD668 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4Repor.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::GetSharedCurrentActiveVoice(
        RTL_SRWLOCK *this,
        const unsigned __int16 **a2,
        char a3)
{
  const unsigned __int16 *v6; // r14
  char v7; // r15
  unsigned __int16 *v8; // rcx
  unsigned __int16 **CurrentActiveVoice; // rbx
  const struct SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *Voice; // rax
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v11; // rbx
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **Ptr; // rax
  const unsigned __int16 *pvData; // rcx
  __int64 v17; // rax
  unsigned __int32 v18; // eax
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  __int64 v21; // rcx
  OLECHAR *v22; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v23[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v25; // [rsp+88h] [rbp+20h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
    if ( a2 )
      *a2 = 0LL;
    v6 = 0LL;
    v22 = 0LL;
    v7 = 0;
    wil::AcquireSRWLockExclusive(&v25, this + 48);
    CurrentActiveVoice = SystemSettings::DataModel::CMagnifierVoicesSingleton::GetCurrentActiveVoice(v8, v23);
    if ( &v22 != (OLECHAR **)CurrentActiveVoice )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v22,
        (OLECHAR *)*CurrentActiveVoice);
      *CurrentActiveVoice = 0LL;
      v6 = (const unsigned __int16 *)v22;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)v23);
    Voice = SystemSettings::DataModel::CMagnifierVoicesSetting::_FindVoice(
              (SystemSettings::DataModel::CMagnifierVoicesSetting *)this,
              v6,
              0);
    v11 = Voice;
    if ( !Voice && LOBYTE(this[47].Ptr) && (!a3 || BYTE1(this[47].Ptr)) )
    {
      v12 = this[36].Ptr == 0LL ? 0x8000000A : 0;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v25);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v22);
      return v12;
    }
    this[36].Ptr = Voice;
    if ( !Voice )
    {
      Ptr = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)this[41].Ptr;
      if ( Ptr != this[42].Ptr )
      {
        v11 = *Ptr;
        pvData = SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice::GetRegForm(*Ptr);
        v17 = -1LL;
        do
          ++v17;
        while ( pvData[v17] );
        v7 = 1;
        v18 = SHSetValueW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\ScreenMagnifier",
                L"SpeechVoice",
                1u,
                pvData,
                2 * v17 + 2);
        if ( v18 )
        {
          v19 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  920LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                  (const char *)v18);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v25);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v22);
          return v19;
        }
        this[36].Ptr = v11;
      }
    }
    v20 = v11 == 0LL ? 0x8000000A : 0;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v25);
    if ( a2 )
    {
      v22 = 0LL;
      *a2 = v6;
    }
    if ( v7 )
    {
      LODWORD(v25) = 5;
      SystemSettings::DataModel::CSingletonHelper<enum MagnifierSettingNotificationType &>::Notify(v21, &v25);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v22);
    result = v20;
  }
  catch ( ... )
  {
    LODWORD(v25) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x3AC,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                     v13);
    return (unsigned int)v25;
  }
  return result;
}
