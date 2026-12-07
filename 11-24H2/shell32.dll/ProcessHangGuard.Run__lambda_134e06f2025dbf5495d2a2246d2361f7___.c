/*
 * XREFs of ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___
 * Callers:
 *     ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z
 *     _lambda_8ca2c582d594d912872b22537054e923_::operator()
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 *     _lambda_134e06f2025dbf5495d2a2246d2361f7_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___(_DWORD *pv, const WCHAR **a2)
{
  _TP_TIMER *v4; // rbx
  DWORD v5; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v7; // r9
  unsigned int LastError; // ebx
  HANDLE v10; // rax
  const char *v11; // r9
  unsigned int v12; // edi
  const char *v13; // r9
  bool v14; // [rsp+20h] [rbp-48h]
  PTP_TIMER pti; // [rsp+28h] [rbp-40h] BYREF
  _DWORD *v16; // [rsp+30h] [rbp-38h]
  _FILETIME pftDueTime; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v16 = pv;
  v4 = 0LL;
  pti = 0LL;
  v14 = IsDebuggerPresent();
  if ( *pv )
  {
    if ( v14 )
    {
      v4 = pti;
    }
    else
    {
      v5 = -10000 * *pv;
      pftDueTime.dwHighDateTime = (-10000LL * (unsigned __int64)(unsigned int)*pv) >> 32;
      pftDueTime.dwLowDateTime = v5;
      ThreadpoolTimer = CreateThreadpoolTimer(lambda_a98c943f72037c6a6fdc0b816fc0182f_::_lambda_invoker_cdecl_, pv, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        &pti,
        ThreadpoolTimer);
      v4 = pti;
      if ( !pti )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xD0,
                      (__int64)"shell\\shell32\\unicpp\\dutil.cpp",
                      v7);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>(&pti);
        return LastError;
      }
      SetThreadpoolTimer(pti, &pftDueTime, 0, 0);
    }
  }
  v10 = OpenProcess(1u, 0, pv[1]);
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)pv + 1,
    v10);
  try
  {
    if ( !*((_QWORD *)pv + 1) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xD8,
        (__int64)"shell\\shell32\\unicpp\\dutil.cpp",
        v11);
    }
    *((_BYTE *)pv + 16) = 1;
    v12 = lambda_134e06f2025dbf5495d2a2246d2361f7_::operator()(a2);
    *((_BYTE *)pv + 16) = 0;
    if ( v4 && IsThreadpoolTimerSet(v4) )
    {
      SetThreadpoolTimer(v4, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(v4, 1);
    }
  }
  catch ( ... )
  {
    *((_BYTE *)v16 + 16) = 0;
    pftDueTime.dwLowDateTime = wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0xE6,
                                 (unsigned int)"shell\\shell32\\unicpp\\dutil.cpp",
                                 v13);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>(&pti);
    return pftDueTime.dwLowDateTime;
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>(&pti);
  return v12;
}
