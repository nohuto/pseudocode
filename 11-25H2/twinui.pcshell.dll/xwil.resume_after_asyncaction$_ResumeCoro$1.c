/*
 * XREFs of xwil::resume_after_asyncaction$_ResumeCoro$1
 * Callers:
 *     xwil::resume_after_asyncaction$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@experimental@std@@@experimental@std@@@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAXV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_resume@timespan_awaiter@impl@winrt@@QEAAXXZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAV?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall xwil::resume_after_asyncaction__ResumeCoro_1(__int64 a1)
{
  _WORD *v2; // rsi
  __int64 v3; // rax
  const struct winrt::impl::slim_source_location *v4; // rax
  __int64 v5; // rdx
  _BYTE pExceptionObject[40]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v7; // [rsp+50h] [rbp-38h]

  v2 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_8;
    case 2:
      *(_QWORD *)(a1 + 96) = a1 - 112;
      v3 = *(_QWORD *)(a1 + 113);
      *(_QWORD *)(a1 + 16) = 0LL;
      *(_QWORD *)(a1 + 24) = 0LL;
      *(_QWORD *)(a1 + 32) = v3;
      *(_QWORD *)(a1 + 40) = 0LL;
      *(_DWORD *)(a1 + 48) = 0;
      if ( *(_DWORD *)(a1 - 112 + 96) == 2 )
      {
        v4 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 64);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v4);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      v7 = *(_QWORD *)(a1 + 32);
      if ( v7 <= 0 )
      {
        goto LABEL_7;
      }
      *v2 = 4;
      winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type>(
        (__int64 *)(a1 + 16),
        a1);
      return;
    case 4:
LABEL_7:
      winrt::impl::timespan_awaiter::await_resume((winrt::impl::timespan_awaiter *)(a1 + 16));
      winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)(a1 + 16));
      *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 96);
      *v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>> *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(a1 + 56),
              v5) )
      {
        goto LABEL_8;
      }
      return;
    case 5:
      winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)(a1 + 16));
LABEL_8:
      winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,void *,std::chrono::duration<__int64,std::ratio<1,10000000>>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
      if ( *(_WORD *)(a1 + 10) )
      {
        operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0xF0);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
