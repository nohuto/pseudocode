/*
 * XREFs of ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x18023EF60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x180130BE0 (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Construct_in_place@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@$$QEAV12@@Z @ 0x18018D3C8 (--$_Construct_in_place@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPE.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$make_shared@KH@std@@YA?AV?$shared_ptr@K@0@$$QEAH@Z @ 0x1802390F8 (--$make_shared@KH@std@@YA-AV-$shared_ptr@K@0@$$QEAH@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_3_::_lambda_1_::__lambda_1_ @ 0x1802395A0 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_3_--_lambda_1_--__lambda_1_.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x18024019C (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario(
        __int64 a1,
        _OWORD *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  wil::details *Event; // rbx
  const char *v15; // r9
  void *v16; // rax
  std::_Ref_count_base *v17; // rcx
  std::_Ref_count_base *v18; // r8
  void *v19; // rdx
  int v20; // eax
  unsigned int v21; // ebx
  _QWORD *v22; // rdx
  __int64 v24; // rdx
  int v25; // eax
  _QWORD *v26; // rdx
  wil::details *v27; // [rsp+70h] [rbp-118h] BYREF
  DWORD v28; // [rsp+78h] [rbp-110h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+80h] [rbp-108h] BYREF
  __int128 v30; // [rsp+90h] [rbp-F8h] BYREF
  __int128 v31; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-D8h] BYREF
  std::_Ref_count_base *v33; // [rsp+B8h] [rbp-D0h]
  __int64 v34[8]; // [rsp+C0h] [rbp-C8h] BYREF
  _QWORD v35[3]; // [rsp+100h] [rbp-88h] BYREF
  __int128 v36; // [rsp+118h] [rbp-70h]
  _QWORD *v37; // [rsp+138h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v31 = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( !Event )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C88,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v15);
  GetLastError();
  v27 = Event;
  v16 = operator new(0x18uLL);
  *((_DWORD *)v16 + 2) = 1;
  *((_DWORD *)v16 + 3) = 1;
  *(_QWORD *)v16 = ___7___Ref_count_obj2_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__6B_;
  std::_Construct_in_place<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>>(
    (__int64 *)v16 + 2,
    (__int64 *)&v27);
  v29[0] = v17;
  v29[1] = v18;
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    &v31,
    (__int64 *)v29);
  if ( v29[1] )
    std::_Ref_count_base::_Decref(v29[1]);
  if ( v27 )
    wil::details::CloseHandle(v27, v19);
  LODWORD(v27) = -2017128408;
  std::make_shared<unsigned long,int>(&v32, &v27);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v29,
    &v31);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v30,
    &v32);
  v35[0] = off_1803929F8;
  v35[1] = v29[0];
  v35[2] = v29[1];
  *(_OWORD *)v29 = 0LL;
  v36 = v30;
  v30 = 0LL;
  v37 = v35;
  Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_3_::_lambda_1_::__lambda_1_(v29);
  v28 = 0;
  *(_OWORD *)v29 = *a2;
  v20 = Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl(
          a1,
          v29,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          v35,
          &v28,
          0LL);
  v21 = v20;
  if ( v20 >= 0 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v29,
      &v32);
    v34[0] = (__int64)off_180392A28;
    v34[1] = (__int64)v29[0];
    v34[2] = (__int64)v29[1];
    *(_OWORD *)v29 = 0LL;
    v34[7] = (__int64)v34;
    if ( (_QWORD)v31 )
      v24 = *(_QWORD *)v31;
    else
      v24 = 0LL;
    v25 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(a1, v24, v28, v34);
    v21 = v25;
    if ( v25 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39D,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v25);
    if ( v37 )
    {
      v26 = v35;
      LOBYTE(v26) = v37 != v35;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v37 + 32LL))(v37, v26);
      v37 = 0LL;
    }
    if ( v33 )
      std::_Ref_count_base::_Decref(v33);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x398,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v20);
    if ( v37 )
    {
      v22 = v35;
      LOBYTE(v22) = v37 != v35;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v37 + 32LL))(v37, v22);
      v37 = 0LL;
    }
    if ( v33 )
      std::_Ref_count_base::_Decref(v33);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v31);
  return v21;
}
