/*
 * XREFs of ?AdvanceGuidedSnapAssist@CSnapAssistControllerBase@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@0@@Z
 *     ??$_Emplace_reallocate@PEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAPEAPEAUHWND__@@QEAPEAU2@$$QEAPEAU2@@Z
 *     ??0?$test_data_control@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEAV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 *     ?AdjustRegionsForInitialSnapPosition@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?AdvanceGuidedSnapAssist@CSnapComponentTelemetry@@SAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?DoSnapRegionsOverlap@SnapLayoutHelpers@@YA_NW4RegionOverlapMode@1@AEBUCRect@Geometry@@1H@Z
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?EndGuidedSnapAssist@CSnapAssistControllerBase@@IEAAXW4GuidedSnapAssistResult@1@V?$vector@_KV?$allocator@_K@std@@@std@@@Z
 *     ?erase@?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@@2@0@Z
 *     ?IsVisible@GuidedSnapAssistControl@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_6853a53403c5e70a089bec5311ff3126___
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISnappedWindow_________lambda_a1608a121236b09cf8aed0d49703ab26___
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall CSnapAssistControllerBase::AdvanceGuidedSnapAssist(CSnapAssistControllerBase *this, HWND a2)
{
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  RTL_SRWLOCK *v9; // rbx
  _BYTE *v10; // rdx
  __int64 v11; // r9
  __int64 *v12; // rsi
  __int64 v13; // r8
  int *v14; // rdx
  int v15; // r11d
  int v16; // r14d
  int v17; // r10d
  __int64 *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // r9
  int SnappedWindowsForMonitor; // eax
  struct IImmersiveMonitor *v23; // rdx
  __int64 *i; // r14
  volatile signed __int32 *v25; // r14
  __int64 **v26; // rax
  int v27; // eax
  int v29; // [rsp+20h] [rbp-158h]
  char v30[4]; // [rsp+40h] [rbp-138h] BYREF
  unsigned int v31; // [rsp+44h] [rbp-134h] BYREF
  volatile signed __int32 *v32; // [rsp+48h] [rbp-130h] BYREF
  SnapRectHelpers *v33; // [rsp+50h] [rbp-128h] BYREF
  __int128 v34; // [rsp+58h] [rbp-120h] BYREF
  __int64 v35; // [rsp+68h] [rbp-110h]
  _DWORD v36[2]; // [rsp+70h] [rbp-108h] BYREF
  volatile signed __int32 *v37; // [rsp+78h] [rbp-100h] BYREF
  volatile signed __int32 *v38; // [rsp+80h] [rbp-F8h] BYREF
  RTL_SRWLOCK *v39; // [rsp+88h] [rbp-F0h] BYREF
  __int64 *v40; // [rsp+90h] [rbp-E8h] BYREF
  _QWORD v41[2]; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 v42; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-B8h]
  char v44[8]; // [rsp+D0h] [rbp-A8h] BYREF
  char v45[48]; // [rsp+D8h] [rbp-A0h] BYREF
  volatile signed __int32 *v46; // [rsp+108h] [rbp-70h] BYREF
  __int128 v47; // [rsp+110h] [rbp-68h] BYREF
  __int128 v48; // [rsp+120h] [rbp-58h] BYREF
  _BYTE v49[16]; // [rsp+130h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  CSnapComponentTelemetry::AdvanceGuidedSnapAssist();
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    3u,
    v4);
  if ( GuidedSnapAssistControl::IsVisible(*((RTL_SRWLOCK **)this + 31)) )
  {
    v6 = *((_QWORD *)this + 31);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      0,
      v5);
    CSnapComponentTelemetry::AdvanceGuidedSnapAssist();
    v32 = (volatile signed __int32 *)a2;
    GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_6853a53403c5e70a089bec5311ff3126___(v6, &v32, v7, v8);
    return 0LL;
  }
  tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::watch_errors(
    (volatile signed __int32 **)this + 25,
    (__int64)v44);
  v34 = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  v31 = 0;
  v47 = 0LL;
  v9 = (RTL_SRWLOCK *)((char *)this + 128);
  AcquireSRWLockExclusive((PSRWLOCK)this + 16);
  v39 = (RTL_SRWLOCK *)((char *)this + 128);
  v32 = (volatile signed __int32 *)a2;
  v10 = (_BYTE *)*((_QWORD *)this + 23);
  if ( v10 == *((_BYTE **)this + 24) )
  {
    std::vector<HWND__ *>::_Emplace_reallocate<HWND__ *>((const void **)this + 22, v10, &v32);
  }
  else
  {
    *(_QWORD *)v10 = a2;
    *((_QWORD *)this + 23) += 8LL;
  }
  CSnapAssistControllerBase::AdjustRegionsForInitialSnapPosition((__int64)this - 40, a2, (__int64 *)this + 17);
  v12 = (__int64 *)v34;
  while ( 1 )
  {
    v13 = *((_QWORD *)this + 21);
    if ( !v13 )
    {
      break;
    }
    v14 = *(int **)(*((_QWORD *)this + 18) + 8 * (*((_QWORD *)this + 20) & (*((_QWORD *)this + 19) - 1LL)));
    v15 = *v14;
    LODWORD(v48) = *v14;
    v16 = v14[1];
    DWORD1(v48) = v16;
    v17 = v14[2];
    DWORD2(v48) = v17;
    v11 = (unsigned int)v14[3];
    HIDWORD(v48) = v14[3];
    *((_QWORD *)this + 21) = v13 - 1;
    if ( v13 == 1 )
    {
      *((_QWORD *)this + 20) = 0LL;
    }
    else
    {
      ++*((_QWORD *)this + 20);
    }
    if ( v33 )
    {
LABEL_18:
      for ( i = v12; ; ++i )
      {
        if ( i == *((__int64 **)&v34 + 1) )
        {
          v47 = v48;
          goto LABEL_29;
        }
        (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*i + 56LL))(*i, v49);
        if ( SnapLayoutHelpers::DoSnapRegionsOverlap(
               *((_DWORD *)this + 60),
               (SnapRectHelpers *)v49,
               (const struct Geometry::CRect *)&v48,
               (const char *)v31) )
        {
          break;
        }
      }
      v25 = v46;
      v38 = v46;
      if ( v46 )
      {
        _InterlockedIncrement(v46 + 74);
        v12 = (__int64 *)v34;
        v9 = v39;
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v25 + 2));
      ++*((_DWORD *)v25 + 69);
      if ( v25 )
      {
        tip2::details::shared_data<1,0,0>::end_update((__int64)(v25 + 2));
        wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::reset(&v38);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v38);
    }
    else
    {
      v36[0] = v15 + (v17 - v15) / 2;
      v36[1] = ((int)v11 - v16) / 2 + v16;
      v18 = (__int64 *)*((_QWORD *)this + 3);
      v19 = *v18;
      v33 = 0LL;
      v20 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, GUID *, GUID *))(v19 + 96))(
              v18,
              v36,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          645LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (const char *)(unsigned int)v20);
      }
      if ( v33 )
      {
        SnappedWindowsForMonitor = CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(
                                     (__int64)this - 40,
                                     (__int64)v33,
                                     (__int64)&v34,
                                     v21);
        if ( SnappedWindowsForMonitor < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            648LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
            (const char *)(unsigned int)SnappedWindowsForMonitor,
            (int)&v33);
        }
        v31 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(v33, v23);
        v12 = (__int64 *)v34;
        goto LABEL_18;
      }
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>(
        (__int64 *)&v37,
        (__int64 *)&v46);
      ++*((_DWORD *)v37 + 69);
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v37);
    }
  }
LABEL_29:
  if ( v9 )
  {
    ReleaseSRWLockExclusive(v9);
  }
  v30[0] = 0;
  if ( (int)v47 >= SDWORD2(v47) || SDWORD1(v47) >= SHIDWORD(v47) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      3u,
      v11);
    if ( !*((_QWORD *)this + 21) )
    {
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>(
        (__int64 *)&v32,
        (__int64 *)&v46);
      *((_BYTE *)v32 + 291) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v32);
    }
LABEL_40:
    v42 = 0LL;
    v43 = 0LL;
    CSnapAssistControllerBase::EndGuidedSnapAssist((__int64)this - 40, 1, &v42);
  }
  else
  {
    v41[0] = &v47;
    v41[1] = &v31;
    v26 = std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISnappedWindow_________lambda_a1608a121236b09cf8aed0d49703ab26___(
            (__int64 **)&v39,
            v12,
            *((_QWORD **)&v34 + 1),
            (__int64)v41);
    std::vector<Microsoft::WRL::ComPtr<ISnappedWindow>>::erase((__int64)&v34, &v40, *v26, *((char **)&v34 + 1));
    v27 = CSnapAssistControllerBase::_SnapAssistTriggered(
            (__int64)this - 40,
            (int *)&v47,
            v33,
            (__int64)&v34,
            0LL,
            *((_DWORD *)this + 52),
            v31,
            v30);
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        697LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)v27,
        v29);
    }
    if ( !v30[0] )
    {
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>(
        (__int64 *)&v32,
        (__int64 *)&v46);
      *((_BYTE *)v32 + 284) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v32);
      v12 = (__int64 *)v34;
      goto LABEL_40;
    }
    v12 = (__int64 *)v34;
  }
  if ( v33 )
  {
    (*(void (__fastcall **)(SnapRectHelpers *))(*(_QWORD *)v33 + 16LL))(v33);
  }
  if ( v12 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>>(
      v12,
      *((__int64 **)&v34 + 1));
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)((v35 - (_QWORD)v12) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v46);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v45);
  return 0LL;
}
