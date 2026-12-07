/*
 * XREFs of ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKPEAK2PEAUtagRECT@@3@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SnapRegionDetected@AEAUtagPOINT@@AEBW4SnapRegion@@AEAKPEAUIImmersiveMonitor@@@CSnapComponentTelemetry@@SAXAEAUtagPOINT@@AEBW4SnapRegion@@AEAK$$QEAPEAUIImmersiveMonitor@@@Z
 *     ??$Start@AEBW4SnapRegion@@AEA_NAEAK@OnSnappingCancelled@CSnapComponentTelemetry@@SA?AV01@AEBW4SnapRegion@@AEA_NAEAK@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1OnGetWindowArrangementRects@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1OnSnappingCancelled@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??4OnSnappingCancelled@CSnapComponentTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_EnsureWindowModel@CShellSnapComponent@@AEAAJPEAUIApplicationView@@@Z
 *     ?CalculateSnapRegion@SnapLayoutProvider@@QEAA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?CurrentSnappingMode@SnapLayoutProvider@@QEBA?AW4WINDOW_SNAPPING_MODE@@XZ
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetSnapRegionAndSafetyRectForPoint@CShellSnapComponent@@AEAA?AU?$pair@W4SnapRegion@@UCRect@Geometry@@@std@@AEBUCRect@Geometry@@0AEBUtagPOINT@@_NW4SnapRegionFlags@SnapLayoutHelpers@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowSnapBarOnMonitorAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@UtagPOINT@@@Z
 *     ?StartActivity@OnGetWindowArrangementRects@CSnapComponentTelemetry@@QEAAXUtagPOINT@@IK@Z
 *     ?Stop@OnGetWindowArrangementRects@CSnapComponentTelemetry@@QEAAXKKPEAUtagRECT@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShellSnapComponent::OnGetWindowArrangementRects(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        struct tagPOINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        LPRECT lprc,
        LPRECT lprcDst)
{
  int *v11; // rsi
  unsigned int *v12; // r15
  tagRECT *v13; // r12
  tagRECT *v14; // r13
  unsigned int v15; // r14d
  int v16; // eax
  unsigned int v17; // edi
  __int64 *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  char v21; // r14
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 result; // rax
  char v29; // cl
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  const char *v34; // r9
  int v35[2]; // [rsp+40h] [rbp-508h] BYREF
  unsigned int v36; // [rsp+48h] [rbp-500h]
  _BYTE v37[4]; // [rsp+4Ch] [rbp-4FCh] BYREF
  struct tagPOINT v38; // [rsp+50h] [rbp-4F8h] BYREF
  __int64 v39; // [rsp+58h] [rbp-4F0h] BYREF
  struct IApplicationView *v40; // [rsp+60h] [rbp-4E8h]
  _QWORD v41[3]; // [rsp+68h] [rbp-4E0h] BYREF
  unsigned int v42; // [rsp+80h] [rbp-4C8h]
  char v43; // [rsp+84h] [rbp-4C4h]
  __int16 v44; // [rsp+85h] [rbp-4C3h]
  char v45; // [rsp+87h] [rbp-4C1h]
  int v46; // [rsp+88h] [rbp-4C0h]
  char v47; // [rsp+8Ch] [rbp-4BCh]
  __int16 v48; // [rsp+8Dh] [rbp-4BBh]
  char v49; // [rsp+8Fh] [rbp-4B9h]
  __int128 v50; // [rsp+90h] [rbp-4B8h]
  _BYTE v51[36]; // [rsp+A0h] [rbp-4A8h] BYREF
  int v52; // [rsp+C8h] [rbp-480h] BYREF
  __int128 v53; // [rsp+CCh] [rbp-47Ch]
  __int128 v54; // [rsp+F0h] [rbp-458h] BYREF
  __int128 v55; // [rsp+100h] [rbp-448h] BYREF
  void **v56; // [rsp+110h] [rbp-438h] BYREF
  _BYTE v57[272]; // [rsp+118h] [rbp-430h] BYREF
  volatile signed __int32 *v58; // [rsp+228h] [rbp-320h] BYREF
  _BYTE v59[48]; // [rsp+230h] [rbp-318h] BYREF
  volatile signed __int32 *v60[42]; // [rsp+260h] [rbp-2E8h] BYREF
  volatile signed __int32 *v61[42]; // [rsp+3B0h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+0h]

  v36 = a4;
  v40 = a2;
  v38 = a3;
  v11 = (int *)a6;
  v12 = a7;
  v13 = lprc;
  v14 = lprcDst;
  *a7 = 0;
  *v11 = 0;
  SetRectEmpty(v13);
  SetRectEmpty(v14);
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v56,
    (__int64)"OnGetWindowArrangementRects");
  v56 = &CSnapComponentTelemetry::OnGetWindowArrangementRects::`vftable';
  v15 = a5;
  CSnapComponentTelemetry::OnGetWindowArrangementRects::StartActivity(
    (CSnapComponentTelemetry::OnGetWindowArrangementRects *)&v56,
    v38,
    v36,
    a5);
  if ( a2 )
  {
    v16 = CShellSnapComponent::_EnsureWindowModel((CShellSnapComponent *)((char *)this - 144), a2);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1130LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v16);
LABEL_17:
      CSnapComponentTelemetry::OnGetWindowArrangementRects::~OnGetWindowArrangementRects((volatile signed __int32 **)&v56);
      return v17;
    }
  }
  *(_QWORD *)v35 = 0LL;
  v18 = (__int64 *)*((_QWORD *)this + 9);
  v19 = *v18;
  *(_QWORD *)v35 = 0LL;
  v20 = (*(__int64 (__fastcall **)(__int64 *, struct tagPOINT *, GUID *, GUID *, int *))(v19 + 96))(
          v18,
          &v38,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          v35);
  v17 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1134LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v20);
    if ( *(_QWORD *)v35 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v35 + 16LL))(*(_QWORD *)v35);
    }
    v56 = &CSnapComponentTelemetry::OnGetWindowArrangementRects::`vftable';
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v56);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v59);
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v58);
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v57);
    return v17;
  }
  if ( *((_BYTE *)this + 777) )
  {
    SnapFlyoutHost::ShowSnapBarOnMonitorAsync(*((_QWORD *)this + 96), v37, *(_QWORD *)&v38);
  }
  v21 = ((v15 - 4) & 0xFFFFFFFB) == 0;
  v55 = 0LL;
  v54 = 0LL;
  v22 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v35 + 72LL))(*(_QWORD *)v35, &v55);
  v17 = v22;
  if ( v22 < 0 )
  {
    v23 = (unsigned int)v22;
    v24 = 1147LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v23);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v35);
    goto LABEL_17;
  }
  v25 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v35 + 88LL))(*(_QWORD *)v35, &v54);
  v17 = v25;
  if ( v25 < 0 )
  {
    v23 = (unsigned int)v25;
    v24 = 1148LL;
    goto LABEL_16;
  }
  CShellSnapComponent::GetSnapRegionAndSafetyRectForPoint(
    (__int64)this - 144,
    (__int64)&v52,
    &v55,
    &v54,
    (int *)&v38,
    v21);
  if ( !v52 )
  {
    v17 = -2147418113;
    v23 = 2147549183LL;
    v24 = 1168LL;
    goto LABEL_16;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
    1u,
    v26,
    v27);
  if ( *((_BYTE *)this + 1012) )
  {
    v39 = *(_QWORD *)v35;
    CSnapComponentTelemetry::SnapRegionDetected<tagPOINT &,enum SnapRegion const &,unsigned long &,IImmersiveMonitor *>(
      (__int64 *)&v38,
      &v52,
      (int *)&a5,
      &v39);
  }
  CSnapComponentTelemetry::OnSnappingCancelled::Start<enum SnapRegion const &,bool &,unsigned long &>(
    (struct wil::details::IFailureCallback *)v61,
    &v52,
    (unsigned __int8 *)this + 1012,
    (int *)&a5);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v60,
    (__int64)v61,
    0);
  v60[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::OnSnappingCancelled::`vftable';
  CSnapComponentTelemetry::OnSnappingCancelled::operator=((__int64)this + 1040, (__int64)v60);
  CSnapComponentTelemetry::OnSnappingCancelled::~OnSnappingCancelled(v60);
  CSnapComponentTelemetry::OnSnappingCancelled::~OnSnappingCancelled(v61);
  if ( (v36 & 2) != 0 )
  {
    v29 = 0;
  }
  else
  {
    v29 = *((_BYTE *)this + 300);
  }
  try
  {
    v41[0] = v40;
    v41[1] = *((_QWORD *)this + 11);
    v41[2] = v38;
    v42 = v36;
    v43 = v21;
    v44 = 0;
    v45 = 0;
    v46 = v52;
    v47 = v29;
    v48 = 0;
    v49 = 0;
    v50 = v53;
    memset(&v51[4], 0, 32);
    v30 = SnapLayoutProvider::CalculateSnapRegion(*((_QWORD *)this + 55), (__int64)&v52, (__int64)v41);
    *(_OWORD *)v51 = *(_OWORD *)v30;
    *(_OWORD *)&v51[16] = *(_OWORD *)(v30 + 16);
    *(_DWORD *)&v51[32] = *(_DWORD *)(v30 + 32);
    *((_DWORD *)this + 232) = SnapLayoutProvider::CurrentSnappingMode(*((_QWORD *)this + 55), v31, v32, v33);
    *v11 |= 1u;
    CopyRect(v14, (const RECT *)&v51[20]);
    if ( !v51[0] )
    {
      *v12 = 1;
      CopyRect(v13, (const RECT *)&v51[4]);
    }
    CSnapComponentTelemetry::OnGetWindowArrangementRects::Stop(
      (CSnapComponentTelemetry::OnGetWindowArrangementRects *)&v56,
      *v11,
      *v12,
      v14,
      v13);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v35);
    CSnapComponentTelemetry::OnGetWindowArrangementRects::~OnGetWindowArrangementRects((volatile signed __int32 **)&v56);
    result = 0LL;
  }
  catch ( ... )
  {
    v36 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x4AF,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            v34);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v35);
    CSnapComponentTelemetry::OnGetWindowArrangementRects::~OnGetWindowArrangementRects((volatile signed __int32 **)&v56);
    return v36;
  }
  return result;
}
