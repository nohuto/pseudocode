/*
 * XREFs of ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ @ 0x18002A9DC
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800241E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180014FE0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??$GetActivationFactory@UIBacklightServerHostStatics@BacklightServer@Lights@Devices@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIBacklightServerHostStatics@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180017DC4 (--$GetActivationFactory@UIBacklightServerHostStatics@BacklightServer@Lights@Devices@Internal@Win.c)
 *     ??1?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001B1F4 (--1-$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001B21C (--1-$com_ptr_t@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@Uerr_returnc.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001B494 (--1-$test_data_control@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001B504 (--1-$test_watcher@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024024 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180027CE8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18002B304 (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18002B560 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@UIBacklightServerHost@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18002DA78 (-reset@-$com_ptr_t@UIBacklightServerHost@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_r.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18002EFCC (-start@-$tip_test@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v13[2]; // [rsp+20h] [rbp-58h] BYREF
  char v14; // [rsp+28h] [rbp-50h]
  int v15[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v16[48]; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 *v17; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  volatile signed __int32 *v19; // [rsp+80h] [rbp+8h] BYREF

  v19 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::start(
    &v19,
    v13);
  *(_QWORD *)v15 = &tip2::test_watcher<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v16,
    (struct wil::details::IFailureCallback *)v15,
    v2);
  v17 = v19;
  if ( v19 )
    _InterlockedAdd(v19 + 74, 1u);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>,wil::err_returncode_policy>((void **)&v19);
  v3 = *((_DWORD *)this + 160);
  v4 = v17;
  v19 = v17;
  if ( v17 )
    _InterlockedAdd(v17 + 74, 1u);
  tip2::details::shared_data<1,0,0>::begin_update(v4 + 2);
  *((_DWORD *)v4 + 68) = v3;
  tip2::test_data_control<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>((void **)&v19);
  *(_QWORD *)v13 = v15;
  v14 = 1;
  if ( *((_DWORD *)this + 160) == 3 )
  {
    wil::GetActivationFactory<Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHostStatics>(&v19);
    v6 = v19;
    if ( !v19 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        3747LL,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        v5);
    v7 = *(__int64 (__fastcall **)(volatile signed __int32 *, char *))(*(_QWORD *)v19 + 48LL);
    wil::com_ptr_t<Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHost,wil::err_returncode_policy>::reset((char *)this + 648);
    v8 = v7(v6, (char *)this + 648);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEA5,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        (const char *)(unsigned int)v8);
      wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>((__int64 *)&v19);
      v14 = 0;
      tip2::details::shared_data<1,0,0>::complete_without_lock(v17 + 2);
      tip2::test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>((__int64)v15);
      return v9;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 81) + 48LL))(*((_QWORD *)this + 81));
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEA7,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        (const char *)(unsigned int)v11);
      wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>((__int64 *)&v19);
      v14 = 0;
      tip2::details::shared_data<1,0,0>::complete_without_lock(v17 + 2);
      tip2::test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>((__int64)v15);
      return v12;
    }
    wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>((__int64 *)&v19);
  }
  tip2::details::shared_data<1,0,0>::complete_without_lock(v17 + 2);
  tip2::test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>((__int64)v15);
  return 0LL;
}
