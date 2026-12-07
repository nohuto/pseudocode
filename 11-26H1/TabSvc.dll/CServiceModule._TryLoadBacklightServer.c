/*
 * XREFs of ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callees:
 *     ??$GetActivationFactory@UIBacklightServerHostStatics@BacklightServer@Lights@Devices@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIBacklightServerHostStatics@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UIBacklightServerHost@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall CServiceModule::_TryLoadBacklightServer(CServiceModule *this)
{
  struct wil::CallContextInfo *v2; // r8
  int v3; // edi
  volatile signed __int32 *v4; // rbx
  const char *v5; // r9
  volatile signed __int32 *v6; // rbx
  __int64 (__fastcall *v7)(volatile signed __int32 *, char *); // rdi
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  __int128 v13; // [rsp+20h] [rbp-58h] BYREF
  int v14[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[48]; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 *v16; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  volatile signed __int32 *v18; // [rsp+80h] [rbp+8h] BYREF

  v18 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::start(
    &v18,
    &v13);
  *(_QWORD *)v14 = &tip2::test_watcher<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v15,
    (struct wil::details::IFailureCallback *)v14,
    v2);
  v16 = v18;
  if ( v18 )
  {
    _InterlockedAdd(v18 + 74, 1u);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>,wil::err_returncode_policy>(&v18);
  v3 = *((_DWORD *)this + 160);
  v4 = v16;
  v18 = v16;
  if ( v16 )
  {
    _InterlockedAdd(v16 + 74, 1u);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v4 + 2));
  *((_DWORD *)v4 + 68) = v3;
  tip2::test_data_control<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>(&v18);
  *(_QWORD *)&v13 = v14;
  BYTE8(v13) = 1;
  if ( *((_DWORD *)this + 160) == 3 )
  {
    wil::GetActivationFactory<Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHostStatics>(&v18);
    v6 = v18;
    if ( !v18 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        3747LL,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        v5);
    }
    v7 = *(__int64 (__fastcall **)(volatile signed __int32 *, char *))(*(_QWORD *)v18 + 48LL);
    wil::com_ptr_t<Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHost,wil::err_returncode_policy>::reset((__int64 *)this + 81);
    v8 = v7(v6, (char *)this + 648);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3749LL,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        (const char *)(unsigned int)v8);
      wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>((__int64 *)&v18);
      BYTE8(v13) = 0;
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v16 + 2));
      tip2::test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>((__int64)v14);
      return v9;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 81) + 48LL))(*((_QWORD *)this + 81));
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3751LL,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        (const char *)(unsigned int)v11);
      wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>((__int64 *)&v18);
      BYTE8(v13) = 0;
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v16 + 2));
      tip2::test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>((__int64)v14);
      return v12;
    }
    wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>((__int64 *)&v18);
  }
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v16 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>((__int64)v14);
  return 0LL;
}
