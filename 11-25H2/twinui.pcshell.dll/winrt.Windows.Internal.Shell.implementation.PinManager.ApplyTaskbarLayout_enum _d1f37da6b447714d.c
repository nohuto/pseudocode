/*
 * XREFs of ??$ApplyTaskbarLayout@W4TaskbarLayoutType@@P8CPinnedList@@EAAJW41@@Z@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAAJW4ApiType@PinManagerTipTests@@P8CPinnedList@@EAAJW4TaskbarLayoutType@@@Z1@Z
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJW4TaskbarLayoutType@@@Z
 * Callees:
 *     ??0?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??0_lambda_19e03c8e42132b9889cd2e32b251bfc4_@@QEAA@AEAP8CPinnedList@@EAAJW4TaskbarLayoutType@@@ZAEAW42@AEAJ@Z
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
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_19e03c8e42132b9889cd2e32b251bfc4___
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::ApplyTaskbarLayout<enum TaskbarLayoutType,long (CPinnedList::*)(enum TaskbarLayoutType)>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  volatile signed __int32 *v8; // rdi
  volatile signed __int32 *v9; // rdi
  volatile signed __int32 *v10; // rdi
  volatile signed __int32 **v11; // rax
  _QWORD *v12; // rax
  unsigned int v13; // ebx
  LPVOID pv; // [rsp+20h] [rbp-89h] BYREF
  LPVOID v16; // [rsp+28h] [rbp-81h] BYREF
  LPVOID v17; // [rsp+30h] [rbp-79h] BYREF
  __int128 v18; // [rsp+40h] [rbp-69h] BYREF
  __int64 v19; // [rsp+50h] [rbp-59h]
  LPVOID v20[3]; // [rsp+60h] [rbp-49h] BYREF
  LPVOID v21; // [rsp+78h] [rbp-31h] BYREF
  unsigned int v22; // [rsp+80h] [rbp-29h] BYREF
  int v23; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v24[8]; // [rsp+90h] [rbp-19h] BYREF
  _BYTE v25[48]; // [rsp+98h] [rbp-11h] BYREF
  LPVOID v26; // [rsp+C8h] [rbp+1Fh]

  v23 = a4;
  v21 = 0LL;
  v8 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v21);
  pv = (LPVOID)v8;
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 334);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v8 + 2));
  *((_DWORD *)v8 + 68) = 6;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v8 + 2));
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
  if ( pv )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)pv);
  }
  v9 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v21);
  v16 = (LPVOID)v9;
  if ( v9 )
  {
    _InterlockedIncrement(v9 + 334);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v9 + 2));
  *((_DWORD *)v9 + 329) = 1;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v9 + 2));
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v16);
  if ( v16 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v16);
  }
  v10 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v21);
  v17 = (LPVOID)v10;
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 334);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v10 + 2));
  *((_DWORD *)v10 + 331) = 12;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v10 + 2));
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v17);
  if ( v17 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v17);
  }
  memset_0(v24, 0, 0x40uLL);
  if ( v21 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)v21 + 8) )
  {
    wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v21);
  }
  v11 = tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v21);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v11 + 2), &v18);
  tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64 *)&v21);
  winrt::Windows::Internal::Shell::implementation::PinManager::CheckForTrustedCaller(
    a1,
    (volatile signed __int32 **)&v21);
  v22 = 0;
  v12 = _lambda_19e03c8e42132b9889cd2e32b251bfc4_::_lambda_19e03c8e42132b9889cd2e32b251bfc4_(
          v20,
          a3,
          (__int64)&v23,
          (__int64)&v22);
  v18 = *(_OWORD *)v12;
  v19 = v12[2];
  anonymous_namespace_::RunSynchronousInSTA__lambda_19e03c8e42132b9889cd2e32b251bfc4___((__int64)&v18);
  if ( v21 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v21 + 8);
  }
  v13 = v22;
  if ( v26 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v26);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v25);
  if ( v21 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v21);
  }
  return v13;
}
