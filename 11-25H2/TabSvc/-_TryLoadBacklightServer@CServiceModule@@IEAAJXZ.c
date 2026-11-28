/*
 * XREFs of ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ @ 0x18002BC94
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800254E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 * Callees:
 *     ??$GetActivationFactory@UIBacklightServerHostStatics@BacklightServer@Lights@Devices@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIBacklightServerHostStatics@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800194DC (--$GetActivationFactory@UIBacklightServerHostStatics@BacklightServer@Lights@Devices@Internal@Win.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18001C3DC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??1?$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C8EC (--1-$com_ptr_t@UIMessageSession@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C914 (--1-$com_ptr_t@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@Uerr_returnc.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001CB94 (--1-$test_data_control@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001CC3C (--1-$test_watcher@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800252F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180028DC4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18002C6AC (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18002CB30 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@UIBacklightServerHost@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18002F3D8 (-reset@-$com_ptr_t@UIBacklightServerHost@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_r.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180030944 (-start@-$tip_test@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall CServiceModule::_TryLoadBacklightServer(CServiceModule *this)
{
  struct wil::CallContextInfo *v2; // r8
  int v3; // edi
  volatile signed __int32 *v4; // rbx
  const char *v5; // r9
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, char *); // rdi
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // [rsp+30h] [rbp-78h] BYREF
  int v14[2]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v15[48]; // [rsp+48h] [rbp-60h] BYREF
  volatile signed __int32 *v16; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v18; // [rsp+B0h] [rbp+8h] BYREF
  volatile signed __int32 *v19; // [rsp+B8h] [rbp+10h] BYREF
  volatile signed __int32 *v20; // [rsp+C8h] [rbp+20h] BYREF

  v19 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::start(
    &v19,
    &v13);
  *(_QWORD *)v14 = &tip2::test_watcher<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v15,
    (struct wil::details::IFailureCallback *)v14,
    v2,
    1);
  v16 = v19;
  if ( v19 )
    _InterlockedAdd(v19 + 74, 1u);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>,wil::err_returncode_policy>((void **)&v19);
  v3 = *((_DWORD *)this + 160);
  v4 = v16;
  v20 = v16;
  if ( v16 )
    _InterlockedAdd(v16 + 74, 1u);
  tip2::details::shared_data<1,0,0>::begin_update(v4 + 2);
  *((_DWORD *)v4 + 68) = v3;
  tip2::test_data_control<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>((void **)&v20);
  if ( *((_DWORD *)this + 160) == 3 )
  {
    wil::GetActivationFactory<Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHostStatics>(&v18);
    v6 = v18;
    if ( !v18 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1049,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        v5);
    v7 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 48LL);
    wil::com_ptr_t<Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHost,wil::err_returncode_policy>::reset((char *)this + 648);
    v8 = v7(v6, (char *)this + 648);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x104B,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        (const char *)(unsigned int)v8);
      wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>(&v18);
      tip2::details::shared_data<1,0,0>::complete_without_lock(v16 + 2);
      tip2::test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>((__int64)v14);
      return v9;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 81) + 48LL))(*((_QWORD *)this + 81));
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x104D,
        (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
        (const char *)(unsigned int)v11);
      wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>(&v18);
      tip2::details::shared_data<1,0,0>::complete_without_lock(v16 + 2);
      tip2::test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>((__int64)v14);
      return v12;
    }
    wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>(&v18);
  }
  tip2::details::shared_data<1,0,0>::complete_without_lock(v16 + 2);
  tip2::test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>((__int64)v14);
  return 0LL;
}
