/*
 * XREFs of ?Initialize@CComposition@@MEAAJXZ
 * Callers:
 *     ?Create@CGlobalComposition@@SAJPEAVCTransport@@PEAVCConnection@@PEAPEAVCComposition@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??0CColorBrush@@QEAA@PEAVCComposition@@AEBU_D3DCOLORVALUE@@@Z
 *     ??0CDefaultClock@@QEAA@XZ
 *     ??0CPreComputeContext@@QEAA@XZ
 *     ??0CRenderTargetManager@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCSceneResourceManager@@U?$default_delete@VCSceneResourceManager@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??2CColorBrush@@SAPEAX_K@Z
 *     ??4?$com_ptr_t@VCComputeScribble@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCComputeScribble@@@Z
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ??R?$default_delete@VCMeshCacheManager@@@std@@QEBAXPEAVCMeshCacheManager@@@Z
 *     ??R?$default_delete@VCPreComputeContext@@@std@@QEBAXPEAVCPreComputeContext@@@Z
 *     ??R?$default_delete@VCSuperWetInkManager@@@std@@QEBAXPEAVCSuperWetInkManager@@@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?Create@CEffectCompilationService@@SAJPEAXPEAPEAV1@@Z
 *     ?Create@CExpressionManager@@SAJPEAPEAV1@@Z
 *     ?Create@CGlobalInputManager@@SAJPEAVCComposition@@PEAPEAVCInputManager@@@Z
 *     ?Create@CGlobalManipulationManager@@SAJPEAVCComposition@@PEAPEAVCManipulationManager@@@Z
 *     ?Create@CGlobalSurfaceManager@@SAJPEAPEAX0PEAPEAVCSurfaceManager@@@Z
 *     ?Create@CMessageConversationHost@@SAJPEAUIMessageSession@@PEAPEAUIDwmMessageConversationHost@@@Z
 *     ?Create@CSceneResourceManager@@SAJPEAVCComposition@@PEAPEAV1@@Z
 *     ?Create@DataProviderManager@@SAJPEAUIMessageSession@@PEAPEAV1@@Z
 *     ?Initialize@CDisplayManager@@IEAAJXZ
 *     ?Initialize@CScheduler@@QEAAXPEAUIMessageLoopExtensions@@PEAX11@Z
 *     ?InitializeObjectCaches@CThreadContext@@SAJXZ
 *     ?InternalRelease@?$ComPtr@VDataProviderManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterMonitorPowerNotification@CComposition@@IEAAJXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CComposition::Initialize(CComposition *this)
{
  signed __int32 event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // eax
  DWORD v3; // ebx
  struct IMessageSession **v4; // r15
  __int64 (__fastcall *v5)(CComposition *, char *); // rbx
  struct IMessageSession *v6; // rsi
  __int64 (__fastcall *v7)(struct IMessageSession *, char *); // rdi
  CDisplayManager *v8; // rcx
  CRenderTargetManager *v9; // rax
  CRenderTargetManager *v10; // rax
  CDefaultClock *v11; // rax
  CDefaultClock *v12; // rax
  void *v13; // rax
  CPreComputeContext *v14; // rax
  __int64 v15; // rcx
  CPreComputeContext *v16; // rbx
  CPreComputeContext *v17; // rax
  void **v18; // rdx
  void *v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  CSuperWetInkManager *v22; // rdx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rbx
  _QWORD *v26; // rax
  void **v27; // rdx
  __int64 v28; // rdx
  ULONG v29; // r8d
  CColorBrush *v30; // rax
  CColorBrush *v31; // rax
  unsigned int v33; // [rsp+20h] [rbp-30h]
  struct _D3DCOLORVALUE v34; // [rsp+30h] [rbp-20h] BYREF
  char v35; // [rsp+40h] [rbp-10h]
  struct IMessageLoopExtensions *v36; // [rsp+48h] [rbp-8h] BYREF

  *(_QWORD *)&v34.r = 0LL;
  v36 = 0LL;
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((wil::details **)this + 805, 1);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v33 = 303;
    goto LABEL_52;
  }
  v4 = (struct IMessageSession **)((char *)this + 5720);
  v5 = *(__int64 (__fastcall **)(CComposition *, char *))(*(_QWORD *)this + 96LL);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 715);
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = v5(this, (char *)this + 5720);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v33 = 306;
    goto LABEL_52;
  }
  v6 = *v4;
  v7 = *(__int64 (__fastcall **)(struct IMessageSession *, char *))(*(_QWORD *)*v4 + 40LL);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 716);
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = v7(v6, (char *)this + 5728);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v33 = 309;
    goto LABEL_52;
  }
  CDisplayManager::Initialize(v8);
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CThreadContext::InitializeObjectCaches();
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v33 = 316;
    goto LABEL_52;
  }
  v9 = (CRenderTargetManager *)operator new(0x2F8uLL);
  if ( v9 )
  {
    v10 = CRenderTargetManager::CRenderTargetManager(v9);
  }
  else
  {
    v10 = 0LL;
  }
  *((_QWORD *)this + 82) = v10;
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CGlobalSurfaceManager::Create((void **)&v34, (void **)&v36, (struct CSurfaceManager **)this + 83);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v33 = 324;
    goto LABEL_52;
  }
  v11 = (CDefaultClock *)operator new(0x60uLL);
  if ( v11 )
  {
    v12 = CDefaultClock::CDefaultClock(v11);
  }
  else
  {
    v12 = 0LL;
  }
  wil::com_ptr_t<CComputeScribble,wil::err_returncode_policy>::operator=(
    (__int64 *)this + 43,
    (void (__fastcall ***)(_QWORD))v12);
  wil::com_ptr_t<CComputeScribble,wil::err_returncode_policy>::operator=(
    (__int64 *)this + 44,
    *((void (__fastcall ****)(_QWORD))this + 43));
  v13 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 713) + 32LL))(*((_QWORD *)this + 713));
  CScheduler::Initialize((CComposition *)((char *)this + 232), v36, v13, *(void **)&v34.r, v36);
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CExpressionManager::Create((struct CExpressionManager **)this + 107);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v33 = 337;
    goto LABEL_52;
  }
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CGlobalInputManager::Create(this, (struct CInputManager **)this + 84);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v33 = 340;
    goto LABEL_52;
  }
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CGlobalManipulationManager::Create(this, (struct CManipulationManager **)this + 85);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v33 = 343;
    goto LABEL_52;
  }
  v14 = (CPreComputeContext *)operator new(0x608uLL);
  v16 = v14;
  if ( v14 )
  {
    memset_0(v14, 0, 0x608uLL);
    v17 = CPreComputeContext::CPreComputeContext(v16);
  }
  else
  {
    v17 = 0LL;
  }
  v18 = (void **)*((_QWORD *)this + 81);
  *((_QWORD *)this + 81) = v17;
  if ( v18 )
  {
    std::default_delete<CPreComputeContext>::operator()(v15, v18);
  }
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CMessageConversationHost::Create(*v4, (struct IDwmMessageConversationHost **)this + 803);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v33 = 348;
    goto LABEL_52;
  }
  Microsoft::WRL::ComPtr<DataProviderManager>::InternalRelease((volatile signed __int32 **)this + 804);
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = DataProviderManager::Create(*v4, (struct DataProviderManager **)this + 804);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v33 = 350;
    goto LABEL_52;
  }
  v19 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 713) + 32LL))(*((_QWORD *)this + 713));
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CEffectCompilationService::Create(v19, (struct CEffectCompilationService **)this + 86);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v33 = 355;
    goto LABEL_52;
  }
  v20 = operator new(0x58uLL);
  if ( v20 )
  {
    *v20 = 0LL;
    v20[1] = 0LL;
    v20[2] = 0LL;
    v20[3] = 0LL;
    v20[4] = 0LL;
    v20[5] = 0LL;
    v20[6] = 0LL;
    v20[7] = 0LL;
    v20[8] = 0LL;
    v20[9] = 0LL;
    v20[10] = 0LL;
  }
  else
  {
    v20 = 0LL;
  }
  v22 = (CSuperWetInkManager *)*((_QWORD *)this + 87);
  *((_QWORD *)this + 87) = v20;
  if ( v22 )
  {
    std::default_delete<CSuperWetInkManager>::operator()(v21, v22);
  }
  v23 = operator new(0x10uLL);
  v25 = v23;
  if ( v23 )
  {
    *v23 = 0LL;
    v23[1] = 0LL;
    v26 = std::_Allocate<16,std::_Default_allocate_traits>(0x38uLL);
    *v26 = v26;
    v26[1] = v26;
    v26[2] = v26;
    *((_WORD *)v26 + 12) = 257;
    *v25 = v26;
  }
  else
  {
    v25 = 0LL;
  }
  v27 = (void **)*((_QWORD *)this + 88);
  *((_QWORD *)this + 88) = v25;
  if ( v27 )
  {
    std::default_delete<CMeshCacheManager>::operator()(v24, v27);
  }
  *(_QWORD *)&v34.b = 0LL;
  *(_QWORD *)&v34.r = (char *)this + 712;
  v35 = 1;
  v3 = CSceneResourceManager::Create(this, (struct CSceneResourceManager **)&v34.b);
  wil::details::out_param_t<std::unique_ptr<CSceneResourceManager>>::~out_param_t<std::unique_ptr<CSceneResourceManager>>((__int64)&v34);
  if ( (v3 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x16Bu, 0LL);
    return v3;
  }
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CComposition::RegisterMonitorPowerNotification((wil::details **)this, v28, v29);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v33 = 366;
LABEL_52:
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      0LL,
      0,
      event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z,
      v33,
      0LL);
    return v3;
  }
  v30 = (CColorBrush *)CColorBrush::operator new();
  if ( v30 )
  {
    *(struct _D3DCOLORVALUE *)&v34.r = (struct _D3DCOLORVALUE)_mm_load_si128((const __m128i *)&_xmm);
    v31 = CColorBrush::CColorBrush(v30, this, &v34);
  }
  else
  {
    v31 = 0LL;
  }
  wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)this + 95, (__int64)v31);
  *((_QWORD *)this + 791) = 0LL;
  *((_DWORD *)this + 1584) = 1065353216;
  *((_DWORD *)this + 1585) = 1053609165;
  *((_DWORD *)this + 1586) = 1065353216;
  *(_QWORD *)((char *)this + 6348) = 1065353216LL;
  *(_QWORD *)((char *)this + 6356) = 1053609165LL;
  *(_QWORD *)((char *)this + 6364) = 1056997505LL;
  *((_DWORD *)this + 1593) = 1053609165;
  *((_QWORD *)this + 797) = 1056997505LL;
  *((_DWORD *)this + 1596) = 1056997505;
  *((_DWORD *)this + 1597) = 1053609165;
  *((_BYTE *)this + 6505) = 1;
  return v3;
}
