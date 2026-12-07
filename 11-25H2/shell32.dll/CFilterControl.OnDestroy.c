/*
 * XREFs of ?OnDestroy@CFilterControl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@$$V@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ
 *     ?_GetCheckedCount@CFilterControl@@AEAAIXZ
 *     ?_HasFilterStatesChanged_Old@CFilterControl@@AEAAHXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?Complete@FileExplorerColumnFilterUsageTelemetry@@QEAAXI_N@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?RecordLoadingStopped@_tip_FileExplorerColumnFilterPopupTest@@QEAAX_N@Z
 *     ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z
 *     ?Release@?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@AEAAKXZ
 *     ?SetWatching@ThreadFailureCallbackHolder@details@wil@@QEAAX_N@Z
 *     ?ShouldRenderFilterSelection@CFilterControl@@AEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFilterControl::OnDestroy(CFilterControl *this)
{
  char ShouldRenderFilterSelection; // si
  __int64 v3; // r8
  volatile signed __int32 **v4; // rbx
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rcx
  __int64 *v7; // rax
  int CheckedCount; // ebx
  volatile signed __int32 *v9; // rcx
  char v10; // al
  int v11; // r14d
  __int64 v12; // rcx
  int v13; // ebx
  volatile signed __int32 *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  volatile signed __int32 *v18; // [rsp+38h] [rbp-89h] BYREF
  void **v19; // [rsp+40h] [rbp-81h] BYREF
  _BYTE v20[24]; // [rsp+48h] [rbp-79h] BYREF
  int v21; // [rsp+60h] [rbp-61h]
  volatile signed __int32 *v22; // [rsp+78h] [rbp-49h]
  volatile signed __int32 *v23; // [rsp+80h] [rbp-41h] BYREF
  volatile signed __int32 *v24[2]; // [rsp+88h] [rbp-39h] BYREF
  void **v25; // [rsp+98h] [rbp-29h] BYREF
  _QWORD v26[3]; // [rsp+A0h] [rbp-21h] BYREF
  int v27; // [rsp+B8h] [rbp-9h]
  __int64 v28; // [rsp+C0h] [rbp-1h]
  char v29; // [rsp+C8h] [rbp+7h]
  LPVOID pv; // [rsp+D0h] [rbp+Fh] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+D8h] [rbp+17h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 264) )
    {
      FileExplorerColumnFilterUsageTelemetry::RecordLoadingStopped((CFilterControl *)((char *)this + 200), 1);
    }
    ShouldRenderFilterSelection = CFilterControl::ShouldRenderFilterSelection((CFilterControl *)((char *)this - 8));
    v25 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
    v26[0] = 0LL;
    v26[1] = &v25;
    v26[2] = 0LL;
    v27 = 0;
    v28 = 0LL;
    v29 = 0;
    tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>,>((__int64 *)&pv);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)this + 22) )
    {
      v4 = tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::ensure_data((volatile signed __int32 **)this + 22);
      v19 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v20,
        (struct wil::details::IFailureCallback *)&v19,
        0LL,
        1);
      v5 = *v4;
      v22 = v5;
      if ( v5 )
      {
        _InterlockedIncrement(v5 + 84);
        v5 = v22;
      }
      v6 = (volatile signed __int32 *)pv;
      pv = (LPVOID)v5;
      if ( v5 )
      {
        _InterlockedIncrement(v5 + 84);
      }
      if ( v6 )
      {
        tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>::Release(v6);
      }
      wil::details::ThreadFailureCallbackHolder::SetWatching((wil::details::ThreadFailureCallbackHolder *)v26, v21 != 0);
      tip2::test_watcher<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_watcher<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((__int64)&v19);
      v7 = tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
             (volatile signed __int32 **)this + 22,
             (__int64 *)&v18);
      _tip_FileExplorerColumnFilterPopupTest::RecordLoadingStopped(
        (_tip_FileExplorerColumnFilterPopupTest *)(*v7 + 256),
        1);
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v18);
      CheckedCount = CFilterControl::_GetCheckedCount((CFilterControl *)((char *)this - 8));
      tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
        (volatile signed __int32 **)this + 22,
        (__int64 *)&v23);
      v9 = v23;
      *((_DWORD *)v23 + 71) = CheckedCount;
      *((_BYTE *)v9 + 293) = CheckedCount != *((_DWORD *)this + 47);
      *((_BYTE *)v9 + 295) = ShouldRenderFilterSelection;
      *((_BYTE *)v9 + 296) = 1;
      if ( !ShouldRenderFilterSelection || (v10 = 1, !*((_QWORD *)this + 6)) )
      {
        v10 = 0;
      }
      *((_BYTE *)v9 + 297) = v10;
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v23);
    }
    v11 = 0;
    v23 = 0LL;
    v12 = *((_QWORD *)this + 6);
    if ( v12 )
    {
      if ( ShouldRenderFilterSelection )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v12, &FilterControl_ApplyingFilter_Info, v3, 1u, &v31);
        }
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(**((_QWORD **)this + 6) + 32LL))(
                *((_QWORD *)this + 6),
                *((unsigned int *)this + 9),
                (char *)this + 104,
                *((unsigned int *)this + 40));
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 40LL))(v12, *((unsigned int *)this + 9));
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 56LL))(
        *((_QWORD *)this + 6),
        *((unsigned int *)this + 9));
      v23 = (volatile signed __int32 *)*((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = 0LL;
    }
    v13 = CFilterControl::_GetCheckedCount((CFilterControl *)((char *)this - 8));
    if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)this + 22) )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
        (volatile signed __int32 **)this + 22,
        (__int64 *)v24);
      v14 = v24[0];
      *((_DWORD *)v24[0] + 71) = v13;
      *((_BYTE *)v14 + 293) = v13 != *((_DWORD *)this + 47);
      *((_BYTE *)v14 + 290) = 1;
      *((_DWORD *)v14 + 76) = v11;
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(v24);
      tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete((__int64 *)this + 22);
    }
    if ( *((_BYTE *)this + 264) )
    {
      FileExplorerColumnFilterUsageTelemetry::Complete(
        (CFilterControl *)((char *)this + 200),
        v13,
        ShouldRenderFilterSelection);
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v23);
    tip2::test_watcher<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_watcher<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((__int64)&v25);
  }
  else if ( *((_QWORD *)this + 6) )
  {
    if ( !*((_DWORD *)this + 31)
      && ((unsigned int)CFilterControl::_HasFilterStatesChanged_Old((CFilterControl *)((char *)this - 8))
       || *((_DWORD *)this + 40)
       || *((_DWORD *)this + 39)) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v15, &FilterControl_ApplyingFilter_Info, v16, 1u, &v31);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(**((_QWORD **)this + 6) + 32LL))(
        *((_QWORD *)this + 6),
        *((unsigned int *)this + 9),
        (char *)this + 104,
        *((unsigned int *)this + 40));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 40LL))(
        *((_QWORD *)this + 6),
        *((unsigned int *)this + 9));
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 56LL))(
      *((_QWORD *)this + 6),
      *((unsigned int *)this + 9));
    SafeRelease<IViewSettings>((__int64 *)this + 6);
  }
  return 0LL;
}
