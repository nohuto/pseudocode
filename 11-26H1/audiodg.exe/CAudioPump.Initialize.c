/*
 * XREFs of ?Initialize@CAudioPump@@IEAAJIKPEAUIAudioProcessRT@@PEAUIAudioEndpointRT@@PEAUICrossProcessEventManager@@@Z
 * Callers:
 *     ?CreateInstance@CAudioPump@@SAJPEAPEAUIAudioPump@@IKPEAUIAudioProcessRT@@PEAUIAudioEndpointRT@@PEAUICrossProcessEventManager@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?IsOffload@CAudioPump@@QEAA_NXZ
 *     ?IsTimerRequired@CAudioPump@@AEAA_NI@Z
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAudioPump::Initialize(
        CAudioPump *this,
        int a2,
        unsigned int a3,
        struct IAudioProcessRT *a4,
        struct IAudioEndpointRT *a5,
        struct ICrossProcessEventManager *a6)
{
  struct IAudioProcessRT *v6; // rdi
  _RTL_CRITICAL_SECTION *v10; // rbx
  unsigned int LastError; // ebx
  __int64 v12; // rdx
  struct IAudioEndpointRT *v13; // r12
  int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  signed int event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // eax
  signed int v21; // eax
  int v22; // eax
  signed int v23; // eax
  int v24; // eax
  signed __int32 v25; // eax
  const char *v26; // r9
  __int64 (__fastcall *v27)(CAudioPump *); // rax
  __int64 v28; // rbx
  __int64 v29; // rbx
  int v30; // eax
  int v31; // eax
  struct ICrossProcessEventManager *v32; // r15
  __int64 (__fastcall *v33)(struct ICrossProcessEventManager *, char *); // rdi
  int v34; // eax
  signed int v35; // eax
  signed int v36; // eax
  __int64 (__fastcall *v37)(struct ICrossProcessEventManager *, char *); // rdi
  int v38; // eax
  signed int v39; // eax
  HANDLE WaitableTimer; // rax
  const char *v41; // r9
  __int64 *v43; // [rsp+48h] [rbp-49h] BYREF
  __int64 v44; // [rsp+50h] [rbp-41h] BYREF
  int *v45; // [rsp+58h] [rbp-39h] BYREF
  int v46; // [rsp+60h] [rbp-31h] BYREF
  DWORD pcbData; // [rsp+64h] [rbp-2Dh] BYREF
  DWORD pdwType; // [rsp+68h] [rbp-29h] BYREF
  int v49; // [rsp+6Ch] [rbp-25h] BYREF
  ULONG ActualResolution; // [rsp+70h] [rbp-21h] BYREF
  int v51; // [rsp+74h] [rbp-1Dh]
  _RTL_CRITICAL_SECTION *v52; // [rsp+78h] [rbp-19h] BYREF
  _RTL_CRITICAL_SECTION *v53; // [rsp+80h] [rbp-11h] BYREF
  int **v54; // [rsp+88h] [rbp-9h] BYREF
  __int64 v55; // [rsp+90h] [rbp-1h] BYREF
  char v56; // [rsp+98h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+4Fh]
  unsigned int pvData; // [rsp+E8h] [rbp+57h] BYREF
  unsigned int v59; // [rsp+F8h] [rbp+67h]
  struct IAudioProcessRT *v60; // [rsp+100h] [rbp+6Fh]

  v60 = a4;
  v59 = a3;
  v6 = a4;
  v10 = (_RTL_CRITICAL_SECTION *)((char *)this + 128);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  v53 = v10;
  if ( *((_BYTE *)this + 72) )
  {
    LastError = -2005139440;
    v12 = 104LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
      (const char *)LastError);
    goto LABEL_88;
  }
  if ( (a2 & 0xFFFFFFF0) != 0 )
  {
    v12 = 107LL;
LABEL_5:
    LastError = -2147024809;
    goto LABEL_6;
  }
  if ( !a3 )
  {
    v12 = 108LL;
    goto LABEL_5;
  }
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 2) != 0 )
    {
      v12 = 114LL;
      goto LABEL_5;
    }
  }
  else if ( (a2 & 2) == 0 )
  {
    v12 = (a2 & 1u) + 112;
    goto LABEL_5;
  }
  *((_WORD *)this + 37) = 0;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_WORD *)this + 2340) = 0;
  v43 = 0LL;
  v13 = a5;
  v14 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, __int64 **))a5->lpVtbl->QueryInterface)(
          a5,
          &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
          &v43);
  LastError = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      130LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
      (const char *)(unsigned int)v14);
LABEL_16:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v43);
    goto LABEL_88;
  }
  v44 = 0LL;
  v15 = ((__int64 (__fastcall *)(struct IAudioEndpointRT *, GUID *, __int64 *))v13->lpVtbl->QueryInterface)(
          v13,
          &GUID_d4952f5a_a0b2_4cc4_8b82_9358488dd8ac,
          &v44);
  LastError = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      134LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
      (const char *)(unsigned int)v15);
LABEL_19:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v44);
    goto LABEL_16;
  }
  v45 = 0LL;
  v16 = *v43;
  v54 = &v45;
  v55 = 0LL;
  v56 = 1;
  LastError = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v16 + 24))(v43, &v55);
  wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v54);
  if ( (LastError & 0x80000000) != 0 )
  {
    v17 = LastError;
    v18 = 138LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
      (const char *)v17);
LABEL_23:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v45,
      0LL);
    goto LABEL_19;
  }
  v19 = (*(__int64 (__fastcall **)(__int64 *, char *))(*v43 + 40))(v43, (char *)this + 224);
  LastError = v19;
  if ( v19 < 0 )
  {
    v17 = (unsigned int)v19;
    v18 = 141LL;
    goto LABEL_22;
  }
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((wil::details **)this + 33, 0);
  LastError = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v17 = (unsigned int)event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
    v18 = 144LL;
    goto LABEL_22;
  }
  v21 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          (wil::details **)this + 35,
          1);
  LastError = v21;
  if ( v21 < 0 )
  {
    v17 = (unsigned int)v21;
    v18 = 147LL;
    goto LABEL_22;
  }
  v46 = 0;
  v51 = a2 & 4;
  if ( (a2 & 4) != 0 && (a2 & 2) != 0 )
  {
    v46 = 1;
  }
  else
  {
    v22 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v44 + 40LL))(v44, &v46);
    LastError = v22;
    if ( v22 < 0 )
    {
      v17 = (unsigned int)v22;
      v18 = 159LL;
      goto LABEL_22;
    }
    if ( !v46 )
    {
      EnterCriticalSection(&CAudioPump::s_AudioPumpTimerResolutionCountLock);
      v52 = &CAudioPump::s_AudioPumpTimerResolutionCountLock;
      v25 = _InterlockedIncrement(&CAudioPump::s_AudioPumpTimerResolutionCount);
      *((_BYTE *)this + 73) = 1;
      if ( v25 == 1 )
      {
        ActualResolution = 0;
        if ( NtSetTimerResolution(0x2710u, 1u, &ActualResolution) < 0 )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xB9,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
            v26);
        }
      }
      CSAutoLock<1>::~CSAutoLock<1>(&v52);
      goto LABEL_45;
    }
  }
  v23 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          (wil::details **)this + 39,
          0);
  LastError = v23;
  if ( v23 < 0 )
  {
    v17 = (unsigned int)v23;
    v18 = 166LL;
    goto LABEL_22;
  }
  v24 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v43 + 56))(v43, *((_QWORD *)this + 39));
  LastError = v24;
  if ( v24 < 0 )
  {
    v17 = (unsigned int)v24;
    v18 = 167LL;
    goto LABEL_22;
  }
  v6 = v60;
LABEL_45:
  v27 = CAudioPump::InputPumpWorkRoutine;
  if ( (a2 & 1) == 0 )
  {
    v27 = CAudioPump::OutputPumpWorkRoutine;
  }
  *((_QWORD *)this + 27) = v27;
  *((_QWORD *)this + 13) = v59;
  v28 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(struct IAudioProcessRT *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  if ( v28 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  *((float *)this + 28) = (float)v45[2] / (float)*((unsigned __int16 *)v45 + 6);
  v29 = *((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = v13;
  ((void (__fastcall *)(struct IAudioEndpointRT *))v13->lpVtbl->AddRef)(v13);
  if ( v29 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  pvData = 0;
  pcbData = 4;
  pdwType = 0;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio\\Parameters",
          L"AudioDGCPUPercentMax",
          0x10u,
          &pdwType,
          &pvData,
          &pcbData) )
  {
    v30 = pvData;
    if ( pvData >= 0xA )
    {
      if ( pvData <= 0x5A )
      {
LABEL_59:
        *((_QWORD *)this + 44) = (unsigned int)(int)(float)((float)(int)(*((_QWORD *)this + 13) * v30) / 100.0);
        goto LABEL_60;
      }
      v30 = 90;
    }
    else
    {
      v30 = 10;
    }
    pvData = v30;
    goto LABEL_59;
  }
LABEL_60:
  if ( !*((_QWORD *)this + 44) )
  {
    *((_QWORD *)this + 44) = (unsigned int)(int)(float)((float)(int)*((_QWORD *)this + 13) * 0.40000001);
  }
  pcbData = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio\\Parameters",
          L"DeadlineDurationThreshold",
          0x10u,
          &pdwType,
          &pvData,
          &pcbData) )
  {
    *((_QWORD *)this + 55) = 10000 * pvData;
  }
  v49 = 0;
  v31 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v44 + 32LL))(v44, &v49);
  LastError = v31;
  if ( v31 < 0 )
  {
    v17 = (unsigned int)v31;
    v18 = 253LL;
    goto LABEL_22;
  }
  if ( v51 && ((a2 & 1) != 0 && *((_QWORD *)this + 39) && v49 == 1 || (a2 & 2) != 0) )
  {
    v32 = a6;
    v33 = *(__int64 (__fastcall **)(struct ICrossProcessEventManager *, char *))(*(_QWORD *)a6 + 32LL);
    wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)this + 51);
    v34 = v33(v32, (char *)this + 408);
    LastError = v34;
    if ( v34 < 0 )
    {
      v17 = (unsigned int)v34;
      v18 = 264LL;
      goto LABEL_22;
    }
    *((_BYTE *)this + 4680) = 1;
    *((_DWORD *)this + 1189) = 1;
    if ( (a2 & 2) != 0 )
    {
      v35 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
              (wil::details **)this + 52,
              0);
      LastError = v35;
      if ( v35 < 0 )
      {
        v17 = (unsigned int)v35;
        v18 = 277LL;
        goto LABEL_22;
      }
      v36 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
              (wil::details **)this + 54,
              0);
      LastError = v36;
      if ( v36 < 0 )
      {
        v17 = (unsigned int)v36;
        v18 = 281LL;
        goto LABEL_22;
      }
      v37 = *(__int64 (__fastcall **)(struct ICrossProcessEventManager *, char *))(*(_QWORD *)v32 + 32LL);
      wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)this + 53);
      v38 = v37(v32, (char *)this + 424);
      LastError = v38;
      if ( v38 < 0 )
      {
        v17 = (unsigned int)v38;
        v18 = 285LL;
        goto LABEL_22;
      }
      v39 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
              (wil::details **)this + 36,
              0);
      LastError = v39;
      if ( v39 < 0 )
      {
        v17 = (unsigned int)v39;
        v18 = 289LL;
        goto LABEL_22;
      }
    }
  }
  if ( CAudioPump::IsTimerRequired(this, a2) )
  {
    WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 0, 0x1F0003u);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 37,
      WaitableTimer);
    if ( ((*((_QWORD *)this + 37) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x12A,
                    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
                    v41);
      goto LABEL_23;
    }
  }
  if ( CAudioPump::IsOffload(this) )
  {
    _InterlockedExchange((volatile __int32 *)this + 84, 0);
  }
  *((_BYTE *)this + 72) = 1;
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v45,
    0LL);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v44);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v43);
  LastError = 0;
LABEL_88:
  CSAutoLock<1>::~CSAutoLock<1>(&v53);
  return LastError;
}
