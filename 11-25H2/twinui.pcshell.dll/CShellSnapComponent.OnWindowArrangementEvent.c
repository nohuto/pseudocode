/*
 * XREFs of ?OnWindowArrangementEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUWindowArrangementEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@PEAU?$delegate@$$V@winrt@@PEAU12@@std@@YAXPEAU?$delegate@$$V@winrt@@QEAU12@@Z
 *     ??$WindowArrangementEvent@AEB_KAEBIAEBH@CSnapComponentTelemetry@@SAXAEB_KAEBIAEBH@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?BringUpDeferredZOrderWindow@CShellSnapComponent@@AEAAXPEAUHWND__@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z
 *     ?GetGuidedSnapAssistRegions@SnapFlyoutHost@@QEAA?AV?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@XZ
 *     ?GetSuggestedWindowPositions@SnapFlyoutHost@@QEAA?AV?$vector@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTopMostView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@SnapLayoutProvider@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendSnapBarUsage@CShellSnapComponent@@AEAAXW4tagINPUT_MESSAGE_DEVICE_TYPE@@AEBV?$com_ptr_t@UIApplicationView@@Uerr_returncode_policy@wil@@@wil@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?SendSnapBarUsageForSuggestions@CShellSnapComponent@@AEAAXW4tagINPUT_MESSAGE_DEVICE_TYPE@@UtagRECT@@AEBV?$vector@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@Z
 *     ?SnapEducation_WindowSnapped@CSnapComponentTelemetry@@SAXXZ
 *     ?Stop@OnSnappingCancelled@CSnapComponentTelemetry@@QEAAX_N@Z
 *     ?WindowPosition@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Windows::Foundation::Rect______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______lambda_4c658d99aeacf5e09ef3fae70976934f___
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CShellSnapComponent::OnWindowArrangementEvent(
        CShellSnapComponent *this,
        struct Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *a2,
        const struct Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs *a3)
{
  _DWORD *v5; // r12
  int *v6; // r13
  bool v7; // di
  __int64 v8; // r9
  HWND v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  struct IApplicationView *v15; // rdx
  unsigned int v16; // edi
  struct IImmersiveApplication *ApplicationFromView; // rax
  struct IApplicationView *v19; // rdx
  __int64 v20; // r8
  HMONITOR v21; // r9
  struct IImmersiveApplication *v22; // rdi
  __int64 v23; // rcx
  __int64 (__fastcall *v24)(__int64, HMONITOR, __int64 *); // rax
  int v25; // eax
  wil::details::in1diag3 *v26; // rcx
  __int64 v27; // rdx
  int v28; // r15d
  unsigned int v29; // edi
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // eax
  int v34; // eax
  int v35; // edi
  unsigned int v36; // r14d
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v37; // rdx
  __int64 *v38; // rcx
  __int64 v39; // r15
  __int64 v40; // r13
  __int64 v41; // rcx
  signed int v42; // eax
  ApplicationViewHelpers *v43; // rax
  __int64 v44; // rax
  float *v45; // rax
  float v46; // xmm0_4
  float v47; // xmm1_4
  __int64 v48; // rcx
  int v49; // eax
  int v50; // eax
  SnapLayoutProvider *v51; // rcx
  struct tagRECT v52; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v53[24]; // [rsp+50h] [rbp-19h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v54[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v55; // [rsp+80h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 v57; // [rsp+D0h] [rbp+67h] BYREF
  ApplicationViewHelpers *v58; // [rsp+E0h] [rbp+77h] BYREF
  int *v59; // [rsp+E8h] [rbp+7Fh]

  v5 = (_DWORD *)((char *)a3 + 16);
  v6 = (int *)((char *)a3 + 8);
  v59 = (int *)((char *)a3 + 8);
  CSnapComponentTelemetry::WindowArrangementEvent<unsigned __int64 const &,unsigned int const &,int const &>(
    a3,
    (int *)a3 + 2,
    (int *)a3 + 4);
  v7 = (unsigned int)(*v5 + 1) > 1 && (*v5 & 2) == 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  v9 = (HWND)*(unsigned int *)a3;
  if ( *v6 == 1 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      3u,
      v8);
    if ( (__int64)(*((_QWORD *)this + 96) - *((_QWORD *)this + 95)) >> 4 )
    {
      CShellSnapComponent::BringUpDeferredZOrderWindow(this, (HWND)(unsigned int)v9);
    }
    else if ( *((_BYTE *)this + 752) )
    {
      if ( *((HWND *)this + 92) == v9 && v9 != GetForegroundWindow() )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, int, int))(**((_QWORD **)this + 49) + 24LL))(
          *((_QWORD *)this + 49),
          *((_QWORD *)this + 92),
          *((_QWORD *)this + 93),
          0LL,
          3,
          1,
          2);
      }
      *((_BYTE *)this + 752) = 0;
    }
    if ( !v7 || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 32LL))(*((_QWORD *)this + 30)) )
    {
      goto LABEL_47;
    }
    v58 = 0LL;
    v12 = (__int64 *)*((_QWORD *)this + 28);
    v13 = *v12;
    v58 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, HWND, ApplicationViewHelpers **))(v13 + 48))(v12, v9, &v58);
    v16 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1469LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v14);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v58);
      return v16;
    }
    ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(
                            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v58,
                            v15);
    v22 = ApplicationFromView;
    *(_QWORD *)&v52.left = ApplicationFromView;
    if ( ApplicationFromView )
    {
      (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)ApplicationFromView + 8LL))(ApplicationFromView);
    }
    if ( !v22 || (v21 = MonitorFromWindow(v9, 0)) == 0LL )
    {
LABEL_27:
      if ( v22 )
      {
        (*(void (__fastcall **)(struct IImmersiveApplication *, struct IApplicationView *, __int64, HMONITOR))(*(_QWORD *)v22 + 16LL))(
          v22,
          v19,
          v20,
          v21);
      }
      if ( !ApplicationViewHelpers::IsTopMostView(
              (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v58,
              v19) )
      {
        v28 = *((_DWORD *)a3 + 5);
        if ( v28 == 1 )
        {
          v29 = 1;
        }
        else
        {
          v29 = 0;
          if ( v28 == 4 )
          {
            v29 = 2;
          }
        }
        LOBYTE(v57) = 0;
        v30 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 74) + 64LL))(
                *((_QWORD *)this + 74),
                &v57);
        if ( v30 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1500LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)v30);
        }
        if ( !(_BYTE)v57 )
        {
          if ( *((_BYTE *)this + 921) && (*(_BYTE *)v5 & 4) != 0 )
          {
            SnapFlyoutHost::GetGuidedSnapAssistRegions(*((_QWORD *)this + 114), v53);
            *(_OWORD *)v54 = 0LL;
            v55 = 0LL;
            std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Windows::Foundation::Rect______std::back_insert_iterator_std::vector_tagRECT_std::allocator_tagRECT_______lambda_4c658d99aeacf5e09ef3fae70976934f___(
              (__int64 *)&v52.left,
              *(float **)v53,
              *(float **)&v53[8],
              (__int64)v54);
            CShellSnapComponent::SendSnapBarUsage(v31, v28, &v58, (struct tagRECT **)v54);
            v32 = (__int64)(*(_QWORD *)&v53[8] - *(_QWORD *)v53) >> 4;
            if ( v32 )
            {
              v33 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *, _QWORD, winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *, _DWORD))(**((_QWORD **)this + 31) + 40LL))(
                      *((_QWORD *)this + 31),
                      v58,
                      v29,
                      v54[0],
                      v32);
              if ( v33 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1519LL,
                  (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                  (const char *)(unsigned int)v33);
              }
            }
            std::vector<Geometry::CRect>::_Tidy((__int64)v54);
            std::vector<Geometry::CRect>::_Tidy((__int64)v53);
          }
          else
          {
            v34 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *, _QWORD, _QWORD))(**((_QWORD **)this + 31)
                                                                                              + 32LL))(
                    *((_QWORD *)this + 31),
                    v58,
                    *((unsigned int *)this + 268),
                    v29);
            if ( v34 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1524LL,
                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                (const char *)(unsigned int)v34);
            }
          }
        }
      }
      if ( v58 )
      {
        (*(void (__fastcall **)(ApplicationViewHelpers *))(*(_QWORD *)v58 + 16LL))(v58);
      }
LABEL_47:
      if ( *((_BYTE *)this + 921) && (*(_BYTE *)v5 & 8) != 0 )
      {
        SnapFlyoutHost::GetSuggestedWindowPositions(*((_QWORD *)this + 114), v54);
        v35 = *((_DWORD *)a3 + 5);
        v57 = 0LL;
        v36 = 0;
        v37 = v54[1];
        v38 = (__int64 *)v54[0];
        if ( (v54[1] - v54[0]) >> 3 )
        {
          v39 = 0LL;
          v40 = v57;
          do
          {
            v58 = 0LL;
            v41 = v38[v39];
            *(_DWORD *)v53 = 0;
            *(_OWORD *)&v53[8] = 0LL;
            v42 = (*(__int64 (__fastcall **)(__int64, ApplicationViewHelpers **))(*(_QWORD *)v41 + 48LL))(v41, &v58);
            winrt::check_hresult((signed int *)&v57, v42, (unsigned int *)v53);
            winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
              (__int64 *)v54[0] + v39,
              &v52);
            v43 = v58;
            if ( v36 )
            {
              v43 = (ApplicationViewHelpers *)v40;
            }
            v40 = (__int64)v43;
            v44 = *((_QWORD *)this + 16);
            *(struct tagRECT *)v53 = v52;
            (*(void (__fastcall **)(char *, ApplicationViewHelpers *, __int64, _BYTE *, int))(v44 + 56))(
              (char *)this + 128,
              v58,
              v40,
              v53,
              v36++ != 0 ? 8 : 4);
            v37 = v54[1];
            v38 = (__int64 *)v54[0];
            v39 = v36;
          }
          while ( v36 < (unsigned __int64)((v54[1] - v54[0]) >> 3) );
          v6 = v59;
        }
        if ( (v37 - (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v38) >> 3 )
        {
          v45 = (float *)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
                           v38,
                           (struct tagRECT *)v53);
          v46 = v45[1] + v45[3];
          v47 = *v45 + v45[2];
          v48 = (unsigned int)(int)v45[1];
          v52.left = (int)*v45;
          v52.top = v48;
          v52.right = (int)v47;
          v52.bottom = (int)v46;
          CShellSnapComponent::SendSnapBarUsageForSuggestions(v48, v35, &v52, (__int64 **)v54);
          v37 = v54[1];
          v38 = (__int64 *)v54[0];
        }
        if ( v38 )
        {
          std::_Destroy_range<winrt::delegate<> *,winrt::delegate<> *>(
            (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v38,
            v37);
          std::_Deallocate<16,0>(
            v54[0],
            (const struct std::nothrow_t *)((v55 - (unsigned __int64)v54[0]) & 0xFFFFFFFFFFFFFFF8uLL));
        }
      }
      if ( *((_DWORD *)this + 288) != -1 )
      {
        CSnapComponentTelemetry::SnapEducation_WindowSnapped();
        v49 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 104LL))(
                *((_QWORD *)this + 28),
                *((unsigned int *)this + 288));
        if ( v49 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1559LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)v49);
        }
        *((_DWORD *)this + 288) = -1;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
        1u,
        v10,
        v11);
      if ( **((_DWORD **)this + 182) == 1 )
      {
        CSnapComponentTelemetry::OnSnappingCancelled::Stop((CShellSnapComponent *)((char *)this + 1184), 0);
      }
      goto LABEL_65;
    }
    v57 = 0LL;
    v23 = *((_QWORD *)this + 27);
    v24 = *(__int64 (__fastcall **)(__int64, HMONITOR, __int64 *))(*(_QWORD *)v23 + 48LL);
    v57 = 0LL;
    v25 = v24(v23, v21, &v57);
    v26 = retaddr;
    if ( v25 >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64, _QWORD))(*(_QWORD *)v22 + 224LL))(
              v22,
              v57,
              0LL);
      v26 = retaddr;
      if ( v25 >= 0 )
      {
LABEL_26:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v57);
        goto LABEL_27;
      }
      v27 = 1484LL;
    }
    else
    {
      v27 = 1482LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v26,
      v27,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v25);
    goto LABEL_26;
  }
LABEL_65:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    3u,
    v8);
  (*(void (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)this + 30) + 48LL))(
    *((_QWORD *)this + 30),
    v9,
    (unsigned int)*v6);
  v50 = CShellSnapComponent::_SendAppSnapUnsnapEvent((__int64)this, v9, *v6);
  if ( v50 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1613LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v50);
  }
  v51 = (SnapLayoutProvider *)*((_QWORD *)this + 73);
  if ( v51 )
  {
    SnapLayoutProvider::Reset(v51);
  }
  return 0LL;
}
