/*
 * XREFs of ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@0@@Z
 *     ??$SetGuidedSnapAssistRegions@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@0@Z
 *     ??$Start@AEAPEAUIApplicationView@@AEAW4WINDOW_SNAPPING_MODE@@AEAW4SNAP_ASSIST_VIEW_FLAGS@@@SnapAssistProcessing@CSnapComponentTelemetry@@SA?AV01@AEAPEAUIApplicationView@@AEAW4WINDOW_SNAPPING_MODE@@AEAW4SNAP_ASSIST_VIEW_FLAGS@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1SnapAssistProcessing@CSnapComponentTelemetry@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUtagRECT@@@Z
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEAV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?AppNotSnapped@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ
 *     ?CancelIfActive@GuidedSnapAssistControl@@QEAAXXZ
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?erase@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@2@0@Z
 *     ?GetOtherColumns@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetOtherQuadrants@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetOtherRows@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?GuidedSnapRegionsEmpty@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SingleRegionDetermined@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXUtagRECT@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_36235454365469fccadfc3a0ea7b3429___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSnapAssistControllerBase::TriggerSnapAssistFromApplicationArrangedNotification(
        __int64 a1,
        ApplicationViewHelpers *a2,
        int a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  ApplicationViewHelpers *v9; // rdi
  __int64 v10; // rax
  int v11; // eax
  struct IApplicationView *v12; // rdx
  unsigned int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  struct IApplicationView *v16; // rdx
  __int64 v17; // r9
  HWND WindowForView; // r12
  int SnappedWindowsForMonitor; // eax
  struct IImmersiveMonitor *v20; // rdx
  unsigned int v21; // esi
  void *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // ebx
  int v26; // eax
  DWORD v27; // edx
  int OtherRows; // edi
  void *v29; // rbx
  __int64 *v30; // rdi
  __int64 *v31; // rbx
  int v32; // ebx
  int v33; // ebx
  __int64 v34; // rdx
  __int64 *v35; // rsi
  unsigned __int128 v36; // kr00_16
  char **v37; // rax
  __int128 v38; // kr10_16
  SnapRectHelpers *v39; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int128 v40; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+58h] [rbp-A8h]
  int v42; // [rsp+60h] [rbp-A0h] BYREF
  ApplicationViewHelpers *v43; // [rsp+68h] [rbp-98h] BYREF
  const struct Geometry::CRect *v44; // [rsp+70h] [rbp-90h] BYREF
  __int128 v45; // [rsp+78h] [rbp-88h] BYREF
  __int64 v46; // [rsp+88h] [rbp-78h]
  struct tagRECT v47; // [rsp+90h] [rbp-70h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-60h] BYREF
  tagRECT v49; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v50[16]; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v51[42]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v43 = a2;
  LODWORD(v44) = a3;
  v42 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  GuidedSnapAssistControl::CancelIfActive(*(RTL_SRWLOCK **)(a1 + 288), v5, v6, v7);
  if ( CSnapAssistControllerBase::_IsTabletMode((CSnapAssistControllerBase *)a1) )
  {
    return 2147947423LL;
  }
  CSnapComponentTelemetry::SnapAssistProcessing::Start<IApplicationView * &,enum WINDOW_SNAPPING_MODE &,enum SNAP_ASSIST_VIEW_FLAGS &>(
    (struct wil::details::IFailureCallback *)v51,
    (int (__fastcall ****)(ApplicationViewTraceLoggingHelpers *, GUID *, int *))&v43,
    (unsigned int *)&v44,
    &v42);
  v39 = 0LL;
  v9 = v43;
  v10 = *(_QWORD *)v43;
  v39 = 0LL;
  v11 = (*(__int64 (__fastcall **)(ApplicationViewHelpers *, SnapRectHelpers **))(v10 + 80))(v43, &v39);
  v13 = v11;
  if ( v11 >= 0 )
  {
    if ( !SnapLayoutHelpers::IsSnappedWindow(v9, v12) )
    {
      CSnapComponentTelemetry::SnapAssistProcessing::AppNotSnapped((CSnapComponentTelemetry::SnapAssistProcessing *)v51);
LABEL_40:
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v51,
        v27);
      v13 = 0;
      goto LABEL_41;
    }
    WindowForView = ApplicationViewHelpers::GetWindowForView(
                      (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v9,
                      v16);
    if ( !WindowForView )
    {
      v13 = -2147024809;
      v14 = 2147942487LL;
      v15 = 47LL;
      goto LABEL_8;
    }
    v40 = 0LL;
    v41 = 0LL;
    SnappedWindowsForMonitor = CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(
                                 a1,
                                 (__int64)v39,
                                 (__int64)&v40,
                                 v17);
    v21 = SnappedWindowsForMonitor;
    if ( SnappedWindowsForMonitor < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        50LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)SnappedWindowsForMonitor);
      v22 = (void *)v40;
      if ( (_QWORD)v40 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>>(
          (__int64 *)v40,
          *((__int64 **)&v40 + 1));
        std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)((v41 - (_QWORD)v22) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      v13 = v21;
      goto LABEL_41;
    }
    v49 = 0LL;
    LODWORD(v43) = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(v39, v20);
    v25 = (int)v44;
    if ( (_DWORD)v44 == 1
      && (int)CSnapAssistControllerBase::_DetermineSnapAssistLocation(v23, (__int64)v39, (_QWORD **)&v40, &v49) >= 0 )
    {
      v47 = v49;
      CSnapComponentTelemetry::SnapAssistProcessing::SingleRegionDetermined(
        (CSnapComponentTelemetry::SnapAssistProcessing *)v51,
        &v47);
      v26 = CSnapAssistControllerBase::_SnapAssistTriggered(a1, &v49.left, v39, (__int64)&v40, 0LL, v42, (int)v43, 0LL);
      OtherRows = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          59LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (const char *)(unsigned int)v26);
LABEL_17:
        v29 = (void *)v40;
        if ( (_QWORD)v40 )
        {
          std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>>(
            (__int64 *)v40,
            *((__int64 **)&v40 + 1));
          std::_Deallocate<16,0>(v29, (const struct std::nothrow_t *)((v41 - (_QWORD)v29) & 0xFFFFFFFFFFFFFFF8uLL));
        }
        v13 = OtherRows;
        goto LABEL_41;
      }
      v30 = (__int64 *)*((_QWORD *)&v40 + 1);
      v31 = (__int64 *)v40;
      goto LABEL_37;
    }
    v45 = 0LL;
    v46 = 0LL;
    v32 = v25 - 1;
    if ( v32 )
    {
      v33 = v32 - 1;
      if ( v33 )
      {
        if ( v33 == 1 )
        {
          OtherRows = SnapLayoutHelpers::GetOtherRows((__int64 *)v9, v39, v24, &v45);
          if ( OtherRows < 0 )
          {
            v34 = 77LL;
LABEL_30:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v34,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
              (const char *)(unsigned int)OtherRows);
            std::vector<Geometry::CRect>::_Tidy((__int64)&v45);
            goto LABEL_17;
          }
        }
      }
      else
      {
        OtherRows = SnapLayoutHelpers::GetOtherColumns((__int64 *)v9, v39, v24, (__int64)&v45);
        if ( OtherRows < 0 )
        {
          v34 = 74LL;
          goto LABEL_30;
        }
      }
    }
    else
    {
      OtherRows = SnapLayoutHelpers::GetOtherQuadrants((__int64)v9, v39, (__int64)&v45);
      if ( OtherRows < 0 )
      {
        v34 = 71LL;
        goto LABEL_30;
      }
    }
    v36 = v40;
    v30 = (__int64 *)(v36 >> 64);
    v31 = (__int64 *)v36;
    v35 = (__int64 *)v40;
    if ( (_QWORD)v40 != *((_QWORD *)&v40 + 1) )
    {
      do
      {
        (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*v35 + 48LL))(*v35, v50);
        *(_QWORD *)&v47.left = v50;
        *(_QWORD *)&v47.right = &v43;
        v37 = (char **)std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_36235454365469fccadfc3a0ea7b3429___(
                         &v44,
                         (const struct Geometry::CRect *)v45,
                         *((const struct Geometry::CRect **)&v45 + 1),
                         (__int64)&v47);
        std::vector<Geometry::CRect>::erase((__int64)&v45, &v48, *v37, *((char **)&v45 + 1));
        ++v35;
      }
      while ( v35 != v30 );
    }
    v38 = v45;
    if ( (_QWORD)v45 == *((_QWORD *)&v45 + 1) )
    {
      CSnapComponentTelemetry::SnapAssistProcessing::GuidedSnapRegionsEmpty((CSnapComponentTelemetry::SnapAssistProcessing *)v51);
    }
    else
    {
      CSnapAssistControllerBase::SetGuidedSnapAssistRegions<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Geometry::CRect>>>>(
        a1,
        (_OWORD *)(v45 + 16),
        *((_OWORD **)&v45 + 1));
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                     (volatile signed __int32 **)(a1 + 240),
                     (__int64 *)&v44)
                + 272) = (__int64)(*((_QWORD *)&v38 + 1) - v38) >> 4;
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((volatile signed __int32 **)&v44);
      CSnapAssistControllerBase::_SnapAssistTriggered(a1, (int *)v38, v39, (__int64)&v40, 0LL, v42, (int)v43, 0LL);
      *(_QWORD *)(a1 + 272) = WindowForView;
      v30 = (__int64 *)*((_QWORD *)&v40 + 1);
      v31 = (__int64 *)v40;
    }
    std::vector<Geometry::CRect>::_Tidy((__int64)&v45);
LABEL_37:
    if ( v31 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>>(
        v31,
        v30);
      std::_Deallocate<16,0>(v31, (const struct std::nothrow_t *)((v41 - (_QWORD)v31) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    goto LABEL_40;
  }
  v14 = (unsigned int)v11;
  v15 = 42LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)v14);
LABEL_41:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
  CSnapComponentTelemetry::SnapAssistProcessing::~SnapAssistProcessing(v51);
  return v13;
}
