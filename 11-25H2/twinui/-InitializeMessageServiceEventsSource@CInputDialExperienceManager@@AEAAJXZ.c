/*
 * XREFs of ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x1800347E0
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18006B140 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180034F60 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003563C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x1800357CC (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180035DD4 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035F00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180035F20 (-reset@-$shared_object@V-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006B2F4 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x1800C2EE8 (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z.c)
 *     ?StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1800FF40C (-StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXX.c)
 *     ??1?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180109610 (--1-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18010EAE4 (--1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEBK@Z @ 0x18022BDD8 (--$_Emplace_reallocate@AEBK@-$vector@KV-$allocator@K@std@@@std@@AEAAPEAKQEAKAEBK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int *v9; // rdx
  CImmersiveWindowMessageService *v11; // rdi
  __int64 (__fastcall *v12)(CImmersiveWindowMessageService *, GUID *, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rcx
  HWND *v15; // rdi
  int v16; // eax
  unsigned int v17; // edx
  CInputDialExperienceManager *v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // rdx
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  void **v23; // [rsp+40h] [rbp-C0h] BYREF
  char v24[272]; // [rsp+48h] [rbp-B8h] BYREF
  char v25[8]; // [rsp+158h] [rbp+58h] BYREF
  char v26[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v23);
  v23 = &InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StartActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)&v23);
  v2 = CInputDialExperienceManager::EnsureWindowMessageService((CInputDialExperienceManager *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x600,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    for ( i = (unsigned int *)&unk_1804168D8; i != (unsigned int *)&unk_18041690C; ++i )
    {
      v21 = 0;
      v5 = this[65];
      v6 = (struct IImmersiveWindowMessageNotification *)((unsigned __int64)(this + 7) & -(__int64)(this != 0LL));
      v7 = *i;
      if ( *(__int64 (__fastcall **)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v5 + 24LL) == CImmersiveWindowMessageService::Register )
        v8 = CImmersiveWindowMessageService::Register(v5, v7, v6, &v21);
      else
        v8 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v5 + 24LL))(
               v5,
               v7,
               v6,
               &v21);
      v3 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x605,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v8);
LABEL_11:
        v23 = &InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::`vftable';
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v23);
        wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v26);
        wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v25);
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>(v24);
        return v3;
      }
      v9 = (unsigned int *)this[67];
      if ( v9 == (unsigned int *)this[68] )
      {
        std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>(this + 66, v9, &v21);
      }
      else
      {
        *v9 = v21;
        this[67] = (CImmersiveWindowMessageService *)((char *)this[67] + 4);
      }
    }
    v22 = 0LL;
    v11 = this[65];
    v12 = **(__int64 (__fastcall ***)(CImmersiveWindowMessageService *, GUID *, __int64 *))v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v13 = v12(v11, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc, &v22);
    v3 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60A,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
      v14 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      goto LABEL_11;
    }
    v15 = (HWND *)(this + 69);
    v16 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v22 + 32LL))(v22, (char *)this + 552);
    v3 = v16;
    if ( v16 >= 0 )
    {
      v16 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v18, v17, v19, *v15);
      v3 = v16;
      if ( v16 >= 0 )
      {
        *(_QWORD *)(*((_QWORD *)this[49] + 49) + 120LL) = *v15;
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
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
      (void *)v20,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
LABEL_26:
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::~InitializeMessageServiceEventsSourceActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)&v23);
  return v3;
}
