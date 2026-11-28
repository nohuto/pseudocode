/*
 * XREFs of ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x18031454C
 * Callers:
 *     _lambda_1e3972abfebc094de8eb5380aac5aab5_::operator() @ 0x1803135EC (_lambda_1e3972abfebc094de8eb5380aac5aab5_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18011F76C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180175E58 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801C1134 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180313D20 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=6
Concurrency::details::_RefCounter *__fastcall Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
        Concurrency::details::_RefCounter *a1,
        _QWORD *a2,
        _OWORD *a3,
        char a4,
        int a5,
        _OWORD *a6,
        __int64 a7,
        __int64 a8,
        char a9,
        Concurrency::cancellation_token *a10,
        __int64 a11,
        void *a12,
        __int64 a13)
{
  void *v17; // r15
  _QWORD *v18; // rax
  __int64 v19; // r10
  Microsoft::Diagnostics::HttpRequest *v20; // rax
  Concurrency::details::_RefCounter **v21; // rbx
  volatile signed __int32 *v22; // rcx
  std::_Ref_count_base *v23; // rcx
  std::_Ref_count_base *v24; // rcx
  int Buffer; // [rsp+28h] [rbp-89h]
  Microsoft::Diagnostics::HttpRequest *v27[2]; // [rsp+78h] [rbp-39h] BYREF
  int v28[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v29; // [rsp+90h] [rbp-21h]
  __int64 v30; // [rsp+98h] [rbp-19h] BYREF
  int v31[4]; // [rsp+A8h] [rbp-9h] BYREF
  Concurrency::details::_RefCounter *v32; // [rsp+E8h] [rbp+37h] BYREF
  _QWORD *v33; // [rsp+F0h] [rbp+3Fh]

  v33 = a2;
  v32 = a1;
  v32 = (Concurrency::details::_RefCounter *)operator new(0x160uLL);
  v17 = a12;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v30,
    a12);
  *(_QWORD *)v28 = *a2;
  v29 = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *(_OWORD *)v27 = *a6;
  *(_OWORD *)v31 = *a3;
  LOBYTE(Buffer) = a5;
  v20 = (Microsoft::Diagnostics::HttpRequest *)Microsoft::Diagnostics::HttpRequest::HttpRequest(
                                                 v19,
                                                 v28,
                                                 v31,
                                                 a4,
                                                 Buffer,
                                                 v27,
                                                 (const void **)a7,
                                                 a8,
                                                 a9,
                                                 (_QWORD *)a11,
                                                 v18,
                                                 a13);
  v27[0] = v20;
  v21 = (Concurrency::details::_RefCounter **)a10;
  v22 = *(volatile signed __int32 **)a10;
  if ( *(_QWORD *)a10 )
    _InterlockedIncrement(v22 + 2);
  v32 = (Concurrency::details::_RefCounter *)v22;
  Microsoft::Diagnostics::HttpRequest::SendAsync(v20, (__int64)a1, &v32, v27);
  if ( v27[0] )
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(v27[0]);
  v23 = (std::_Ref_count_base *)a2[1];
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  Concurrency::cancellation_token::_Clear(v21);
  v24 = (std::_Ref_count_base *)*((_QWORD *)v17 + 1);
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  return a1;
}
