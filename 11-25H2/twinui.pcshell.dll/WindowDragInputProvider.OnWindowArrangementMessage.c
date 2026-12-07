/*
 * XREFs of ?OnWindowArrangementMessage@WindowDragInputProvider@@AEAA_JI_K_J@Z
 * Callers:
 *     ?MsgWindowWndProc@WindowDragInputProvider@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@1@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?OnArrangementReset@WindowDragInputProvider@@AEAAXAEBUtagSHELL_WND_MGMT_SIMPLE_PAYLOAD@@@Z
 *     ?OnGetArrangementRects@WindowDragInputProvider@@AEAAXAEAU_WINDOW_ARRANGEMENT_INFO@@@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowDragInputProvider::OnWindowArrangementMessage(
        RTL_SRWLOCK *this,
        int a2,
        volatile signed __int32 *a3,
        __int64 a4)
{
  PVOID Ptr; // rcx
  signed int v8; // eax
  volatile signed __int32 **v9; // rax
  int v10; // ebx
  int v11; // ebx
  int v13; // ebx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-39h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-31h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-29h] BYREF
  __int128 v17; // [rsp+38h] [rbp-21h]
  void **v18; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v19[48]; // [rsp+58h] [rbp-1h] BYREF
  volatile signed __int32 *v20; // [rsp+88h] [rbp+2Fh]
  __int128 v21; // [rsp+90h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  signed int v23; // [rsp+C0h] [rbp+67h] BYREF
  volatile signed __int32 *v24; // [rsp+D0h] [rbp+77h] BYREF

  v24 = a3;
  Ptr = this[5].Ptr;
  if ( !Ptr )
  {
    return 0LL;
  }
  LOBYTE(v24) = 0;
  v16 = 0;
  v17 = 0LL;
  v8 = (*(__int64 (__fastcall **)(PVOID, volatile signed __int32 **))(*(_QWORD *)Ptr + 72LL))(Ptr, &v24);
  winrt::check_hresult(&v23, v8, &v16);
  if ( (_BYTE)v24 )
  {
    return 0LL;
  }
  v14 = 0LL;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::operator->(
                 &v14,
                 &v15)
  + 68) = a2;
  tip2::test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>(&v15);
  if ( v14 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(v14 + 2)) )
  {
    wil::com_ptr_t<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>,wil::err_returncode_policy>::reset(&v14);
  }
  v9 = tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::ensure_data(&v14);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v9 + 2), &v21);
  v18 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v19,
    (struct wil::details::IFailureCallback *)&v18,
    0LL,
    1);
  v20 = v14;
  if ( v14 )
  {
    _InterlockedIncrement(v14 + 70);
  }
  v10 = a2 - 833;
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        195LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\windowdraginputprovider.cpp",
        (const char *)0x80070057LL,
        (int)v14);
    }
    v11 = *(_DWORD *)(a4 + 8);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::operator->(
                   &v14,
                   &v24)
    + 69) = v11;
    tip2::test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>(&v24);
    if ( *(_DWORD *)(a4 + 8) == 3 )
    {
      WindowDragInputProvider::OnArrangementReset(
        (WindowDragInputProvider *)this,
        (const struct tagSHELL_WND_MGMT_SIMPLE_PAYLOAD *)(a4 + 16));
    }
    goto LABEL_13;
  }
  v13 = *(_DWORD *)(a4 + 8);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::operator->(
                 &v14,
                 &v24)
  + 69) = v13;
  tip2::test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>(&v24);
  if ( *(_DWORD *)(a4 + 8) )
  {
LABEL_13:
    if ( v14 )
    {
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v14 + 2));
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_watcher<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>((__int64)&v18);
    wil::com_ptr_t<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>,wil::err_returncode_policy>(&v14);
    return 0LL;
  }
  WindowDragInputProvider::OnGetArrangementRects(this, (struct _WINDOW_ARRANGEMENT_INFO *)(a4 + 16));
  tip2::test_watcher<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_watcher<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>((__int64)&v18);
  wil::com_ptr_t<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>,wil::err_returncode_policy>(&v14);
  return 1LL;
}
