/*
 * XREFs of ??0task_options@Concurrency@@QEAA@XZ @ 0x18002B580
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801718BC (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z @ 0x18002B618 (--$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ?use_default@task_continuation_context@Concurrency@@SA?AV12@XZ @ 0x18002B6EC (-use_default@task_continuation_context@Concurrency@@SA-AV12@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
Concurrency::task_options *__fastcall Concurrency::task_options::task_options(Concurrency::task_options *this)
{
  _QWORD *v2; // rax
  std::_Ref_count_base *v3; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  std::call_once<_lambda_0e64988457575224279dcb6d61e61bdd_,>();
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v5,
    `Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = *v2;
  *((_QWORD *)this + 1) = v2[1];
  *v2 = 0LL;
  v2[1] = 0LL;
  *((_QWORD *)this + 2) = *(_QWORD *)this;
  v3 = (std::_Ref_count_base *)v2[1];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  *((_QWORD *)this + 3) = 0LL;
  Concurrency::task_continuation_context::use_default((char *)this + 32);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 48) = 0;
  *((_WORD *)this + 44) = 0;
  return this;
}
