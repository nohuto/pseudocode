/*
 * XREFs of ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??4?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInputDialExperienceManager@@@Z
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::StartDeviceListener(CInputDialExperienceManager *this)
{
  DWORD v2; // edx
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  int v7[2]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v8[272]; // [rsp+28h] [rbp-160h] BYREF
  volatile signed __int32 *v9; // [rsp+138h] [rbp-50h] BYREF
  _BYTE v10[48]; // [rsp+140h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"StartDeviceListenerActivity");
  *(_QWORD *)v7 = &InputDial::InputDialTelemetry::StartDeviceListenerActivity::`vftable';
  InputDial::InputDialTelemetry::StartDeviceListenerActivity::StartActivity((InputDial::InputDialTelemetry::StartDeviceListenerActivity *)v7);
  if ( !*((_BYTE *)this + 514) )
  {
    v3 = CInputDialExperienceManager::InitializeMessageServiceEventsSource((CImmersiveWindowMessageService **)this);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 702LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
      InputDial::InputDialTelemetry::StartDeviceListenerActivity::~StartDeviceListenerActivity((InputDial::InputDialTelemetry::StartDeviceListenerActivity *)v7);
      return v4;
    }
    v3 = CInputDialExperienceManager::InitializeDisplayChangeNotification(this);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 705LL;
      goto LABEL_6;
    }
    *((_BYTE *)this + 514) = 1;
    Microsoft::WRL::ComPtr<CInputDialExperienceManager>::operator=((volatile signed __int64 **)this + 63, (__int64)this);
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7, v2);
  *(_QWORD *)v7 = &InputDial::InputDialTelemetry::StartDeviceListenerActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v7);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v10);
  wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v9);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)v8);
  return 0LL;
}
