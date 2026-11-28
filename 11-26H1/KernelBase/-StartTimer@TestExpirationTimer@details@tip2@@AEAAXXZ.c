/*
 * XREFs of ?StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ @ 0x180128A34
 * Callers:
 *     TestOpen @ 0x180077C00 (TestOpen.c)
 *     TestCreate @ 0x180077E40 (TestCreate.c)
 * Callees:
 *     CreateThreadpoolTimer @ 0x180075BC0 (CreateThreadpoolTimer.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800F5E48 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F73CC (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall tip2::details::TestExpirationTimer::StartTimer(_RTL_SRWLOCK *pv)
{
  _RTL_SRWLOCK *v1; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *Ptr; // rcx
  PTP_TIMER v5; // rsi
  __int64 Ptr_high; // r8
  _TP_TIMER *v7; // rcx
  unsigned int v8; // r9d
  LARGE_INTEGER PerformanceCounter; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER DueTime; // [rsp+28h] [rbp-10h] BYREF

  v1 = pv + 2;
  RtlAcquireSRWLockExclusive(pv + 2);
  if ( pv[3].Ptr )
    goto LABEL_5;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      `tip2::details::TestExpirationTimer::StartTimer'::`5'::_lambda_1_::_lambda_invoker_cdecl_,
                      pv,
                      0LL);
  Ptr = (_TP_TIMER *)pv[3].Ptr;
  v5 = ThreadpoolTimer;
  if ( Ptr )
  {
    PerformanceCounter.HighPart = NtCurrentTeb()->LastErrorValue;
    LOBYTE(PerformanceCounter.LowPart) = 0;
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(Ptr);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&PerformanceCounter);
  }
  pv[3].Ptr = v5;
  if ( v5 )
  {
LABEL_5:
    PerformanceCounter.QuadPart = 0LL;
    RtlQueryPerformanceCounter(&PerformanceCounter);
    Ptr_high = HIDWORD(pv->Ptr);
    v7 = (_TP_TIMER *)pv[3].Ptr;
    v8 = HIDWORD(pv->Ptr);
    pv[4].Ptr = (PVOID)PerformanceCounter;
    DueTime.QuadPart = -10000 * Ptr_high;
    TpSetTimer(v7, &DueTime, Ptr_high, v8 >> 2);
  }
  if ( v1 )
    RtlReleaseSRWLockExclusive(v1);
}
