/*
 * XREFs of ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEBK@Z
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CInputDialExperienceManager::InitializeMessageServiceEventsSource(
        CImmersiveWindowMessageService **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int *i; // rdi
  CImmersiveWindowMessageService *v5; // rcx
  struct IImmersiveWindowMessageNotification *v6; // r8
  __int64 v7; // rdx
  int v8; // eax
  CImmersiveWindowMessageService *v9; // rdx
  CImmersiveWindowMessageService *v11; // rdi
  __int64 (__fastcall *v12)(CImmersiveWindowMessageService *, GUID *, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rcx
  __int64 *v15; // rdi
  int v16; // eax
  __int64 v17; // rdx
  CInputDialExperienceManager *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  DWORD v21; // edx
  unsigned int v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  void **v24; // [rsp+40h] [rbp-C0h] BYREF
  char v25[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v26; // [rsp+158h] [rbp+58h] BYREF
  char v27[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v24,
    (__int64)"InitializeMessageServiceEventsSourceActivity");
  v24 = &InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StartActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)&v24);
  v2 = CInputDialExperienceManager::EnsureWindowMessageService((CInputDialExperienceManager *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1536LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    for ( i = (unsigned int *)&unk_1804168D8; i != (unsigned int *)&unk_18041690C; ++i )
    {
      v22 = 0;
      v5 = this[65];
      v6 = (struct IImmersiveWindowMessageNotification *)((unsigned __int64)(this + 7) & -(__int64)(this != 0LL));
      v7 = *i;
      if ( *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v5 + 24LL) == CImmersiveWindowMessageService::Register )
      {
        v8 = CImmersiveWindowMessageService::Register(v5, v7, v6, &v22);
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v5 + 24LL))(
               v5,
               v7,
               v6,
               &v22);
      }
      v3 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1541LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v8);
LABEL_11:
        v24 = &InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::`vftable';
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v24);
        wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
        wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v26);
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)v25);
        return v3;
      }
      v9 = this[67];
      if ( v9 == this[68] )
      {
        std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>((__int64)(this + 66), v9, &v22);
      }
      else
      {
        *(_DWORD *)v9 = v22;
        this[67] = (CImmersiveWindowMessageService *)((char *)this[67] + 4);
      }
    }
    v23 = 0LL;
    v11 = this[65];
    v12 = **(__int64 (__fastcall ***)(CImmersiveWindowMessageService *, GUID *, __int64 *))v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v13 = v12(v11, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc, &v23);
    v3 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1546LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
      v14 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      goto LABEL_11;
    }
    v15 = (__int64 *)(this + 69);
    v16 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v23 + 32LL))(v23, (char *)this + 552);
    v3 = v16;
    if ( v16 >= 0 )
    {
      v16 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v18, v17, v19, *v15);
      v3 = v16;
      if ( v16 >= 0 )
      {
        *(_QWORD *)(*((_QWORD *)this[49] + 49) + 120LL) = *v15;
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v24, v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v3 = 0;
        goto LABEL_26;
      }
      v20 = 1548LL;
    }
    else
    {
      v20 = 1547LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
LABEL_26:
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::~InitializeMessageServiceEventsSourceActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)&v24);
  return v3;
}
