/*
 * XREFs of ?Initialize@CComposition@@MEAAJXZ
 * Callers:
 *     ?Create@CGlobalComposition@@SAJPEAVCTransport@@PEAVCConnection@@PEAPEAVCComposition@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??0CDefaultClock@@QEAA@XZ
 *     ??0CPreComputeContext@@QEAA@XZ
 *     ??0CRenderTargetManager@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??2CCompositionSurfaceBitmap@@KAPEAX_K@Z
 *     ??4?$com_ptr_t@VCCompositionEnvironmentLight@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCompositionEnvironmentLight@@@Z
 *     ??4?$com_ptr_t@VCComputeScribble@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCComputeScribble@@@Z
 *     ??R?$default_delete@VCMeshCacheManager@@@std@@QEBAXPEAVCMeshCacheManager@@@Z
 *     ??R?$default_delete@VCPreComputeContext@@@std@@QEBAXPEAVCPreComputeContext@@@Z
 *     ??R?$default_delete@VCSceneResourceManager@@@std@@QEBAXPEAVCSceneResourceManager@@@Z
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
 *     ?CreateHolographicManager@@YAJPEAVCComposition@@PEAPEAUIHolographicManager@@@Z
 *     ?Initialize@CDisplayManager@@IEAAJXZ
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
  __int64 v13; // rax
  void *v14; // rcx
  void *v15; // rax
  CPreComputeContext *v16; // rax
  __int64 v17; // rcx
  CPreComputeContext *v18; // rbx
  CPreComputeContext *v19; // rax
  __int64 v20; // rdx
  void *v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // rcx
  CSuperWetInkManager *v24; // rdx
  __int64 *v25; // rax
  __int64 v26; // rcx
  __int64 *v27; // rbx
  __int64 v28; // rax
  _QWORD **v29; // rdx
  CSceneResourceManager *v30; // rdx
  ULONG v31; // r8d
  __int64 v32; // rcx
  char *v33; // rax
  unsigned int v35; // [rsp+20h] [rbp-40h]
  void *v36; // [rsp+30h] [rbp-30h] BYREF
  void *v37; // [rsp+38h] [rbp-28h] BYREF
  CSceneResourceManager **v38; // [rsp+40h] [rbp-20h]
  struct CSceneResourceManager *v39; // [rsp+48h] [rbp-18h] BYREF
  char v40; // [rsp+50h] [rbp-10h]

  v37 = 0LL;
  v36 = 0LL;
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((wil::details **)this + 806, 1);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v35 = 301;
    goto LABEL_57;
  }
  v4 = (struct IMessageSession **)((char *)this + 5728);
  v5 = *(__int64 (__fastcall **)(CComposition *, char *))(*(_QWORD *)this + 96LL);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 716);
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = v5(this, (char *)this + 5728);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v35 = 304;
    goto LABEL_57;
  }
  v6 = *v4;
  v7 = *(__int64 (__fastcall **)(struct IMessageSession *, char *))(*(_QWORD *)*v4 + 40LL);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 717);
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = v7(v6, (char *)this + 5736);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v35 = 307;
    goto LABEL_57;
  }
  CDisplayManager::Initialize(v8);
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CThreadContext::InitializeObjectCaches();
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v35 = 314;
    goto LABEL_57;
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
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CGlobalSurfaceManager::Create(&v37, &v36, (struct CSurfaceManager **)this + 83);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v35 = 322;
    goto LABEL_57;
  }
  v11 = (CDefaultClock *)operator new(0x50uLL);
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
  v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 714) + 32LL))(*((_QWORD *)this + 714));
  v14 = v36;
  *((_QWORD *)this + 37) = v13;
  v15 = v37;
  *((_QWORD *)this + 29) = v14;
  *((_QWORD *)this + 38) = v15;
  *((_QWORD *)this + 39) = *((_QWORD *)this + 35);
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CExpressionManager::Create((struct CExpressionManager **)this + 108);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v35 = 335;
    goto LABEL_57;
  }
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CGlobalInputManager::Create(this, (struct CInputManager **)this + 84);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v35 = 338;
    goto LABEL_57;
  }
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CGlobalManipulationManager::Create(this, (struct CManipulationManager **)this + 85);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v35 = 341;
    goto LABEL_57;
  }
  v16 = (CPreComputeContext *)operator new(0x658uLL);
  v18 = v16;
  if ( v16 )
  {
    memset_0(v16, 0, 0x658uLL);
    v19 = CPreComputeContext::CPreComputeContext(v18);
  }
  else
  {
    v19 = 0LL;
  }
  v20 = *((_QWORD *)this + 81);
  *((_QWORD *)this + 81) = v19;
  if ( v20 )
  {
    std::default_delete<CPreComputeContext>::operator()(v17, v20);
  }
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CreateHolographicManager(this, (struct IHolographicManager **)this + 88);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v35 = 347;
    goto LABEL_57;
  }
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CMessageConversationHost::Create(*v4, (struct IDwmMessageConversationHost **)this + 804);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v35 = 350;
    goto LABEL_57;
  }
  Microsoft::WRL::ComPtr<DataProviderManager>::InternalRelease((CDxHandleBitmapRealization **)this + 805);
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = DataProviderManager::Create(*v4, (struct DataProviderManager **)this + 805);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v35 = 352;
    goto LABEL_57;
  }
  v21 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 714) + 32LL))(*((_QWORD *)this + 714));
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CEffectCompilationService::Create(v21, (struct CEffectCompilationService **)this + 86);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v35 = 357;
    goto LABEL_57;
  }
  v22 = operator new(0x58uLL);
  if ( v22 )
  {
    *v22 = 0LL;
    v22[1] = 0LL;
    v22[2] = 0LL;
    v22[3] = 0LL;
    v22[4] = 0LL;
    v22[5] = 0LL;
    v22[6] = 0LL;
    v22[7] = 0LL;
    v22[8] = 0LL;
    v22[9] = 0LL;
    v22[10] = 0LL;
  }
  else
  {
    v22 = 0LL;
  }
  v24 = (CSuperWetInkManager *)*((_QWORD *)this + 87);
  *((_QWORD *)this + 87) = v22;
  if ( v24 )
  {
    std::default_delete<CSuperWetInkManager>::operator()(v23, v24);
  }
  v25 = (__int64 *)operator new(0x10uLL);
  v27 = v25;
  if ( v25 )
  {
    *v25 = 0LL;
    v25[1] = 0LL;
    v28 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
    *(_QWORD *)v28 = v28;
    *(_QWORD *)(v28 + 8) = v28;
    *(_QWORD *)(v28 + 16) = v28;
    *(_WORD *)(v28 + 24) = 257;
    *v27 = v28;
  }
  else
  {
    v27 = 0LL;
  }
  v29 = (_QWORD **)*((_QWORD *)this + 89);
  *((_QWORD *)this + 89) = v27;
  if ( v29 )
  {
    std::default_delete<CMeshCacheManager>::operator()(v26, v29);
  }
  v39 = 0LL;
  v38 = (CSceneResourceManager **)((char *)this + 720);
  v40 = 1;
  v3 = CSceneResourceManager::Create(this, &v39);
  if ( v40 )
  {
    v32 = (__int64)v38;
    v30 = *v38;
    *v38 = v39;
    if ( v30 )
    {
      std::default_delete<CSceneResourceManager>::operator()(v32, v30);
    }
  }
  if ( (v3 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x16Du, 0LL);
    return v3;
  }
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CComposition::RegisterMonitorPowerNotification((wil::details **)this, (__int64)v30, v31);
  v3 = event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v35 = 368;
LABEL_57:
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      0LL,
      0,
      event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z,
      v35,
      0LL);
    return v3;
  }
  v33 = (char *)CCompositionSurfaceBitmap::operator new();
  if ( v33 )
  {
    *((_DWORD *)v33 + 2) = 0;
    *((_QWORD *)v33 + 2) = 0LL;
    *((_QWORD *)v33 + 3) = this;
    *((_QWORD *)v33 + 4) = 0LL;
    *((_QWORD *)v33 + 6) = 0LL;
    *((_DWORD *)v33 + 10) = 0;
    *((_QWORD *)v33 + 10) = 0LL;
    *(_QWORD *)v33 = &CColorBrush::`vftable'{for `CContent'};
    *((_QWORD *)v33 + 9) = &CBackdropBrush::`vftable'{for `IBrushChangeNotification'};
    *((_QWORD *)v33 + 11) = 0LL;
    v33[96] = 0;
    *(struct _D3DCOLORVALUE *)(v33 + 104) = *(const struct _D3DCOLORVALUE *)&_xmm.r;
  }
  else
  {
    v33 = 0LL;
  }
  wil::com_ptr_t<CCompositionEnvironmentLight,wil::err_returncode_policy>::operator=((__int64 *)this + 96, (__int64)v33);
  *((_QWORD *)this + 792) = 0LL;
  *((_DWORD *)this + 1586) = 1065353216;
  *((_DWORD *)this + 1587) = 1053609165;
  *((_DWORD *)this + 1588) = 1065353216;
  *(_QWORD *)((char *)this + 6356) = 1065353216LL;
  *(_QWORD *)((char *)this + 6364) = 1053609165LL;
  *(_QWORD *)((char *)this + 6372) = 1056997505LL;
  *((_DWORD *)this + 1595) = 1053609165;
  *((_QWORD *)this + 798) = 1056997505LL;
  *((_DWORD *)this + 1598) = 1056997505;
  *((_DWORD *)this + 1599) = 1053609165;
  *((_BYTE *)this + 6513) = 1;
  return v3;
}
