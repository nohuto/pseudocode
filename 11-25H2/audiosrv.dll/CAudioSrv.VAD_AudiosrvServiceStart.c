/*
 * XREFs of ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 * Callers:
 *     ?Initialize@CAudioSrv@@UEAAJJ@Z
 * Callees:
 *     ??$com_query_to@UIPolicyConfigInternal@@AEAV?$ComPtr@VCPolicyConfig@@@WRL@Microsoft@@@wil@@YAXAEAV?$ComPtr@VCPolicyConfig@@@WRL@Microsoft@@PEAPEAUIPolicyConfigInternal@@@Z
 *     ??$Initialize@USecurityPolicyEveryoneLocal@ServiceModuleBase@Internal@Windows@@$01UDefaultServerDescriptor@34@@ServiceModuleBase@Internal@Windows@@QEAAJEEEEPEAXK@Z
 *     ??$make_shared@VCVolumeUnit@@$$V@std@@YA?AV?$shared_ptr@VCVolumeUnit@@@0@XZ
 *     ??$make_wnf_subscription_state@W4_PO_STANDBY_AUDIO_POLICY@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4_PO_STANDBY_AUDIO_POLICY@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@W4_PO_STANDBY_AUDIO_POLICY@@@01@@Z
 *     ??$MakeAndInitialize@VCAudioResourceManager@@UIAudioResourceManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIAudioResourceManager@@@Z
 *     ??$MakeAndInitialize@VCCustomAudioEndpointResourceManagerCache@@UIEndpointResourceManagerProvider@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIEndpointResourceManagerProvider@@@Z
 *     ??$MakeAndInitialize@VCEndpointCharacteristicsCache@@UIEndpointCharacteristicsCache@@AEAPEAUIPolicyConfigInternal@@AEAPEAVEffectPackConfigurationManager@@AEAPEAUIEndpointResourceManagerProvider@@AEAPEBU_tlgProvider_t@@@Details@WRL@Microsoft@@YAJPEAPEAUIEndpointCharacteristicsCache@@AEAPEAUIPolicyConfigInternal@@AEAPEAVEffectPackConfigurationManager@@AEAPEAUIEndpointResourceManagerProvider@@AEAPEBU_tlgProvider_t@@@Z
 *     ??$MakeAndInitialize@VCSpatialAudioResourceManager@Sarm@@UISpatialAudioResourceManager@@AEAPEAUIAudioPolicyManager@@@Details@WRL@Microsoft@@YAJPEAPEAUISpatialAudioResourceManager@@AEAPEAUIAudioPolicyManager@@@Z
 *     ??$MakeAndInitialize@VCVolumeProvider@@UIVolumeProvider@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIVolumeProvider@@@Z
 *     ??$MakeAndInitialize@VEffectPackConfigurationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVEffectPackConfigurationManager@@@Z
 *     ??0CAudioHealthMonitor@@QEAA@K@Z
 *     ??0CPolicyConfig@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6AXAEBW4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@@Z@wistd@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Create@?$OutOfProcModuleBase@VSvcHostModule@Internal@Windows@@@Details@WRL@Microsoft@@SAAEAVSvcHostModule@Internal@Windows@@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?Initialize@AudioSessionManagerProvider@@YAJXZ
 *     ?InitializeDeviceGraphManager@@YAJXZ
 *     ?InitializeMulticastSessionManager@@YAJPEAPEAUIMulticastSessionManager@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIEndpointResourceManagerProvider@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIMulticastSessionManager@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VEffectPackConfigurationManager@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleScanForInstalledEffectPacks@EffectPackConfigurationManager@@QEAAJXZ
 *     ?ServerEndpointIsStarted@@YA_NPEBG@Z
 *     ?SetDBRange@CVolumeUnit@@QEAAXW4TAPERTYPE@@MMMN@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAudioSrv::VAD_AudiosrvServiceStart(CAudioSrv *this)
{
  wil::details *v2; // rax
  CPolicyConfig *v3; // rbx
  CPolicyConfig *v4; // rdi
  __int64 v5; // rdx
  signed int LastError; // ebx
  wil::details::in1diag3 *v7; // rcx
  __int64 *v9; // rdi
  struct IVolumeProvider *v10; // rcx
  unsigned int v11; // eax
  struct IPolicyConfigInternal *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // eax
  __int64 v16; // rcx
  void *v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // xmm6_8
  __int64 *v21; // rax
  __int64 v22; // rcx
  std::_Ref_count_base *v23; // rdx
  std::_Ref_count_base *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  AudioSessionManagerProvider *v27; // rcx
  _QWORD *v28; // rbx
  _TP_WORK *ThreadpoolWork; // rax
  LARGE_INTEGER v30; // rcx
  volatile int *v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  int wnf_subscription; // eax
  wil::details *v35; // rcx
  struct wil::details::wnf_subscription_state_base *v36; // rdx
  __int64 v37; // r9
  __int64 v38; // rdx
  RPC_STATUS v39; // eax
  int v40; // eax
  __int64 *v41; // rax
  int v42; // eax
  LPDWORD pdwType; // [rsp+20h] [rbp-E0h]
  PVOID pvData; // [rsp+28h] [rbp-D8h]
  unsigned int v45; // [rsp+40h] [rbp-C0h] BYREF
  wil::details *v46; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  struct IPolicyConfigInternal *v49; // [rsp+60h] [rbp-A0h] BYREF
  PSECURITY_DESCRIPTOR *p_SecurityDescriptor; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v51; // [rsp+70h] [rbp-90h]
  DWORD v52; // [rsp+78h] [rbp-88h] BYREF
  int v53[2]; // [rsp+80h] [rbp-80h] BYREF
  struct EffectPackConfigurationManager *v54; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v55[8]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v56[15]; // [rsp+98h] [rbp-68h] BYREF
  wchar_t String[32]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_8d79ed55255931a4755bb1ea7e19e384_Traceguids);
  }
  v2 = (wil::details *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v46 = v2;
  v4 = 0LL;
  if ( v2 )
  {
    memset_0(v2, 0, 0x58uLL);
    v4 = CPolicyConfig::CPolicyConfig(v3);
    v46 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>((void **)&v46);
  *(_QWORD *)v53 = 0LL;
  v46 = g_PolicyConfig;
  g_PolicyConfig = v4;
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v46);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v53);
  if ( !g_PolicyConfig )
  {
    v5 = 2134LL;
LABEL_9:
    LastError = -2147024882;
LABEL_10:
    v7 = retaddr;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      v7,
      v5,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
      (const char *)(unsigned int)LastError);
    return (unsigned int)LastError;
  }
  v9 = (__int64 *)((char *)this + 464);
  wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset((__int64 *)this + 58);
  LastError = Microsoft::WRL::Details::MakeAndInitialize<EffectPackConfigurationManager,EffectPackConfigurationManager,>((char **)this + 58);
  if ( LastError < 0 )
  {
    v5 = 2136LL;
    goto LABEL_10;
  }
  v45 = 0;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
         L"AudioHealthMonitorLimit",
         0x18u,
         0LL,
         &v45,
         &pcbData) )
  {
    v11 = 5;
    v45 = 5;
  }
  else
  {
    v11 = v45;
  }
  if ( v11 )
  {
    v12 = (struct IPolicyConfigInternal *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
    p_SecurityDescriptor = (PSECURITY_DESCRIPTOR *)v12;
    if ( v12 )
    {
      g_AudioHealthMonitor = (_FILETIME)CAudioHealthMonitor::CAudioHealthMonitor(v12, v45);
      if ( g_AudioHealthMonitor )
      {
        goto LABEL_21;
      }
    }
    else
    {
      g_AudioHealthMonitor = 0LL;
    }
    v5 = 2153LL;
    goto LABEL_9;
  }
LABEL_21:
  LastError = Microsoft::WRL::Details::MakeAndInitialize<CVolumeProvider,IVolumeProvider,>(v10);
  v7 = retaddr;
  if ( LastError < 0 )
  {
    v5 = 2158LL;
    goto LABEL_11;
  }
  if ( !g_pVolumeProvider )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(retaddr, 2159LL, v13, v14);
  }
  wil::com_ptr_t<IEndpointResourceManagerProvider,wil::err_returncode_policy>::reset();
  v15 = Microsoft::WRL::Details::MakeAndInitialize<CCustomAudioEndpointResourceManagerCache,IEndpointResourceManagerProvider,>(&g_CustomEndpointResourceManagerProvider);
  LastError = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      271LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\customaudioresourcemanagerprovider.cpp",
      (const char *)(unsigned int)v15);
    v5 = 2162LL;
    goto LABEL_10;
  }
  v49 = 0LL;
  wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset((__int64 *)&v49);
  wil::com_query_to<IPolicyConfigInternal,Microsoft::WRL::ComPtr<CPolicyConfig> &>(v16, (__int64)&v49);
  v17 = (void *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  v46 = (wil::details *)g_CustomEndpointResourceManagerProvider;
  v54 = (struct EffectPackConfigurationManager *)*v9;
  p_SecurityDescriptor = (PSECURITY_DESCRIPTOR *)v49;
  *(_QWORD *)v53 = v17;
  v18 = Microsoft::WRL::Details::MakeAndInitialize<CEndpointCharacteristicsCache,IEndpointCharacteristicsCache,IPolicyConfigInternal * &,EffectPackConfigurationManager * &,IEndpointResourceManagerProvider * &,_tlgProvider_t const * &>(
          v17,
          (struct IPolicyConfigInternal **)&p_SecurityDescriptor,
          &v54,
          &v46,
          (const struct _tlgProvider_t **)v53);
  LastError = v18;
  if ( v18 < 0 )
  {
    v19 = 2169LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
      (const char *)(unsigned int)v18);
LABEL_79:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v49);
    return (unsigned int)LastError;
  }
  v18 = EffectPackConfigurationManager::ScheduleScanForInstalledEffectPacks(*v9);
  LastError = v18;
  if ( v18 < 0 )
  {
    v19 = 2173LL;
    goto LABEL_32;
  }
  pcbData = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
          L"AudioSrvWatchDogTimerInMs",
          0x18u,
          0LL,
          &v45,
          &pcbData) )
  {
    g_AudioSrvWatchDogTimerInMs = v45;
  }
  memset_0(String, 0, sizeof(String));
  v52 = 64;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
          L"RenderStreamVolumeTaperPower",
          2u,
          0LL,
          String,
          &v52) )
  {
    *(double *)&v20 = _wtof(String);
    if ( *(double *)&v20 != 0.0 )
    {
      v21 = std::make_shared<CVolumeUnit,>(&p_SecurityDescriptor);
      v22 = *v21;
      v23 = (std::_Ref_count_base *)v21[1];
      *v21 = 0LL;
      v21[1] = 0LL;
      g_RenderStreamTaperTranslator = v22;
      v24 = qword_1801D6BB0;
      qword_1801D6BB0 = v23;
      if ( v24 )
      {
        std::_Ref_count_base::_Decref(v24);
      }
      if ( v51 )
      {
        std::_Ref_count_base::_Decref(v51);
      }
      CVolumeUnit::SetDBRange(g_RenderStreamTaperTranslator, (__int64)v23, -96.0, 0.0, SLODWORD(FLOAT_1_5), v20);
    }
  }
  pcbData = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
          L"UnrestrictedPerProcessLoopback",
          0x18u,
          0LL,
          &v45,
          &pcbData) )
  {
    g_UnrestrictedPerProcessLoopback = v45;
  }
  v18 = InitializeDeviceGraphManager(v25);
  LastError = v18;
  if ( v18 < 0 )
  {
    v19 = 2200LL;
    goto LABEL_32;
  }
  v18 = Microsoft::WRL::Details::MakeAndInitialize<CAudioResourceManager,IAudioResourceManager,>(v26);
  LastError = v18;
  if ( v18 < 0 )
  {
    v19 = 2202LL;
    goto LABEL_32;
  }
  v18 = AudioSessionManagerProvider::Initialize(v27);
  LastError = v18;
  if ( v18 < 0 )
  {
    v19 = 2207LL;
    goto LABEL_32;
  }
  v28 = g_pEndpointCharacteristicsCache;
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)CEndpointCharacteristicsCache::PopulateEndpointCharacteristicsCache,
                     g_pEndpointCharacteristicsCache,
                     0LL);
  v28[12] = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    SubmitThreadpoolWork(ThreadpoolWork);
  }
  p_SecurityDescriptor = (PSECURITY_DESCRIPTOR *)g_PolicyManager;
  v18 = Microsoft::WRL::Details::MakeAndInitialize<Sarm::CSpatialAudioResourceManager,ISpatialAudioResourceManager,IAudioPolicyManager * &>(
          v30,
          (__int64 *)&p_SecurityDescriptor);
  LastError = v18;
  if ( v18 < 0 )
  {
    v19 = 2210LL;
    goto LABEL_32;
  }
  wil::com_ptr_t<IMulticastSessionManager,wil::err_returncode_policy>::reset();
  v18 = InitializeMulticastSessionManager(&g_MulticastSessionManager, v31);
  LastError = v18;
  if ( v18 < 0 )
  {
    v19 = 2212LL;
    goto LABEL_32;
  }
  SecurityDescriptor = 0LL;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"D:(A;;GRGWGX;;;WD)(A;;GRGWGX;;;RC)(A;;GA;;;BA)(A;;GA;;;OW)(A;;GR;;;AC)(A;;GR;;;S-1-15-3-1024-1692970155-405489"
           "3335-185714091-3362601943-3526593181-1159816984-2199008581-497492991)",
          1u,
          &SecurityDescriptor,
          0LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x8A7,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
                  v33);
    goto LABEL_79;
  }
  if ( !SecurityDescriptor )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(retaddr, 2216LL, v32, v33);
  }
  p_SecurityDescriptor = &SecurityDescriptor;
  LOBYTE(v51) = 1;
  v56[0] = off_180175180;
  v56[1] = this;
  v56[13] = v56;
  v46 = 0LL;
  wnf_subscription = wil::details::make_wnf_subscription_state<enum _PO_STANDBY_AUDIO_POLICY>(
                       (__int64)retaddr,
                       (__int64)v55,
                       v32,
                       &v46);
  v35 = 0LL;
  if ( wnf_subscription >= 0 )
  {
    v35 = v46;
  }
  v46 = v35;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (wil::details **)this + 59,
    &v46);
  if ( v46 )
  {
    wil::details::delete_wnf_subscription_state(v46, v36);
  }
  wistd::function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>::~function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>((__int64)v55);
  if ( !*((_QWORD *)this + 59) )
  {
    LastError = -2147024882;
    v37 = 2147942414LL;
    v38 = 2232LL;
LABEL_78:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v38,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
      (const char *)v37);
    LocalFree(SecurityDescriptor);
    goto LABEL_79;
  }
  if ( ServerEndpointIsStarted(L"AudioClientRpc") )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_8d79ed55255931a4755bb1ea7e19e384_Traceguids);
    }
  }
  else
  {
    v39 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 0xAu, (RPC_WSTR)L"AudioClientRpc", SecurityDescriptor);
    LastError = v39 != 0 ? v39 | 0x80010000 : 0;
    if ( LastError < 0 )
    {
      v37 = (unsigned int)LastError;
      v38 = 2243LL;
      goto LABEL_78;
    }
  }
  LODWORD(pvData) = 0;
  LODWORD(pdwType) = 1234;
  v40 = RpcServerRegisterIf3(
          (__int64)&unk_18017DEE0,
          0LL,
          0LL,
          33LL,
          (__int64)pdwType,
          (__int64)pvData,
          (__int64)AudioSrvRpcIfCallback,
          (__int64)SecurityDescriptor);
  LastError = v40 != 0 ? v40 | 0x80010000 : 0;
  if ( LastError < 0 )
  {
    v37 = (unsigned int)LastError;
    v38 = 2250LL;
    goto LABEL_78;
  }
  *((_DWORD *)this + 25) = 1;
  v41 = Microsoft::WRL::Details::OutOfProcModuleBase<Windows::Internal::SvcHostModule>::Create();
  if ( !v41[6] )
  {
    byte_1801D6C40 = 1;
    byte_1801D6C30 = 0;
    qword_1801D6C28 = (__int64)&off_1801751A8;
    v41[6] = (__int64)&qword_1801D6C28;
  }
  v42 = Windows::Internal::ServiceModuleBase::Initialize<Windows::Internal::ServiceModuleBase::SecurityPolicyEveryoneLocal,2,Windows::Internal::DefaultServerDescriptor>((__int64)v41);
  LastError = v42;
  if ( v42 < 0 )
  {
    v37 = (unsigned int)v42;
    v38 = 2254LL;
    goto LABEL_78;
  }
  *((_DWORD *)this + 26) = 1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_8d79ed55255931a4755bb1ea7e19e384_Traceguids);
  }
  LocalFree(SecurityDescriptor);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v49);
  return 0LL;
}
