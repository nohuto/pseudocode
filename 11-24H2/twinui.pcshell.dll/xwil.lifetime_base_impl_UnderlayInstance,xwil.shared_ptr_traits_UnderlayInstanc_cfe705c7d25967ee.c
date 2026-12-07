/*
 * XREFs of ?CalculateRemainingTimeout@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@CA?AV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@V345@V?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@45@@Z
 * Callers:
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownAsync$_ResumeCoro$1
 * Callees:
 *     ?now@clock@winrt@@SA?AV?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@chrono@std@@XZ
 */

_QWORD *__fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::CalculateRemainingTimeout(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rax
  _FILETIME v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 == 0x7FFFFFFFFFFFFFFFLL )
  {
    *a1 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v5 = *(_QWORD *)winrt::clock::now(&v7) - a3;
    if ( v5 < a2 )
    {
      *a1 = a2 - v5;
    }
    else
    {
      *a1 = 0LL;
    }
  }
  return a1;
}
