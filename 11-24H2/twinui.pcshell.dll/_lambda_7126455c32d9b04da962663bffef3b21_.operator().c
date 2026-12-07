/*
 * XREFs of _lambda_7126455c32d9b04da962663bffef3b21_::operator()
 * Callers:
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_7126455c32d9b04da962663bffef3b21___
 *     _lambda_899c590c8963e9a3e5ce86c4116e533b_::operator()
 * Callees:
 *     ??1?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ?CTaskbandPin_CreateInstance@@YAJPEAPEAVCPinnedList@@@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_7126455c32d9b04da962663bffef3b21_::operator()(__int64 a1)
{
  int v2; // eax
  int v3; // r9d
  struct _ITEMIDLIST **v4; // rax
  struct CPinnedList *v5; // rbx
  int v6; // eax
  wil *v7; // rcx
  int v8; // ebx
  const char *v9; // r9
  int v10; // [rsp+20h] [rbp-78h]
  int v11; // [rsp+20h] [rbp-78h]
  struct CPinnedList *v12; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+38h] [rbp-60h]
  _BYTE v14[56]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v15; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v13 = a1;
  memset_0(v14, 0, 0x40uLL);
  tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::watch_errors(
    *(volatile signed __int32 ***)a1,
    (struct wil::details::IFailureCallback *)v14);
  v12 = 0LL;
  v2 = CTaskbandPin_CreateInstance(&v12);
  try
  {
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        193LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v2,
        v10);
    }
    v3 = **(_DWORD **)(a1 + 16);
    v4 = *(struct _ITEMIDLIST ***)(a1 + 8);
    v5 = v12;
    v6 = CPinnedList::InternalModify(v12, 0LL, *v4, v3, 0);
    v7 = retaddr;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        194LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v6,
        v11);
    }
    if ( v5 )
    {
      winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v12);
    }
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v7);
    **(_DWORD **)(v13 + 24) = v8;
    tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
      (__int64 *)&v12,
      &v15);
    *((_DWORD *)v12 + 332) = v8;
    tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((volatile signed __int32 **)&v12);
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC8,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      v9);
  }
  tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((__int64)v14);
}
