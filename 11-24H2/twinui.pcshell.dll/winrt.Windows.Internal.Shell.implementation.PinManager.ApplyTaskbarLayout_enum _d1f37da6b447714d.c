/*
 * XREFs of ??$ApplyTaskbarLayout@W4TaskbarLayoutType@@P8CPinnedList@@EAAJW41@@Z@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAAJW4ApiType@PinManagerTipTests@@P8CPinnedList@@EAAJW4TaskbarLayoutType@@@Z1@Z
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJW4TaskbarLayoutType@@@Z
 * Callees:
 *     ??0?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?CheckForTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_a3a42b779cd90b8901abd9ee3f40e9fa___
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::ApplyTaskbarLayout<enum TaskbarLayoutType,long (CPinnedList::*)(enum TaskbarLayoutType)>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // rdi
  volatile signed __int32 **v9; // rax
  unsigned int v10; // ebx
  LPVOID pv; // [rsp+28h] [rbp-59h] BYREF
  LPVOID v13; // [rsp+30h] [rbp-51h] BYREF
  LPVOID v14; // [rsp+38h] [rbp-49h] BYREF
  __int128 v15; // [rsp+48h] [rbp-39h] BYREF
  unsigned int *v16; // [rsp+58h] [rbp-29h]
  LPVOID v17; // [rsp+68h] [rbp-19h] BYREF
  unsigned int v18; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v19[8]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v20[48]; // [rsp+80h] [rbp-1h] BYREF
  LPVOID v21; // [rsp+B0h] [rbp+2Fh]
  int v22; // [rsp+100h] [rbp+7Fh] BYREF

  v22 = a4;
  v17 = 0LL;
  v6 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v17);
  pv = (LPVOID)v6;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 334);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v6 + 2));
  *((_DWORD *)v6 + 68) = 6;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v6 + 2));
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
  if ( pv )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)pv);
  }
  v7 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v17);
  v13 = (LPVOID)v7;
  if ( v7 )
  {
    _InterlockedIncrement(v7 + 334);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v7 + 2));
  *((_DWORD *)v7 + 329) = 1;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v7 + 2));
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v13);
  if ( v13 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v13);
  }
  v8 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v17);
  v14 = (LPVOID)v8;
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 334);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v8 + 2));
  *((_DWORD *)v8 + 331) = 12;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v8 + 2));
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v14);
  if ( v14 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v14);
  }
  memset_0(v19, 0, 0x40uLL);
  if ( v17 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)v17 + 8) )
  {
    wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v17);
  }
  v9 = tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v17);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v9 + 2), &v15);
  tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64 *)&v17);
  winrt::Windows::Internal::Shell::implementation::PinManager::CheckForTrustedCaller(
    a1,
    (volatile signed __int32 **)&v17);
  v18 = 0;
  *(_QWORD *)&v15 = a3;
  *((_QWORD *)&v15 + 1) = &v22;
  v16 = &v18;
  anonymous_namespace_::RunSynchronousInSTA__lambda_a3a42b779cd90b8901abd9ee3f40e9fa___((__int64)&v15);
  if ( v17 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v17 + 8);
  }
  v10 = v18;
  if ( v21 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v21);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v20);
  if ( v17 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v17);
  }
  return v10;
}
