/*
 * XREFs of ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x1801AF890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001360C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180013EAC (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180078ECC (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z @ 0x1800C552C (--$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x1801AE5EC (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801AEBDC (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801B0460 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *this)
{
  __int64 DatabaseManagerInstance; // rdi
  int (__fastcall *v3)(__int64, __int64, __int64 *); // rbx
  __int64 v4; // rbx
  unsigned int (__fastcall *v5)(__int64, __int64 *); // rdi
  void *v6; // rbx
  __int64 v7; // rax
  int (__fastcall *v8)(__int64, BSTR *); // rsi
  void *v9; // rcx
  unsigned __int16 *v10; // rax
  int v11; // r8d
  int v12; // edx
  __int64 v13; // rdi
  int (__fastcall *v14)(__int64, BSTR *); // r14
  OLECHAR *v15; // rsi
  wil::details::runtime_init_wrapper *v16; // rcx
  BSTR bstrString; // [rsp+20h] [rbp-40h] BYREF
  BSTR v18; // [rsp+28h] [rbp-38h] BYREF
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  OLECHAR *v20; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  _QWORD *v23[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v24; // [rsp+98h] [rbp+38h] BYREF
  int v25; // [rsp+A0h] [rbp+40h]
  __int64 *v26; // [rsp+A8h] [rbp+48h] BYREF

  v25 = RoInitialize(1LL);
  if ( v25 >= 0 )
  {
    v19 = 0LL;
    v26 = 0LL;
    DatabaseManagerInstance = GetDatabaseManagerInstance();
    v3 = *(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)DatabaseManagerInstance + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    if ( v3(DatabaseManagerInstance, 222306401LL, &v19) < 0 )
      goto LABEL_22;
    v4 = v19;
    v5 = *(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    if ( v5(v4, (__int64 *)&v26) )
      goto LABEL_22;
    v18 = 0LL;
    bstrString = 0LL;
    v6 = 0LL;
    v21 = 0LL;
    v20 = 0LL;
    v7 = *v26;
    v20 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, OLECHAR **))(v7 + 32))(v26, &v20) >= 0 )
    {
      v24 = 0;
      if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(*v26 + 48))(v26, &v24) >= 0 )
      {
        if ( v24 == 6 )
          goto LABEL_15;
        v8 = *(int (__fastcall **)(__int64, BSTR *))(*v26 + 112);
        bstrString = 0LL;
        if ( v8((__int64)v26, &bstrString) >= 0 )
        {
          if ( (int)SystemSettings::WorkplaceHandlers::GetCurrentUserSid(&v21) < 0 )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v20);
            v9 = v21;
LABEL_21:
            CTContainer_PolicyLocalMem::DestroyMem(v9);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v18);
LABEL_22:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            RoUninitialize(v16);
            return;
          }
          v6 = v21;
          v10 = v21;
          do
          {
            v11 = *(unsigned __int16 *)((char *)v10 + (char *)bstrString - (char *)v21);
            v12 = *v10 - v11;
            if ( v12 )
              break;
            ++v10;
          }
          while ( v11 );
          if ( v12 )
          {
            v22 = 5LL;
            v23[0] = &v22;
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
              (__int64)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
              v23);
LABEL_19:
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v20);
            v9 = v6;
            goto LABEL_21;
          }
LABEL_15:
          v13 = (__int64)v26;
          v14 = *(int (__fastcall **)(__int64, BSTR *))(*v26 + 104);
          v15 = v18;
          if ( v18 )
          {
            wil::last_error_context::last_error_context((wil::last_error_context *)v23);
            SysFreeString(v15);
            wil::last_error_context::~last_error_context((wil::last_error_context *)v23);
          }
          v18 = 0LL;
          if ( v14(v13, &v18) >= 0 )
            SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::AddEnrollmentToSettingsList(
              (__int64)this - 32,
              (__int64)v18,
              v24);
          goto LABEL_19;
        }
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v20);
    v9 = 0LL;
    goto LABEL_21;
  }
}
