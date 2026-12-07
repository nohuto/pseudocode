/*
 * XREFs of ?TriggerSnapAssistWithRegions@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4SNAP_ASSIST_VIEW_FLAGS@@PEBUtagRECT@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Assign_counted_range@PEBUtagRECT@@@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXPEBUtagRECT@@_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@0@@Z
 *     ??$AdjustRegionsForInitialSnapPosition@V?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@PEAUIImmersiveMonitor@@@Z
 *     ??$SetGuidedSnapAssistRegions@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@0@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEAV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?erase@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@2@0@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_6cce0248af815829567eceed5222eb6d___
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall CSnapAssistControllerBase::TriggerSnapAssistWithRegions(
        __int64 a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        int a3,
        _DWORD *a4,
        unsigned int a5)
{
  __int64 (__fastcall **v9)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  int v10; // eax
  struct IImmersiveMonitor *v11; // rdx
  unsigned int v12; // ebx
  struct IApplicationView *v14; // rdx
  __int64 v15; // r9
  HWND WindowForView; // r15
  int SnappedWindowsForMonitor; // eax
  unsigned int v18; // edi
  void *v19; // rbx
  __int64 v20; // rcx
  __int64 *v21; // rdi
  __int64 *i; // r12
  __int64 *v23; // r14
  unsigned __int128 v24; // kr10_16
  char *v25; // rbx
  char **v26; // rax
  __int64 v27; // rbx
  int v28; // [rsp+40h] [rbp-B8h] BYREF
  SnapRectHelpers *v29; // [rsp+48h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-98h]
  unsigned __int128 v32; // [rsp+68h] [rbp-90h] BYREF
  __int64 v33; // [rsp+78h] [rbp-80h]
  const struct Geometry::CRect *v34[2]; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v35[2]; // [rsp+90h] [rbp-68h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-50h] BYREF
  char v38; // [rsp+B0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v9 = *a2;
  v29 = 0LL;
  v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), SnapRectHelpers **))v9[10])(
          a2,
          &v29);
  v12 = v10;
  if ( v10 >= 0 )
  {
    v28 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(v29, v11);
    WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v14);
    if ( WindowForView )
    {
      v32 = 0LL;
      v33 = 0LL;
      SnappedWindowsForMonitor = CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(
                                   a1,
                                   (__int64)v29,
                                   (__int64)&v32,
                                   v15);
      v18 = SnappedWindowsForMonitor;
      if ( SnappedWindowsForMonitor >= 0 )
      {
        v30 = 0LL;
        v31 = 0LL;
        std::vector<Geometry::CRect>::_Assign_counted_range<tagRECT const *>((char **)&v30, a4, a5);
        CSnapAssistControllerBase::AdjustRegionsForInitialSnapPosition<std::vector<Geometry::CRect>>(
          v20,
          WindowForView,
          (const struct tagRECT **)&v30,
          v29);
        v24 = v32;
        v23 = (__int64 *)(v24 >> 64);
        v21 = (__int64 *)v24;
        for ( i = (__int64 *)v32; i != v23; ++i )
        {
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*i + 48LL))(*i, &v37);
          v25 = (char *)*((_QWORD *)&v30 + 1);
          v35[0] = &v37;
          v35[1] = &v28;
          v26 = (char **)std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_6cce0248af815829567eceed5222eb6d___(
                           v34,
                           (const struct Geometry::CRect *)v30,
                           *((const struct Geometry::CRect **)&v30 + 1),
                           (__int64)v35);
          std::vector<Geometry::CRect>::erase((__int64)&v30, &v36, *v26, v25);
        }
        if ( (_QWORD)v30 != *((_QWORD *)&v30 + 1) )
        {
          CSnapAssistControllerBase::SetGuidedSnapAssistRegions<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Geometry::CRect>>>>(
            a1,
            (_OWORD *)(v30 + 16),
            *((_OWORD **)&v30 + 1));
          v37 = a1;
          v38 = 1;
          v27 = (__int64)(*((_QWORD *)&v30 + 1) - v30) >> 4;
          *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                         (volatile signed __int32 **)(a1 + 240),
                         (__int64 *)v34)
                    + 272) = v27;
          tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((volatile signed __int32 **)v34);
          CSnapAssistControllerBase::_SnapAssistTriggered(a1, (int *)v30, v29, (__int64)&v32, 0LL, a3, v28, 0LL);
          *(_QWORD *)(a1 + 272) = WindowForView;
          v23 = (__int64 *)*((_QWORD *)&v32 + 1);
          v21 = (__int64 *)v32;
        }
        std::vector<Geometry::CRect>::_Tidy((__int64)&v30);
        if ( v21 )
        {
          std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>>(
            v21,
            v23);
          std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)((v33 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF8uLL));
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          282LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (const char *)(unsigned int)SnappedWindowsForMonitor);
        v19 = (void *)v32;
        if ( (_QWORD)v32 )
        {
          std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>>(
            (__int64 *)v32,
            *((__int64 **)&v32 + 1));
          std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)((v33 - (_QWORD)v19) & 0xFFFFFFFFFFFFFFF8uLL));
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
        return v18;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        279LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)0x80070057LL);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      275LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v10);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
    return v12;
  }
}
