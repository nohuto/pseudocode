/*
 * XREFs of ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 * Callers:
 *     asm_AudioServerInitializeStream
 *     AudioServerInitialize
 * Callees:
 *     ??$MakeAndInitialize@VCVADServer@@V1@PEAUIAudioProcess@@AEAPEBGAEAW4_AUDCLNT_SHAREMODE@@AEAKAEAPEBUtWAVEFORMATEX@@AEAPEBU_GUID@@AEAPEAUVadServerSettings@@AEAPEAPEAGAEAPEAUIProcessSubmixProxy@@@Details@WRL@Microsoft@@YAJPEAPEAVCVADServer@@$$QEAPEAUIAudioProcess@@AEAPEBGAEAW4_AUDCLNT_SHAREMODE@@AEAKAEAPEBUtWAVEFORMATEX@@AEAPEBU_GUID@@AEAPEAUVadServerSettings@@AEAPEAPEAGAEAPEAUIProcessSubmixProxy@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCVADServer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?CancelADGTerminationTimer@CAudioDGProcess@@QEAAXXZ
 *     ?CheckADGStatus@CAudioDGProcess@@QEAAJXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?InstantiateADG@CAudioDGProcess@@QEAAJXZ
 *     ?IsProcessAllowed@@YAHKPEBG@Z
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartADGTerminationTimer@CAudioDGProcess@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall AudioServerInitialize_Internal(
        void *a1,
        unsigned __int16 *a2,
        enum _AUDCLNT_SHAREMODE a3,
        int a4,
        const struct tWAVEFORMATEX *a5,
        const struct _GUID *a6,
        GUID *a7,
        unsigned __int16 **a8,
        struct IProcessSubmixProxy *a9,
        void **a10)
{
  struct IProcessSubmixProxy *v12; // r14
  void **v13; // r15
  struct IAudioProcess *v14; // rax
  _TP_TIMER **v15; // rsi
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v17; // edi
  struct AudioSrvTelemetryProvider *v18; // rax
  struct IAudioProcess *v19; // rax
  _TP_TIMER **v20; // rsi
  _TP_TIMER *v21; // rbx
  unsigned int v22; // edi
  struct AudioSrvTelemetryProvider *v23; // rax
  LPCRITICAL_SECTION v24; // rbx
  CAudioDGProcess *v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  LPCRITICAL_SECTION v28; // rdi
  bool v29; // zf
  __int64 (__fastcall *v30)(struct IAudioPolicyManager *, void *, struct IAudioProcess **); // rbx
  int v31; // eax
  int v32; // edi
  LPCRITICAL_SECTION v33; // rbx
  DWORD v34; // eax
  LPCRITICAL_SECTION v35; // rbx
  unsigned int (__fastcall *v36)(struct IProcessSubmixProxy *); // rdi
  int v37; // ebx
  LPCRITICAL_SECTION v38; // rbx
  int v39; // eax
  LPCRITICAL_SECTION v40; // rbx
  _RTL_CRITICAL_SECTION *v41; // rax
  _RTL_CRITICAL_SECTION *v43; // [rsp+50h] [rbp-81h] BYREF
  char v44; // [rsp+59h] [rbp-78h]
  struct IAudioProcess *v45; // [rsp+60h] [rbp-71h] BYREF
  struct IAudioProcess *v46; // [rsp+68h] [rbp-69h] BYREF
  void *v47; // [rsp+70h] [rbp-61h] BYREF
  void *v48; // [rsp+78h] [rbp-59h] BYREF
  struct IProcessSubmixProxy *v49; // [rsp+80h] [rbp-51h] BYREF
  unsigned __int16 **v50; // [rsp+88h] [rbp-49h] BYREF
  IID *v51; // [rsp+90h] [rbp-41h] BYREF
  const struct tWAVEFORMATEX *v52; // [rsp+98h] [rbp-39h] BYREF
  unsigned __int16 *v53; // [rsp+A0h] [rbp-31h] BYREF
  IID v54; // [rsp+A8h] [rbp-29h]
  GUID ActivityId; // [rsp+B8h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+47h]
  enum _AUDCLNT_SHAREMODE v57; // [rsp+130h] [rbp+5Fh] BYREF
  int v58; // [rsp+138h] [rbp+67h] BYREF

  v58 = a4;
  v57 = a3;
  v53 = a2;
  v52 = a5;
  v51 = a7;
  v50 = a8;
  v12 = a9;
  v49 = a9;
  v13 = a10;
  v54 = *a7;
  ActivityId = *a7;
  EtwEventActivityIdControl(4u, &ActivityId);
  v48 = 0LL;
  v47 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v14 = (struct IAudioProcess *)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = (_TP_TIMER **)v14;
    v46 = v14;
    if ( v14 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
      v17 = g_AudioSrvWatchDogTimerInMs;
      v18 = AudioSrvTelemetryProvider::Instance();
      v14 = (struct IAudioProcess *)CWatchdogTimer<1>::CWatchdogTimer<1>(
                                      v15,
                                      *((_TP_TIMER **)v18 + 1),
                                      v17,
                                      (_TP_TIMER *)L"AudioServerInitialize_Internal",
                                      pftDueTime);
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v48, v14);
  }
  else
  {
    v19 = (struct IAudioProcess *)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v20 = (_TP_TIMER **)v19;
    v46 = v19;
    if ( v19 )
    {
      v21 = (_TP_TIMER *)g_AudioHealthMonitor;
      v22 = g_AudioSrvWatchDogTimerInMs;
      v23 = AudioSrvTelemetryProvider::Instance();
      v19 = (struct IAudioProcess *)CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
                                      v20,
                                      *((_TP_TIMER **)v23 + 1),
                                      v22,
                                      (_TP_TIMER *)L"AudioServerInitialize_Internal",
                                      v21);
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v47, v19);
  }
  *v13 = 0LL;
  v24 = g_ADGProcess;
  EnterCriticalSection(g_ADGProcess);
  v43 = v24;
  if ( ++LODWORD(v24[1].DebugInfo) == 1 )
  {
    CAudioDGProcess::CancelADGTerminationTimer(v24);
    CAudioDGProcess::InstantiateADG((CAudioDGProcess *)v24);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v43);
  v44 = 1;
  v26 = CAudioDGProcess::CheckADGStatus(v25);
  v27 = v26;
  if ( v26 >= 0 )
  {
    v45 = 0LL;
    v30 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, void *, struct IAudioProcess **))(*(_QWORD *)g_PolicyManager
                                                                                                  + 32LL);
    wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v45);
    v31 = v30(g_PolicyManager, a1, &v45);
    v32 = v31;
    if ( v31 >= 0 )
    {
      v34 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v45 + 40LL))(v45);
      if ( (unsigned int)IsProcessAllowed(v34, a2) )
      {
        if ( !v12
          || (v36 = *(unsigned int (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v12 + 200LL),
              v37 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v45 + 48LL))(v45),
              v36(v12) == v37) )
        {
          v46 = v45;
          v39 = Microsoft::WRL::Details::MakeAndInitialize<CVADServer,CVADServer,IAudioProcess *,unsigned short const * &,enum _AUDCLNT_SHAREMODE &,unsigned long &,tWAVEFORMATEX const * &,_GUID const * &,VadServerSettings * &,unsigned short * * &,IProcessSubmixProxy * &>(
                  (CVADServer **)&v43,
                  &v46,
                  &v53,
                  (unsigned int *)&v57,
                  (unsigned int *)&v58,
                  &v52,
                  &a6,
                  &v51,
                  &v50,
                  &v49,
                  0LL);
          v32 = v39;
          if ( v39 >= 0 )
          {
            v41 = v43;
            v43 = 0LL;
            *v13 = v41;
            wil::com_ptr_t<CVADServer,wil::err_returncode_policy>::~com_ptr_t<CVADServer,wil::err_returncode_policy>((volatile signed __int64 **)&v43);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
            v27 = 0;
            goto LABEL_33;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2675LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)(unsigned int)v39);
          wil::com_ptr_t<CVADServer,wil::err_returncode_policy>::~com_ptr_t<CVADServer,wil::err_returncode_policy>((volatile signed __int64 **)&v43);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
          v40 = g_ADGProcess;
          EnterCriticalSection(g_ADGProcess);
          v46 = (struct IAudioProcess *)v40;
          v29 = LODWORD(v40[1].DebugInfo)-- == 1;
          if ( v29 )
          {
            CAudioDGProcess::StartADGTerminationTimer((CAudioDGProcess *)v40);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v46);
          goto LABEL_18;
        }
        v32 = -2147024891;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2671LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)0x80070005LL);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
        v38 = g_ADGProcess;
        EnterCriticalSection(g_ADGProcess);
        v43 = v38;
        v29 = LODWORD(v38[1].DebugInfo)-- == 1;
        if ( v29 )
        {
          CAudioDGProcess::StartADGTerminationTimer((CAudioDGProcess *)v38);
        }
      }
      else
      {
        v32 = -2147024891;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2669LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)0x80070005LL);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
        v35 = g_ADGProcess;
        EnterCriticalSection(g_ADGProcess);
        v43 = v35;
        v29 = LODWORD(v35[1].DebugInfo)-- == 1;
        if ( v29 )
        {
          CAudioDGProcess::StartADGTerminationTimer((CAudioDGProcess *)v35);
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2667LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)v31);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v45);
      v33 = g_ADGProcess;
      EnterCriticalSection(g_ADGProcess);
      v43 = v33;
      v29 = LODWORD(v33[1].DebugInfo)-- == 1;
      if ( v29 )
      {
        CAudioDGProcess::StartADGTerminationTimer((CAudioDGProcess *)v33);
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v43);
LABEL_18:
    v27 = v32;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2663LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)(unsigned int)v26);
  v28 = g_ADGProcess;
  EnterCriticalSection(g_ADGProcess);
  v43 = v28;
  v29 = LODWORD(v28[1].DebugInfo)-- == 1;
  if ( v29 )
  {
    CAudioDGProcess::StartADGTerminationTimer((CAudioDGProcess *)v28);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v43);
LABEL_33:
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v47);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v48);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v27;
}
