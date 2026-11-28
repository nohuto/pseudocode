/*
 * XREFs of _lambda_1e3972abfebc094de8eb5380aac5aab5_::operator() @ 0x1803135EC
 * Callers:
 *     wil::ResultFromException__lambda_1e3972abfebc094de8eb5380aac5aab5___ @ 0x1803134E4 (wil--ResultFromException__lambda_1e3972abfebc094de8eb5380aac5aab5___.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x18011B848 (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 *     ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011D83C (--1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x18011D86C (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x18015BA28 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75___ @ 0x180313504 (wil--ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75___.c)
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x18031454C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall lambda_1e3972abfebc094de8eb5380aac5aab5_::operator()(__int64 **a1)
{
  __int64 v2; // r15
  __int64 v3; // rcx
  int v4; // eax
  __int64 ***v5; // rsi
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  char v11; // r8
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int64 v17; // rax
  __int64 *v18; // rax
  __int64 *v19; // rax
  int v20; // [rsp+28h] [rbp-E0h]
  int v21; // [rsp+28h] [rbp-E0h]
  __int128 v22; // [rsp+78h] [rbp-90h] BYREF
  __int128 v23; // [rsp+88h] [rbp-80h] BYREF
  __int64 v24; // [rsp+98h] [rbp-70h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-68h] BYREF
  std::_Ref_count_base *v26; // [rsp+A8h] [rbp-60h]
  std::_Ref_count_base *v27[2]; // [rsp+B8h] [rbp-50h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v29; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v30[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v31; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v32; // [rsp+108h] [rbp+0h] BYREF
  std::_Ref_count_base *v33; // [rsp+110h] [rbp+8h]
  __int64 v34; // [rsp+118h] [rbp+10h] BYREF
  std::_Ref_count_base *v35; // [rsp+120h] [rbp+18h]
  _BYTE v36[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v37; // [rsp+138h] [rbp+30h]
  int v38; // [rsp+148h] [rbp+40h]
  _BYTE v39[32]; // [rsp+150h] [rbp+48h] BYREF
  _BYTE v40[40]; // [rsp+170h] [rbp+68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v2 = 0LL;
  v24 = 0LL;
  v3 = **a1;
  if ( v3 && v3 != -1 )
  {
    v4 = UMgrQueryUserContext(v3, &v24);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x83,
        (int)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
        (const char *)(unsigned int)v4,
        v20);
    v2 = v24;
  }
  v5 = (__int64 ***)a1[1];
  v6 = *a1[6];
  v23 = *(_OWORD *)a1[5];
  v22 = *(_OWORD *)a1[4];
  *(_OWORD *)v27 = *(_OWORD *)a1[2];
  v7 = *(_DWORD *)a1[3];
  std::wstring::wstring((__int64)v36, v27);
  v38 = v7;
  std::wstring::wstring((__int64)v39, &v22);
  std::wstring::wstring((__int64)v40, &v23);
  v40[32] = v37 != 0;
  Microsoft::Diagnostics::HttpSessionManager::GetSession(v5, &v34, (__int64)v36, v2, v6);
  Microsoft::Diagnostics::ProxyOptions::~ProxyOptions((Microsoft::Diagnostics::ProxyOptions *)v36);
  v22 = *(_OWORD *)a1[7];
  Microsoft::Diagnostics::HttpSessionManager::GetConnection(
    (__int64)a1[1],
    v27,
    (__int64)&v34,
    (const wchar_t **)&v22,
    *(_BYTE *)a1[8]);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v29,
    a1[1] + 4);
  v8 = *a1[15];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  *(_QWORD *)&v23 = v8;
  v9 = *(_OWORD *)a1[12];
  v10 = *(_OWORD *)a1[9];
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v30,
    v27);
  v22 = v9;
  v31 = v10;
  LOBYTE(v21) = v11;
  Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(&v25, v12, &v31);
  *(_OWORD *)v28 = 0LL;
  *(_QWORD *)&v22 = v28;
  *((_QWORD *)&v22 + 1) = &v25;
  v13 = wil::ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75___((__int64)&v22);
  if ( v13 == -2017128385 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v31,
      a1[1] + 4);
    v14 = *a1[15];
    if ( v14 )
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
    *(_QWORD *)&v23 = v14;
    v15 = *(_OWORD *)a1[12];
    v16 = *(_OWORD *)a1[9];
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v30,
      v27);
    v29 = v15;
    v22 = v16;
    v18 = (__int64 *)Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(&v32, v17, &v22);
    if ( &v25 != v18 )
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        &v25,
        v18);
    if ( v33 )
      std::_Ref_count_base::_Decref(v33);
    v19 = Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get((__int64)&v25, &v32);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      v28,
      v19);
    if ( v33 )
      std::_Ref_count_base::_Decref(v33);
  }
  else if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA2,
      (int)"onecore\\base\\telemetry\\http\\lib\\httpsessionmanager.cpp",
      (const char *)(unsigned int)v13,
      v21);
  }
  std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
    a1[17],
    (__int64 *)v28);
  if ( v28[1] )
    std::_Ref_count_base::_Decref(v28[1]);
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  if ( v27[1] )
    std::_Ref_count_base::_Decref(v27[1]);
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
}
