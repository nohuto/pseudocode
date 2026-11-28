/*
 * XREFs of ?ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z @ 0x180021354
 * Callers:
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180021230 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::ResetThreadTimeoutSpec(
        struct Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec *a1,
        unsigned int a2)
{
  __int64 v3; // rsi
  ULONGLONG v4; // rdi
  ULONGLONG TickCount64; // rax
  __int64 v6; // rax
  ULONGLONG v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  v7 = 0LL;
  QueryUnbiasedInterruptTime(&v7);
  v4 = v7 / 0x2710;
  TickCount64 = GetTickCount64();
  *((_QWORD *)a1 + 156) = v4;
  *((_QWORD *)a1 + 155) = TickCount64;
  if ( (_DWORD)v3 )
    v6 = v4 + v3;
  else
    v6 = -1LL;
  *((_QWORD *)a1 + 157) = v6;
  *((_DWORD *)a1 + 308) = GetCurrentThreadId();
}
