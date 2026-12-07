/*
 * XREFs of ?OnViewDestroyed@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1EM_ViewDestroyedActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?HideInHolographic@CToastCenterExperienceManager@@AEAAJXZ
 *     ?LookupToastQueue@CToastCenterExperienceManager@@AEAAJXZ
 *     ?reset@?$shared_object@V?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?StartActivity@EM_ViewDestroyedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CToastCenterExperienceManager::OnViewDestroyed(
        CToastCenterExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  LSTATUS ValueW; // eax
  unsigned int v7; // r9d
  bool v8; // zf
  unsigned int v9; // eax
  unsigned int pvData; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD pdwType[2]; // [rsp+50h] [rbp-B8h] BYREF
  void **v14; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v15[272]; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v16; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v17[48]; // [rsp+178h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v14,
    (__int64)"EM_ViewDestroyedActivity");
  v14 = &ToastCenterTelemetry::EM_ViewDestroyedActivity::`vftable';
  ToastCenterTelemetry::EM_ViewDestroyedActivity::StartActivity((ToastCenterTelemetry::EM_ViewDestroyedActivity *)&v14);
  if ( *((_QWORD *)this + 82) )
  {
    v3 = CToastCenterExperienceManager::HideInHolographic((CToastCenterExperienceManager *)((char *)this - 88));
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1333LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
      ToastCenterTelemetry::EM_ViewDestroyedActivity::~EM_ViewDestroyedActivity((volatile signed __int32 **)&v14);
      return v4;
    }
  }
  pdwType[0] = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
             L"AllowAutoAppRestartOnCrash",
             0x10000012u,
             pdwType,
             &pvData,
             &pcbData);
  if ( !ValueW )
  {
    if ( pdwType[0] == 4 )
    {
      if ( pvData <= 1 )
      {
        v8 = pvData == 1;
        goto LABEL_11;
      }
    }
    else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      ValueW = 0;
      v8 = (_WORD)pvData == 49;
LABEL_11:
      LOBYTE(ValueW) = v8;
      if ( !ValueW )
      {
        goto LABEL_16;
      }
    }
  }
  v9 = *((_DWORD *)this + 123);
  if ( v9 < 5 )
  {
    *((_DWORD *)this + 123) = v9 + 1;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
      L"AllowAutoAppRestartOnCrash",
      v7,
      (int *)&pcbData);
    v3 = CToastCenterExperienceManager::LookupToastQueue((CToastCenterExperienceManager *)((char *)this - 88));
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1346LL;
      goto LABEL_15;
    }
  }
LABEL_16:
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (ToastCenterTelemetry::EM_DisplaySettingsChangeActivity *)&v14,
    0);
  v14 = &ToastCenterTelemetry::EM_ViewDestroyedActivity::`vftable';
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v14);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v17);
  wil::details::shared_object<wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v16);
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
  return 0LL;
}
