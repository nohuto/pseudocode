/*
 * XREFs of ?Invoke@?$delegate@UTimerElapsedHandler@Threading@System@Windows@winrt@@V_lambda_6c843e279f28a538fde4193809616d7e_@@@impl@winrt@@UEAAHPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::System::Threading::TimerElapsedHandler,_lambda_6c843e279f28a538fde4193809616d7e_>::Invoke(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2)
{
  void (*v2)(void); // rbx
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(void (**)(void))(a1 + 24);
  v4[0] = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(v4);
  try
  {
    v2();
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(v4);
  }
  return result;
}
