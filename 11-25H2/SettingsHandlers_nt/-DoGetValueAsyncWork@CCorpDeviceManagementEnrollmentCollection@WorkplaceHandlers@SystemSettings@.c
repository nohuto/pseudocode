/*
 * XREFs of ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x18020B960
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180042130 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005A348 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z @ 0x18011E974 (--$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x18020A6BC (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18020AC88 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x18020C4C0 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *this)
{
  __int64 DatabaseManagerInstance; // rdi
  int (__fastcall *v3)(__int64, __int64, __int64 *); // rbx
  __int64 v4; // rbx
  unsigned int (__fastcall *v5)(__int64, __int64 *); // rdi
  void *v6; // rdi
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, OLECHAR **); // rsi
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, OLECHAR **); // rdi
  void *v11; // rcx
  unsigned __int16 *v12; // rax
  int v13; // r8d
  int v14; // ecx
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, OLECHAR **); // rsi
  wil::details::runtime_init_wrapper *v17; // rcx
  OLECHAR *v18; // [rsp+20h] [rbp-40h] BYREF
  OLECHAR *v19; // [rsp+28h] [rbp-38h] BYREF
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  OLECHAR *v21; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 *v24; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v25; // [rsp+98h] [rbp+38h] BYREF
  int v26; // [rsp+A0h] [rbp+40h]
  __int64 v27; // [rsp+A8h] [rbp+48h] BYREF

  v26 = RoInitialize(1LL);
  if ( v26 >= 0 )
  {
    v20 = 0LL;
    v27 = 0LL;
    DatabaseManagerInstance = GetDatabaseManagerInstance();
    v3 = *(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)DatabaseManagerInstance + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( v3(DatabaseManagerInstance, 222306401LL, &v20) < 0 )
      goto LABEL_20;
    v4 = v20;
    v5 = *(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    if ( v5(v4, &v27) )
      goto LABEL_20;
    v19 = 0LL;
    v18 = 0LL;
    v6 = 0LL;
    v22 = 0LL;
    v21 = 0LL;
    v7 = v27;
    v8 = *(int (__fastcall **)(__int64, OLECHAR **))(*(_QWORD *)v27 + 32LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v21,
      0LL);
    if ( v8(v7, &v21) >= 0 )
    {
      v25 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 48LL))(v27, &v25) >= 0 )
      {
        if ( v25 == 6 )
          goto LABEL_15;
        v9 = v27;
        v10 = *(int (__fastcall **)(__int64, OLECHAR **))(*(_QWORD *)v27 + 112LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v18,
          0LL);
        if ( v10(v9, &v18) >= 0 )
        {
          if ( (int)SystemSettings::WorkplaceHandlers::GetCurrentUserSid(&v22) < 0 )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v21);
            v11 = v22;
LABEL_19:
            CTContainer_PolicyLocalMem::DestroyMem(v11);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v18);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v19);
LABEL_20:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            RoUninitialize(v17);
            return;
          }
          v6 = v22;
          v12 = v22;
          do
          {
            v13 = *(unsigned __int16 *)((char *)v12 + (char *)v18 - (char *)v22);
            v14 = *v12 - v13;
            if ( v14 )
              break;
            ++v12;
          }
          while ( v13 );
          if ( v14 )
          {
            v23 = 5LL;
            v24 = &v23;
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
              (__int64)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
              &v24);
LABEL_17:
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v21);
            v11 = v6;
            goto LABEL_19;
          }
LABEL_15:
          v15 = v27;
          v16 = *(int (__fastcall **)(__int64, OLECHAR **))(*(_QWORD *)v27 + 104LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v19,
            0LL);
          if ( v16(v15, &v19) >= 0 )
            SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::AddEnrollmentToSettingsList(
              (__int64)this - 32,
              (__int64)v19,
              v25);
          goto LABEL_17;
        }
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v21);
    v11 = 0LL;
    goto LABEL_19;
  }
}
