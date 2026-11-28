/*
 * XREFs of ??$?0V_lambda_16e90beb890bb5a0f3e760349136ba81_@@@AsyncActionCompletedHandler@Foundation@Windows@winrt@@QEAA@V_lambda_16e90beb890bb5a0f3e760349136ba81_@@@Z @ 0x18047AB8C
 * Callers:
 *     ??$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU2341@@Z @ 0x18047C2D0 (--$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA-AU.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::AsyncActionCompletedHandler::AsyncActionCompletedHandler(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rax

  v4 = operator new(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 1;
    v6 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)v5 + 2) = v6;
    *(_OWORD *)(v5 + 6) = *(_OWORD *)(a2 + 8);
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v5 = &winrt::impl::delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,_lambda_16e90beb890bb5a0f3e760349136ba81_>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5;
  if ( *(_QWORD *)a2 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a2);
  return a1;
}
