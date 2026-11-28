/*
 * XREFs of ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x1800EA390
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800E96C4 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator() @ 0x1801FB04C (_Microsoft--Diagnostics--UserManager--UserManager_--_2_--_lambda_3_--operator().c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800EA494 (--4-$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800EA5B8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
PVOID *__fastcall Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(
        PVOID *a1,
        __int64 a2,
        unsigned int a3,
        DWORD a4)
{
  __int64 v5; // rbp
  _QWORD *v8; // rbx
  PVOID v9; // rbx
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v11; // r9
  __int64 v12; // rdx
  _FILETIME pftDueTime; // [rsp+28h] [rbp-50h] BYREF
  PVOID *v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = a3;
  v15 = a1;
  v16 = a2;
  v8 = operator new(0x48uLL);
  memset_0(v8, 0, 0x48uLL);
  v8[8] = 0LL;
  *a1 = v8;
  std::function<void (void)>::operator=(v8 + 1, a2);
  v9 = *a1;
  ThreadpoolTimer = CreateThreadpoolTimer(Microsoft::Diagnostics::Utils::Os::StdFunctionToTimerCallback, *a1, 0LL);
  if ( !ThreadpoolTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xB5C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v11);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v9,
    ThreadpoolTimer);
  pftDueTime = (_FILETIME)(-10000 * v5);
  SetThreadpoolTimer(*(PTP_TIMER *)*a1, &pftDueTime, 0, a4);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2, v12);
  return a1;
}
