/*
 * XREFs of ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x180441D70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180031E64 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800C6208 (-complete@-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?SetWatching@ThreadFailureCallbackHolder@details@wil@@QEAAX_N@Z @ 0x18022F738 (-SetWatching@ThreadFailureCallbackHolder@details@wil@@QEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18028B9F4 (--B-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ @ 0x1802F9470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ.c)
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@$$V@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180440D88 (--$tip_make_shared_nothrow@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@t.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180441008 (--1-$test_data_control@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180441040 (--1-$test_watcher@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@1@XZ @ 0x180441108 (--C-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?Complete@FileExplorerColumnFilterUsageTelemetry@@QEAAXI_N@Z @ 0x1804412FC (-Complete@FileExplorerColumnFilterUsageTelemetry@@QEAAXI_N@Z.c)
 *     ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z @ 0x180442A7C (-RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z.c)
 *     ?RecordLoadingStopped@_tip_FileExplorerColumnFilterPopupTest@@QEAAX_N@Z @ 0x180442B34 (-RecordLoadingStopped@_tip_FileExplorerColumnFilterPopupTest@@QEAAX_N@Z.c)
 *     ?Release@?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@AEAAKXZ @ 0x180442B88 (-Release@-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?ShouldRenderFilterSelection@CFilterControl@@AEBA_NXZ @ 0x18044301C (-ShouldRenderFilterSelection@CFilterControl@@AEBA_NXZ.c)
 *     ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x180443940 (-_GetCheckedCount@CFilterControl@@AEAAIXZ.c)
 *     ?_HasFilterStatesChanged_Old@CFilterControl@@AEAAHXZ @ 0x180443F48 (-_HasFilterStatesChanged_Old@CFilterControl@@AEAAHXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180444DB8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFilterControl::OnDestroy(CFilterControl *this)
{
  char ShouldRenderFilterSelection; // si
  __int64 v3; // rdx
  __int64 v4; // r8
  volatile signed __int32 **v5; // rbx
  volatile signed __int32 *v6; // rax
  void *v7; // rcx
  __int64 *v8; // rax
  unsigned int CheckedCount; // ebx
  _BYTE *v10; // rcx
  char v11; // al
  int v12; // r14d
  __int64 v13; // rcx
  unsigned int v14; // ebx
  _BYTE *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  void *v19; // [rsp+38h] [rbp-89h] BYREF
  void **v20; // [rsp+40h] [rbp-81h] BYREF
  _BYTE v21[24]; // [rsp+48h] [rbp-79h] BYREF
  int v22; // [rsp+60h] [rbp-61h]
  volatile signed __int32 *v23; // [rsp+78h] [rbp-49h]
  _DWORD *v24; // [rsp+80h] [rbp-41h] BYREF
  void *v25[2]; // [rsp+88h] [rbp-39h] BYREF
  void **v26; // [rsp+98h] [rbp-29h] BYREF
  _QWORD v27[3]; // [rsp+A0h] [rbp-21h] BYREF
  int v28; // [rsp+B8h] [rbp-9h]
  __int64 v29; // [rsp+C0h] [rbp-1h]
  char v30; // [rsp+C8h] [rbp+7h]
  LPVOID pv; // [rsp+D0h] [rbp+Fh] BYREF
  _BYTE v32[16]; // [rsp+D8h] [rbp+17h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 264) )
      FileExplorerColumnFilterUsageTelemetry::RecordLoadingStopped((CFilterControl *)((char *)this + 200), 1);
    ShouldRenderFilterSelection = CFilterControl::ShouldRenderFilterSelection((CFilterControl *)((char *)this - 8));
    v26 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
    v27[0] = 0LL;
    v27[1] = &v26;
    v27[2] = 0LL;
    v28 = 0;
    v29 = 0LL;
    v30 = 0;
    tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>,>(&pv);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)this + 22) )
    {
      v5 = (volatile signed __int32 **)tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::ensure_data(
                                         (char *)this + 176,
                                         v3);
      v20 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v21,
        (struct wil::details::IFailureCallback *)&v20,
        0LL,
        1);
      v6 = *v5;
      v23 = v6;
      if ( v6 )
      {
        _InterlockedIncrement(v6 + 84);
        v6 = v23;
      }
      v7 = pv;
      pv = (LPVOID)v6;
      if ( v6 )
        _InterlockedIncrement(v6 + 84);
      if ( v7 )
        tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>::Release(v7);
      wil::details::ThreadFailureCallbackHolder::SetWatching((wil::details::ThreadFailureCallbackHolder *)v27, v22 != 0);
      tip2::test_watcher<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_watcher<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((__int64)&v20);
      v8 = tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
             (__int64)this + 176,
             (__int64 *)&v19);
      _tip_FileExplorerColumnFilterPopupTest::RecordLoadingStopped(
        (_tip_FileExplorerColumnFilterPopupTest *)(*v8 + 256),
        1);
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v19);
      CheckedCount = CFilterControl::_GetCheckedCount((CFilterControl *)((char *)this - 8));
      tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
        (__int64)this + 176,
        (__int64 *)&v24);
      v10 = v24;
      v24[71] = CheckedCount;
      v10[293] = CheckedCount != *((_DWORD *)this + 47);
      v10[295] = ShouldRenderFilterSelection;
      v10[296] = 1;
      if ( !ShouldRenderFilterSelection || (v11 = 1, !*((_QWORD *)this + 6)) )
        v11 = 0;
      v10[297] = v11;
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((void **)&v24);
    }
    v12 = 0;
    v24 = 0LL;
    v13 = *((_QWORD *)this + 6);
    if ( v13 )
    {
      if ( ShouldRenderFilterSelection )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v13,
            &FilterControl_ApplyingFilter_Info,
            v4,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v32);
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(**((_QWORD **)this + 6) + 32LL))(
                *((_QWORD *)this + 6),
                *((unsigned int *)this + 9),
                (char *)this + 104,
                *((unsigned int *)this + 40));
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 40LL))(v13, *((unsigned int *)this + 9));
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 56LL))(
        *((_QWORD *)this + 6),
        *((unsigned int *)this + 9));
      v24 = (_DWORD *)*((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = 0LL;
    }
    v14 = CFilterControl::_GetCheckedCount((CFilterControl *)((char *)this - 8));
    if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)this + 22) )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
        (__int64)this + 176,
        (__int64 *)v25);
      v15 = v25[0];
      *((_DWORD *)v25[0] + 71) = v14;
      v15[293] = v14 != *((_DWORD *)this + 47);
      v15[290] = 1;
      *((_DWORD *)v15 + 76) = v12;
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(v25);
      tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete((__int64 *)this + 22);
    }
    if ( *((_BYTE *)this + 264) )
      FileExplorerColumnFilterUsageTelemetry::Complete(
        (CFilterControl *)((char *)this + 200),
        v14,
        ShouldRenderFilterSelection);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v24);
    tip2::test_watcher<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_watcher<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>((__int64)&v26);
  }
  else if ( *((_QWORD *)this + 6) )
  {
    if ( !*((_DWORD *)this + 31)
      && ((unsigned int)CFilterControl::_HasFilterStatesChanged_Old((CFilterControl *)((char *)this - 8))
       || *((_DWORD *)this + 40)
       || *((_DWORD *)this + 39)) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v16,
          &FilterControl_ApplyingFilter_Info,
          v17,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v32);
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
