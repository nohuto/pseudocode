/*
 * XREFs of EtwTraceAcquiredSharedUserCrit
 * Callers:
 *     _lambda_5b4fd5b3c990349c66a8ee94c55a5de4_::_lambda_invoker_cdecl_
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0xqx_EtwWriteTransfer
 */

void __fastcall EtwTraceAcquiredSharedUserCrit(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rdx
  __int64 CurrentThreadWin32Thread; // rbx
  LARGE_INTEGER PerformanceCounter; // rsi
  LONGLONG v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  volatile signed __int64 *UserSessionState; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // r10
  volatile signed __int64 *v13; // r8
  unsigned __int64 v14; // r9
  LONGLONG v15; // rdx
  LONGLONG v16; // rbp
  __int64 v17; // rax
  __int64 v18; // r8
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rbp
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // [rsp+20h] [rbp-A8h]
  __int64 v24; // [rsp+30h] [rbp-98h]
  __int64 v25; // [rsp+38h] [rbp-90h]
  __int64 v26; // [rsp+40h] [rbp-88h]
  __int64 v27; // [rsp+48h] [rbp-80h]
  __int64 v28; // [rsp+50h] [rbp-78h]
  __int64 v29; // [rsp+58h] [rbp-70h]
  __int64 v30; // [rsp+60h] [rbp-68h]
  __int64 v31; // [rsp+68h] [rbp-60h]
  __int64 v32; // [rsp+70h] [rbp-58h]
  __int64 v33; // [rsp+78h] [rbp-50h]
  __int64 v34; // [rsp+80h] [rbp-48h]
  __int64 v35; // [rsp+88h] [rbp-40h]
  __int64 v36; // [rsp+90h] [rbp-38h]
  __int64 v37; // [rsp+98h] [rbp-30h]
  __int64 v38; // [rsp+A0h] [rbp-28h]

  if ( dword_1402ADFA8
    && (v3 = 0x400000000000LL, (qword_1402ADFB8 & 0x400000000000LL) != 0)
    && (qword_1402ADFC0 & 0x400000000000LL) == qword_1402ADFC0
    || (v3 = W32kEtwEnabledKeyword, a3 = 0x8000002010000000uLL, (W32kEtwEnabledKeyword & 0x8000002010000000uLL) != 0)
    && (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
    && (qword_1402ADDC0 & 0x8000002010000000uLL) != 0
    && (qword_1402ADDC8 & 0x8000002010000000uLL) == qword_1402ADDC8
    || (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0
    && (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
    && (qword_1402ADDC0 & 0x200000010000000LL) != 0
    && (qword_1402ADDC8 & 0x200000010000000LL) == qword_1402ADDC8 )
  {
    if ( W32GetUserSessionState(a1, v3, a3) != -37648 )
    {
      CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
      if ( CurrentThreadWin32Thread )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v6 = PerformanceCounter.QuadPart - *(_QWORD *)(CurrentThreadWin32Thread + 8);
        UserSessionState = (volatile signed __int64 *)W32GetUserSessionState(v8, v7, v9);
        v24 = 10LL;
        v12 = 1000000 * v6;
        v13 = UserSessionState;
        v25 = 25LL;
        v26 = 50LL;
        v27 = 100LL;
        v14 = (unsigned __int64)(1000000 * v6) / gliQpcFreq.QuadPart;
        v28 = 250LL;
        v29 = 500LL;
        v15 = 0LL;
        v30 = 1000LL;
        v31 = 2500LL;
        v32 = 5000LL;
        v33 = 10000LL;
        v34 = 25000LL;
        v35 = 50000LL;
        v36 = 100000LL;
        v37 = 200000LL;
        v38 = -1LL;
        while ( (unsigned int)v15 < 0xF )
        {
          v11 = 8LL * (unsigned int)v15;
          if ( v14 <= *(__int64 *)((char *)&v24 + v11) )
          {
            _InterlockedIncrement64((volatile signed __int64 *)((char *)UserSessionState + v11 + 42168));
            break;
          }
          v15 = (unsigned int)(v15 + 1);
        }
        _InterlockedAdd64(UserSessionState + 5302, v14);
        _InterlockedIncrement64(UserSessionState + 5308);
        if ( v14 > _InterlockedCompareExchange64(UserSessionState + 5305, 0LL, 0LL) )
        {
          _InterlockedExchange64(UserSessionState + 5305, v14);
        }
        *(LARGE_INTEGER *)(CurrentThreadWin32Thread + 8) = PerformanceCounter;
        if ( (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0
          && (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
          && (qword_1402ADDC0 & 0x200000010000000LL) != 0 )
        {
          v11 = qword_1402ADDC8 & 0x200000010000000LL;
          if ( (qword_1402ADDC8 & 0x200000010000000LL) == qword_1402ADDC8 )
          {
            v15 = v12 % gliQpcFreq.QuadPart;
            v16 = v12 / gliQpcFreq.QuadPart;
            if ( (Microsoft_Windows_Win32kEnableBits & 0x400000) != 0 )
            {
              v17 = W32GetUserSessionState(v11, v15, UserSessionState);
              McTemplateK0xqx_EtwWriteTransfer(
                *(_QWORD *)(v17 + 37640),
                &AcquiredSharedUserCritEvent,
                v18,
                v6,
                v16,
                *(_QWORD *)(v17 + 37640),
                v24,
                v25,
                v26,
                v27,
                v28,
                v29,
                v30,
                v31,
                v32,
                v33,
                v34,
                v35,
                v36,
                v37,
                v38);
            }
          }
        }
        if ( v6 >= W32kEtwUserCritAcquireDelayTimeoutQPC )
        {
          v11 = *(_QWORD *)(W32GetUserSessionState(v11, v15, v13) + 37632);
          if ( PerformanceCounter.QuadPart - v11 >= W32KEtwUserCritTelemetryThrottleQPC )
          {
            v19 = (unsigned __int64)(1000 * v6) % gliQpcFreq.QuadPart;
            v20 = (unsigned __int64)(1000 * v6) / gliQpcFreq.QuadPart;
            if ( (Microsoft_Windows_Win32kEnableBits & 0x800000000LL) != 0 )
            {
              v21 = W32GetUserSessionState(v11, v19, v13);
              LODWORD(v23) = v20;
              McTemplateK0xqx_EtwWriteTransfer(
                *(_QWORD *)(v21 + 37640),
                &AcquiredSharedUserCritTelemetryEvent,
                v22,
                v6,
                v23,
                *(_QWORD *)(v21 + 37640));
            }
            _InterlockedExchange64(
              (volatile __int64 *)(W32GetUserSessionState(v11, v19, v13) + 37632),
              PerformanceCounter.QuadPart);
          }
        }
        *(_QWORD *)(CurrentThreadWin32Thread + 16) = _InterlockedIncrement64((volatile signed __int64 *)(W32GetUserSessionState(v11, v15, v13) + 37640));
      }
    }
  }
}
