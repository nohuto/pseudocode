/*
 * XREFs of EtwTraceAcquiredExclusiveUserCrit
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 * Callees:
 *     ?SendUserCritSummary@UserCritTelemetry@@QEAAXXZ
 *     __security_check_cookie
 *     McTemplateK0xqx_EtwWriteTransfer
 */

void __fastcall EtwTraceAcquiredExclusiveUserCrit(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rdx
  __int64 CurrentThreadWin32Thread; // rbx
  LARGE_INTEGER PerformanceCounter; // rsi
  LONGLONG v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rbp
  __int64 v11; // rcx
  volatile signed __int64 *UserSessionState; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  LARGE_INTEGER *v15; // rax
  LONGLONG v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  LONGLONG v19; // rbp
  __int64 v20; // rax
  __int64 v21; // r8
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rbp
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // [rsp+20h] [rbp-A8h]
  __int64 v27; // [rsp+30h] [rbp-98h]
  __int64 v28; // [rsp+38h] [rbp-90h]
  __int64 v29; // [rsp+40h] [rbp-88h]
  __int64 v30; // [rsp+48h] [rbp-80h]
  __int64 v31; // [rsp+50h] [rbp-78h]
  __int64 v32; // [rsp+58h] [rbp-70h]
  __int64 v33; // [rsp+60h] [rbp-68h]
  __int64 v34; // [rsp+68h] [rbp-60h]
  __int64 v35; // [rsp+70h] [rbp-58h]
  __int64 v36; // [rsp+78h] [rbp-50h]
  __int64 v37; // [rsp+80h] [rbp-48h]
  __int64 v38; // [rsp+88h] [rbp-40h]
  __int64 v39; // [rsp+90h] [rbp-38h]
  __int64 v40; // [rsp+98h] [rbp-30h]
  __int64 v41; // [rsp+A0h] [rbp-28h]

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
        v27 = 10LL;
        v10 = 1000000 * v6;
        UserSessionState = (volatile signed __int64 *)W32GetUserSessionState(v8, v7, v9);
        v28 = 25LL;
        v29 = 50LL;
        v30 = 100LL;
        v13 = (unsigned __int64)(1000000 * v6) / gliQpcFreq.QuadPart;
        v31 = 250LL;
        v32 = 500LL;
        v14 = 0LL;
        v33 = 1000LL;
        v34 = 2500LL;
        v35 = 5000LL;
        v36 = 10000LL;
        v37 = 25000LL;
        v38 = 50000LL;
        v39 = 100000LL;
        v40 = 200000LL;
        v41 = -1LL;
        while ( (unsigned int)v14 < 0xF )
        {
          v11 = 8LL * (unsigned int)v14;
          if ( v13 <= *(__int64 *)((char *)&v27 + v11) )
          {
            _InterlockedIncrement64(&UserSessionState[(unsigned __int64)v11 / 8 + 5256]);
            break;
          }
          v14 = (unsigned int)(v14 + 1);
        }
        _InterlockedAdd64(UserSessionState + 5301, v13);
        _InterlockedIncrement64(UserSessionState + 5307);
        if ( v13 > _InterlockedCompareExchange64(UserSessionState + 5304, 0LL, 0LL) )
        {
          _InterlockedExchange64(UserSessionState + 5304, v13);
        }
        v15 = (LARGE_INTEGER *)W32GetUserSessionState(v11, v14, UserSessionState);
        UserCritTelemetry::SendUserCritSummary(v15 + 4706);
        *(LARGE_INTEGER *)(CurrentThreadWin32Thread + 8) = PerformanceCounter;
        if ( (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0
          && (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
          && (qword_1402ADDC0 & 0x200000010000000LL) != 0 )
        {
          v17 = qword_1402ADDC8 & 0x200000010000000LL;
          if ( (qword_1402ADDC8 & 0x200000010000000LL) == qword_1402ADDC8 )
          {
            v16 = v10 % gliQpcFreq.QuadPart;
            v19 = v10 / gliQpcFreq.QuadPart;
            if ( (Microsoft_Windows_Win32kEnableBits & 0x400000) != 0 )
            {
              v20 = W32GetUserSessionState(v17, v16, v18);
              McTemplateK0xqx_EtwWriteTransfer(
                *(_QWORD *)(v20 + 37640),
                &AcquiredExclusiveUserCritEvent,
                v21,
                v6,
                v19,
                *(_QWORD *)(v20 + 37640),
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
                v38,
                v39,
                v40,
                v41);
            }
          }
        }
        if ( v6 >= W32kEtwUserCritAcquireDelayTimeoutQPC )
        {
          v17 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18) + 37624);
          if ( PerformanceCounter.QuadPart - v17 >= W32KEtwUserCritTelemetryThrottleQPC )
          {
            v22 = (unsigned __int64)(1000 * v6) % gliQpcFreq.QuadPart;
            v23 = (unsigned __int64)(1000 * v6) / gliQpcFreq.QuadPart;
            if ( (Microsoft_Windows_Win32kEnableBits & 0x800000000LL) != 0 )
            {
              v24 = W32GetUserSessionState(v17, v22, v18);
              LODWORD(v26) = v23;
              McTemplateK0xqx_EtwWriteTransfer(
                *(_QWORD *)(v24 + 37640),
                &AcquiredExclusiveUserCritTelemetryEvent,
                v25,
                v6,
                v26,
                *(_QWORD *)(v24 + 37640));
            }
            *(LARGE_INTEGER *)(W32GetUserSessionState(v17, v22, v18) + 37624) = PerformanceCounter;
          }
        }
        *(_QWORD *)(CurrentThreadWin32Thread + 16) = _InterlockedIncrement64((volatile signed __int64 *)(W32GetUserSessionState(v17, v16, v18) + 37640));
      }
    }
  }
}
