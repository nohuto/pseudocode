/*
 * XREFs of ?GetCurrentSleepTime@TestExpirationTimer@details@tip2@@AEBAI_J@Z @ 0x1800EB880
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1_@?4??StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ@SA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801612E0 (-_lambda_invoker_cdecl_@_lambda_1_@-4--StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ@SA@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip2::details::TestExpirationTimer::GetCurrentSleepTime(
        tip2::details::TestExpirationTimer *this,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // edx
  __int64 v6; // rax

  v3 = *((_QWORD *)this + 4);
  if ( !v3 )
    return *(unsigned int *)this;
  v4 = 0LL;
  if ( a2 >= v3 )
    v4 = a2 - v3;
  v5 = *((_DWORD *)this + 1);
  v6 = *(unsigned int *)this + v4 / *((_QWORD *)this + 5);
  if ( v6 > v5 + (v5 >> 2) )
    return (unsigned int)v6 - v5;
  else
    return *(unsigned int *)this;
}
