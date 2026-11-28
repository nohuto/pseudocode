/*
 * XREFs of ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801C1134
 * Callers:
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x18031454C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011C554 (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$create_task@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@@Concurrency@@YA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@V?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@0@Vtask_options@0@@Z @ 0x18011E954 (--$create_task@V-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18011EF78 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___ @ 0x18011F248 (Concurrency--cancellation_token--register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___.c)
 *     ??4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011F5A0 (--4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Clear@cancellation_token_registration@Concurrency@@AEAAXXZ @ 0x18011F5E8 (-_Clear@cancellation_token_registration@Concurrency@@AEAAXXZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18011F76C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x18011F7C8 (-is_canceled@cancellation_token@Concurrency@@QEBA_NXZ.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x1801218B4 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x1801628D4 (-lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180175D80 (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_496214329@@@details@wil@@QEAA_NXZ @ 0x180315288 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_496214329@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::SendAsync(
        Microsoft::Diagnostics::HttpRequest *this,
        __int64 a2,
        Concurrency::details::_RefCounter **a3,
        _QWORD *a4)
{
  Concurrency::details::_RefCounter *v8; // rbx
  Concurrency::details::_RefCounter **v9; // r14
  Concurrency::details::_RefCounter *v10; // rax
  Concurrency::details::_CancellationTokenRegistration **v11; // rax
  Concurrency::task_options *v12; // r8
  __int64 v13; // rcx
  _BYTE v15[16]; // [rsp+20h] [rbp-59h] BYREF
  __int128 v16; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v17[144]; // [rsp+40h] [rbp-39h] BYREF
  Concurrency::details::_RefCounter *v18; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v19; // [rsp+E8h] [rbp+6Fh]
  Concurrency::details::_RefCounter **v20; // [rsp+F0h] [rbp+77h]

  v20 = a3;
  v19 = a2;
  LODWORD(v18) = 1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v15, (__int64)this + 144);
  v18 = 0LL;
  v8 = *a3;
  Concurrency::cancellation_token::_Clear(&v18);
  v9 = (Concurrency::details::_RefCounter **)((char *)this + 328);
  if ( v8 )
  {
    if ( v9 != a3 )
    {
      Concurrency::cancellation_token::_Clear((Concurrency::details::_RefCounter **)this + 41);
      v10 = *a3;
      if ( *a3 )
        _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
      *v9 = v10;
    }
    v18 = this;
    v11 = Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___(
            (Concurrency::details::_CancellationTokenState **)this + 41,
            (Concurrency::details::_CancellationTokenRegistration **)&v16,
            &v18);
    Concurrency::cancellation_token_registration::operator=(
      (Microsoft::Diagnostics::HttpRequest *)((char *)this + 336),
      (Concurrency::cancellation_token_registration *)v11);
    Concurrency::cancellation_token_registration::_Clear((Concurrency::details::_RefCounter **)&v16);
  }
  v12 = Concurrency::task_options::task_options((Concurrency::task_options *)v17);
  v16 = 0LL;
  v13 = *((_QWORD *)this + 40);
  if ( v13 )
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  v16 = *(_OWORD *)((char *)this + 312);
  Concurrency::create_task<Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>(
    a2,
    &v16,
    (__int64)v12);
  LODWORD(v18) = 1;
  if ( Concurrency::cancellation_token::is_canceled((Concurrency::details::_CancellationTokenState **)this + 41) )
    goto LABEL_16;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_496214329>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_496214329>::GetImpl'::`2'::impl) )
  {
    std::unique_lock<std::recursive_mutex>::unlock((__int64)v15);
    Microsoft::Diagnostics::HttpRequest::DoSendRequest((const WCHAR *)this);
    *a4 = 0LL;
    goto LABEL_16;
  }
  ++*((_DWORD *)this + 65);
  std::unique_lock<std::recursive_mutex>::unlock((__int64)v15);
  Microsoft::Diagnostics::HttpRequest::DoSendRequest((const WCHAR *)this);
  *a4 = 0LL;
  std::unique_lock<std::recursive_mutex>::lock((__int64)v15);
  if ( !*((_BYTE *)this + 256) || *((_DWORD *)this + 65) != 1 )
  {
    --*((_DWORD *)this + 65);
    std::unique_lock<std::recursive_mutex>::unlock((__int64)v15);
LABEL_16:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
    Concurrency::cancellation_token::_Clear(a3);
    return a2;
  }
  std::unique_lock<std::recursive_mutex>::unlock((__int64)v15);
  Microsoft::Diagnostics::HttpRequest::Destroy(this);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
  Concurrency::cancellation_token::_Clear(a3);
  return a2;
}
