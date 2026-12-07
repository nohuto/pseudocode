/*
 * XREFs of ??1CWindowList@@UEAA@XZ
 * Callers:
 *     ??_ECWindowList@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_GCLoginTransition@@QEAAPEAXI@Z
 *     ?CommitAndCloseResizeCompSyncObject@CWindowList@@AEAAXXZ
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEmpty@?$CGenericSet@PEAVCWindowData@@@@QEAA_NXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?StopRotation@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=16
void __fastcall CWindowList::~CWindowList(CWindowList *this)
{
  CWindowList *v1; // rdi
  const struct std::nothrow_t *v2; // rdx
  __int64 v3; // rcx
  winrt::Udwm::Transitions::TransitionManager *Current; // rax
  const char *v5; // r9
  CBaseObject *v6; // rcx
  CLoginTransition *v7; // rcx
  struct CWindowData **v8; // rax
  CBaseObject *v9; // rcx
  CBaseObject *v10; // rcx
  CBaseObject *v11; // rcx
  CBaseObject *v12; // rcx
  CBaseObject *v13; // rcx
  CBaseObject *v14; // rcx
  CBaseObject *v15; // rcx
  PVOID v16; // rax
  const struct std::nothrow_t *v17; // rdx
  _QWORD *v18; // rsi
  CBaseObject *v19; // rcx
  CBaseObject *v20; // rcx
  void *v21; // rcx
  struct wil::details::wnf_subscription_state_base *v22; // rdx
  PVOID v23; // rax
  PVOID v24; // rax
  PVOID v25; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID v27; // [rsp+40h] [rbp+8h] BYREF
  PVOID v28; // [rsp+48h] [rbp+10h] BYREF
  PVOID RestartKey; // [rsp+50h] [rbp+18h] BYREF

  v27 = this;
  v1 = this;
  *(_QWORD *)this = &CWindowList::`vftable';
  v28 = 0LL;
  CWindowList::CommitAndCloseResizeCompSyncObject(this);
  try
  {
    Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent(v3, v2);
    winrt::Udwm::Transitions::TransitionManager::StopRotation(Current);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4A,
      (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      v5);
    v1 = (CWindowList *)v27;
  }
  v6 = (CBaseObject *)*((_QWORD *)v1 + 73);
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  v7 = (CLoginTransition *)*((_QWORD *)v1 + 72);
  if ( v7 )
  {
    CLoginTransition::`scalar deleting destructor'(v7);
    *((_QWORD *)v1 + 72) = 0LL;
  }
  while ( !CGenericSet<CWindowData *>::IsEmpty((_RTL_GENERIC_TABLE *)((char *)v1 + 344)) )
  {
    RestartKey = 0LL;
    v8 = (struct CWindowData **)RtlEnumerateGenericTableWithoutSplaying(
                                  (PRTL_GENERIC_TABLE)((char *)v1 + 344),
                                  &RestartKey);
    CWindowList::ImmediateDestroySprite(v1, *v8);
  }
  while ( 1 )
  {
    v16 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)v1 + 8), &v28);
    v18 = v16;
    if ( !v16 )
    {
      break;
    }
    v9 = (CBaseObject *)*((_QWORD *)v16 + 1);
    if ( v9 )
    {
      CBaseObject::Release(v9);
    }
    v10 = (CBaseObject *)v18[2];
    if ( v10 )
    {
      CBaseObject::Release(v10);
    }
    v11 = (CBaseObject *)v18[3];
    if ( v11 )
    {
      CBaseObject::Release(v11);
    }
    v12 = (CBaseObject *)v18[4];
    if ( v12 )
    {
      CBaseObject::Release(v12);
    }
    v13 = (CBaseObject *)v18[5];
    if ( v13 )
    {
      CBaseObject::Release(v13);
    }
    v14 = (CBaseObject *)v18[6];
    if ( v14 )
    {
      CBaseObject::Release(v14);
    }
    v15 = (CBaseObject *)v18[7];
    if ( v15 )
    {
      CBaseObject::Release(v15);
    }
  }
  v19 = (CBaseObject *)*((_QWORD *)v1 + 11);
  if ( v19 )
  {
    CBaseObject::Release(v19);
  }
  v20 = (CBaseObject *)*((_QWORD *)v1 + 10);
  if ( v20 )
  {
    CBaseObject::Release(v20);
  }
  v21 = (void *)*((_QWORD *)v1 + 70);
  if ( v21 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(v21, v17);
    *((_QWORD *)v1 + 70) = 0LL;
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)v1 + 83);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
    (wil::details **)v1 + 82,
    v22);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v1 + 81);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)v1 + 75);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)v1 + 74);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)v1 + 71);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)v1 + 66);
  while ( 1 )
  {
    v27 = 0LL;
    v23 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)v1 + 456), &v27);
    if ( !v23 )
    {
      break;
    }
    RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)v1 + 456), v23);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)v1 + 52);
  while ( 1 )
  {
    v27 = 0LL;
    v24 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)v1 + 344), &v27);
    if ( !v24 )
    {
      break;
    }
    RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)v1 + 344), v24);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)v1 + 39);
  __1__event_t_V__shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__Uerr_exception_policy_3__wil__QEAA_XZ((__int64)v1 + 136);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)v1 + 16);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)v1 + 15);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)v1 + 12);
  while ( 1 )
  {
    v27 = 0LL;
    v25 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)v1 + 8), &v27);
    if ( !v25 )
    {
      break;
    }
    RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)v1 + 8), v25);
  }
}
