/*
 * XREFs of ?CreateSnapId@CShellSnapComponent@@UEAAJURect@Foundation@Windows@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@AEAHAEAURect@Foundation@Windows@@@?$_Hash@V?$_Umap_traits@HURect@Foundation@Windows@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHURect@Foundation@Windows@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHURect@Foundation@Windows@@@std@@@std@@@std@@@std@@_N@1@AEAHAEAURect@Foundation@Windows@@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1CreateSnapId@CSnapComponentTelemetry@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?StartActivity@CreateSnapId@CSnapComponentTelemetry@@QEAAXAEBURect@Foundation@Windows@@@Z
 *     ?Stop@CreateSnapId@CSnapComponentTelemetry@@QEAAXH@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateLaunchSnappedBehavior@CShellSnapComponent@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CShellSnapComponent::CreateSnapId(__int64 a1, __int64 a2, _DWORD *a3)
{
  float v6; // xmm0_4
  float v7; // xmm1_4
  LONG v8; // ecx
  HMONITOR v9; // r12
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, HMONITOR, SnapRectHelpers **); // rbx
  int v12; // eax
  __int64 v13; // rdx
  int v14; // ecx
  SnapRectHelpers *v16; // [rsp+20h] [rbp-1B8h] BYREF
  RTL_SRWLOCK *v17; // [rsp+28h] [rbp-1B0h] BYREF
  _BYTE v18[16]; // [rsp+30h] [rbp-1A8h] BYREF
  RECT rc; // [rsp+40h] [rbp-198h] BYREF
  volatile signed __int32 *v20[42]; // [rsp+50h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  *a3 = -1;
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"CreateSnapId");
  v20[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::CreateSnapId::`vftable';
  CSnapComponentTelemetry::CreateSnapId::StartActivity(
    (CSnapComponentTelemetry::CreateSnapId *)v20,
    (const struct Windows::Foundation::Rect *)a2);
  v6 = *(float *)(a2 + 4) + *(float *)(a2 + 12);
  v7 = *(float *)a2 + *(float *)(a2 + 8);
  v8 = (int)*(float *)(a2 + 4);
  rc.left = (int)*(float *)a2;
  rc.top = v8;
  rc.right = (int)v7;
  rc.bottom = (int)v6;
  v9 = MonitorFromRect(&rc, 0);
  if ( !v9 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      906LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)0x80070057LL,
      (int)v16);
  }
  v16 = 0LL;
  v10 = *(_QWORD *)(a1 + 88);
  v11 = *(__int64 (__fastcall **)(__int64, HMONITOR, SnapRectHelpers **))(*(_QWORD *)v10 + 48LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v16);
  v12 = v11(v10, v9, &v16);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      909LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v12,
      (int)v16);
  }
  if ( !(unsigned int)SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(&rc, v16) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      912LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)0x80070057LL,
      (int)v16);
  }
  wil::AcquireSRWLockExclusive(&v17, (RTL_SRWLOCK *)(a1 + 1408));
  std::_Hash<std::_Umap_traits<int,Windows::Foundation::Rect,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Windows::Foundation::Rect>>,0>>::emplace<int &,Windows::Foundation::Rect &>(
    (float *)(a1 + 1424),
    (__int64)v18,
    (_DWORD *)(a1 + 1416),
    (_OWORD *)a2);
  CShellSnapComponent::UpdateLaunchSnappedBehavior(a1 - 128, v13);
  v14 = *(_DWORD *)(a1 + 1416);
  *(_DWORD *)(a1 + 1416) = v14 + 1;
  *a3 = v14;
  CSnapComponentTelemetry::CreateSnapId::Stop((CSnapComponentTelemetry::CreateSnapId *)v20, *(_DWORD *)(a1 + 1416));
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  CSnapComponentTelemetry::CreateSnapId::~CreateSnapId(v20);
  return 0LL;
}
