/*
 * XREFs of ?TryGetTabOwnerAndNotifyOfSwitch@CSnapAssistControllerBase@@IEAA?AU?$pair@PEAUHWND__@@_N@std@@PEAUHWND__@@AEBUCRect@Geometry@@W4SnapArrangementOptions@WindowSnapping@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?SnapWindowFromSnapAssist@CSnapAssistControllerBase@@UEAAJ_K0URect@Foundation@Windows@@W4SnapArrangementOptions@WindowSnapping@Shell@Internal@4@@Z
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TabTearOutEventTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TabTearOutEventTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_TabTearOutEventTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TabTearOutEventTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TabTearOutEventTest@@U1@@details@tip2@@@1@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TabTearOutEventTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TabTearOutEventTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Release@?$merged_data@U_tip_TabTearOutEventTest@@U1@@details@tip2@@AEAAKXZ
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSnapAssistControllerBase::TryGetTabOwnerAndNotifyOfSwitch(
        __int64 a1,
        __int64 a2,
        HWND a3,
        RECT *a4,
        unsigned int a5)
{
  char v8; // bl
  HWND PropW; // rax
  HWND v10; // r15
  const char *v11; // r9
  volatile signed __int32 **v12; // r14
  volatile signed __int32 **v13; // rax
  volatile signed __int32 *v14; // rcx
  volatile signed __int32 *v15; // rax
  const char *v16; // r9
  UINT v17; // edx
  HMONITOR v18; // rdx
  __int64 *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  int v22; // ebx
  __int64 *v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  UINT v26; // edx
  __int64 result; // rax
  SnapRectHelpers *v28; // [rsp+28h] [rbp-51h] BYREF
  int v29; // [rsp+30h] [rbp-49h] BYREF
  volatile signed __int32 *v30[2]; // [rsp+38h] [rbp-41h] BYREF
  GUID v31; // [rsp+48h] [rbp-31h] BYREF
  volatile signed __int32 *v32; // [rsp+58h] [rbp-21h] BYREF
  void **v33; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v34[48]; // [rsp+68h] [rbp-11h] BYREF
  volatile signed __int32 *v35; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  v8 = 1;
  PropW = (HWND)GetPropW(a3, (LPCWSTR)0xA920);
  v10 = PropW;
  if ( PropW )
  {
    if ( IsWindowArranged(PropW) )
    {
      v12 = (volatile signed __int32 **)(a1 + 312);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)(a1 + 312)) )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TabTearOutEventTest,_tip_TabTearOutEventTest>>::operator->(
                      (volatile signed __int32 **)(a1 + 312),
                      (volatile signed __int32 **)&v28)
        + 274) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_TabTearOutEventTest,_tip_TabTearOutEventTest>>::~test_data_control<tip2::details::merged_data<_tip_TabTearOutEventTest,_tip_TabTearOutEventTest>>((volatile signed __int32 **)&v28);
        tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)(a1 + 312));
      }
      v30[0] = 0LL;
      v13 = tip2::tip_test<tip2::details::merged_data<_tip_TabTearOutEventTest,_tip_TabTearOutEventTest>>::ensure_data(v30);
      tip2::details::shared_data<1,0,0>::start((__int64)(*v13 + 2), &v31);
      v33 = &tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::`vftable';
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v34,
        (struct wil::details::IFailureCallback *)&v33,
        0LL,
        1);
      v35 = v30[0];
      if ( v30[0] )
      {
        _InterlockedAdd(v30[0] + 72, 1u);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_TabTearOutEventTest,_tip_TabTearOutEventTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabTearOutEventTest,_tip_TabTearOutEventTest>,wil::err_returncode_policy>(v30);
      v14 = *v12;
      v15 = v35;
      *v12 = v35;
      if ( v15 )
      {
        _InterlockedAdd(v15 + 72, 1u);
      }
      if ( v14 )
      {
        tip2::details::merged_data<_tip_TabTearOutEventTest,_tip_TabTearOutEventTest>::Release(v14);
      }
      tip2::test_watcher<tip2::details::merged_data<_tip_TabTearOutEventTest,_tip_TabTearOutEventTest>>::~test_watcher<tip2::details::merged_data<_tip_TabTearOutEventTest,_tip_TabTearOutEventTest>>((__int64)&v33);
      if ( dword_180961210 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 16LL) )
      {
        Init_thread_header(&dword_180961210);
        if ( dword_180961210 == -1 )
        {
          dword_180961214 = RegisterWindowMessageW(L"TabTearOut");
          Init_thread_footer(&dword_180961210);
        }
      }
      v17 = dword_180961214;
      if ( !dword_180961214 )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x19B,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          v16);
        v17 = dword_180961214;
      }
      if ( v17 )
      {
        v18 = MonitorFromRect(a4, 0);
        if ( !v18 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            416LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
            (const char *)0x80070057LL,
            (int)v28);
        }
        v28 = 0LL;
        v19 = *(__int64 **)(a1 + 64);
        v20 = *v19;
        v28 = 0LL;
        v21 = (*(__int64 (__fastcall **)(__int64 *, HMONITOR, SnapRectHelpers **))(v20 + 48))(v19, v18, &v28);
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            419LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
            (const char *)(unsigned int)v21,
            (int)v28);
        }
        v22 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(a4, v28);
        *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_TabTearOutEventTest,_tip_TabTearOutEventTest>>::operator->(
                       (volatile signed __int32 **)(a1 + 312),
                       &v32)
        + 69) = v22;
        tip2::test_data_control<tip2::details::merged_data<_tip_TabTearOutEventTest,_tip_TabTearOutEventTest>>::~test_data_control<tip2::details::merged_data<_tip_TabTearOutEventTest,_tip_TabTearOutEventTest>>(&v32);
        v29 = 0;
        v23 = *(__int64 **)(a1 + 136);
        v24 = *v23;
        *(float *)&v31.Data1 = (float)a4->left;
        *(float *)&v31.Data2 = (float)a4->top;
        *(float *)v31.Data4 = (float)(a4->right - a4->left);
        *(float *)&v31.Data4[4] = (float)(a4->bottom - a4->top);
        v25 = (*(__int64 (__fastcall **)(__int64 *, GUID *, int *))(v24 + 72))(v23, &v31, &v29);
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            424LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
            (const char *)(unsigned int)v25,
            (int)v28);
        }
        PostMessageW(a3, dword_180961214, 0LL, v29);
        v8 = 0;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
      }
    }
    else
    {
      if ( dword_180961218 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 16LL) )
      {
        Init_thread_header(&dword_180961218);
        if ( dword_180961218 == -1 )
        {
          dword_18096121C = RegisterWindowMessageW(L"TabSwitch");
          Init_thread_footer(&dword_180961218);
        }
      }
      v26 = dword_18096121C;
      if ( dword_18096121C
        || (wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x1B3,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
              v11),
            (v26 = dword_18096121C) != 0) )
      {
        PostMessageW(a3, v26, ((unsigned __int64)a5 >> 1) & 1, 0LL);
      }
    }
    *(_QWORD *)a2 = v10;
  }
  else
  {
    *(_QWORD *)a2 = 0LL;
  }
  result = a2;
  *(_BYTE *)(a2 + 8) = v8;
  return result;
}
