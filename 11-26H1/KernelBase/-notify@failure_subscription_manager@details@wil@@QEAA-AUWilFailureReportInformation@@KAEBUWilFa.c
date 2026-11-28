/*
 * XREFs of ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x180068DF0
 * Callers:
 *     WilFailureNotifyWatchers @ 0x180068D50 (WilFailureNotifyWatchers.c)
 * Callees:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C8310 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 *     ?ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@@Z @ 0x18013A1CC (-ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 *     ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z @ 0x18013AF8C (-fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z.c)
 *     ?get_report_properties@failure_subscription_manager@details@wil@@AEAA?AW4ReportProperties@23@W4WilFailureProperties@@AEA_N1@Z @ 0x18013AFC8 (-get_report_properties@failure_subscription_manager@details@wil@@AEAA-AW4ReportProperties@23@W4W.c)
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x18013B0A8 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x18013B348 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::failure_subscription_manager::notify(
        __int64 a1,
        __int64 a2,
        const struct WilFailureReport *j,
        __int64 a4,
        int a5)
{
  wil::details::failure_subscription_manager *v5; // rsi
  int v6; // r13d
  unsigned __int64 v9; // r15
  char v10; // r12
  unsigned __int64 v11; // rcx
  __int64 i; // rdi
  int v13; // ebp
  const struct WilFailureReport *v14; // rdx
  __int64 v15; // rcx
  char *v16; // r15
  __int16 v17; // cx
  __int64 *v19; // rax
  __int64 v20; // rbp
  __int64 v21; // rdi
  unsigned int v22; // ebp
  __int64 v23; // rdx
  __int64 v24; // r8
  _DWORD *v25; // rdx
  bool v26; // al
  unsigned __int8 report_properties; // al
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // [rsp+20h] [rbp-D8h]
  int v31; // [rsp+28h] [rbp-D0h]
  int v32; // [rsp+40h] [rbp-B8h]
  char v33; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v34[3]; // [rsp+51h] [rbp-A7h] BYREF
  int v35; // [rsp+54h] [rbp-A4h]
  __int64 v36; // [rsp+58h] [rbp-A0h] BYREF
  unsigned int v37[4]; // [rsp+60h] [rbp-98h] BYREF
  _DWORD v38[16]; // [rsp+70h] [rbp-88h] BYREF

  v5 = wil::details::g_failure_subscription_manager;
  v6 = (int)j;
  *(_QWORD *)a2 = 0LL;
  v35 = (int)j;
  *(_DWORD *)a2 = _InterlockedIncrement((volatile signed __int32 *)v5 + 24);
  v9 = 0LL;
  v34[0] = 1;
  v10 = 0;
  v33 = 1;
  v11 = (unsigned int)j % 0xAuLL;
  for ( i = *((_QWORD *)v5 + v11); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == (_DWORD)j )
    {
      v19 = (__int64 *)(i + 16);
      v36 = i + 16;
      if ( i != -16 )
      {
        v20 = *v19;
        if ( *v19 )
        {
          do
          {
            if ( *(_QWORD *)v20 != -1LL )
            {
              if ( *(_QWORD *)v20 )
              {
                RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(i + 40));
                *(_WORD *)(i + 48) |= 1u;
                (*(void (__fastcall **)(_QWORD, __int64, __int64))v20)(*(_QWORD *)(v20 + 8), a4, a2);
                *(_WORD *)(i + 48) &= ~1u;
                if ( i != -40 )
                  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(i + 40));
              }
              v11 = *(unsigned __int16 *)(v20 + 16);
              if ( (v11 & 0xE000) != 0 )
              {
                v25 = (_DWORD *)(v20 + 56);
                for ( LOBYTE(j) = *(_DWORD *)(v20 + 56) == 0;
                      v25 != (_DWORD *)(v20 + 68);
                      LOBYTE(j) = v26 | (unsigned __int8)j )
                {
                  v26 = *v25++ == *(_DWORD *)a4;
                }
                if ( (_BYTE)j )
                {
                  if ( (v11 & 0x2000) != 0 )
                  {
                    *(_BYTE *)(a2 + 4) = 1;
                  }
                  else if ( (v11 & 0x8000u) == 0LL )
                  {
                    if ( (v11 & 0x4000) != 0 )
                      *(_BYTE *)(a2 + 4) = 2;
                  }
                  else
                  {
                    *(_BYTE *)(a2 + 4) = 3;
                  }
                }
              }
            }
            v20 = *(_QWORD *)(v20 + 80);
          }
          while ( v20 );
          v6 = v35;
          v9 = 0LL;
          v19 = (__int64 *)v36;
        }
        if ( *(_BYTE *)(a2 + 4) == 2 )
          return a2;
        v21 = *v19;
        if ( *v19 )
        {
          do
          {
            if ( *(_QWORD *)v21 != -1LL )
            {
              v22 = *(_DWORD *)(v21 + 20);
              if ( v22 )
              {
                v10 = 1;
                report_properties = wil::details::failure_subscription_manager::get_report_properties(
                                      v11,
                                      *(unsigned __int16 *)(v21 + 16),
                                      v34,
                                      &v33);
                LOBYTE(v32) = 1;
                LOWORD(v31) = *(_WORD *)(v21 + 18);
                LOBYTE(v28) = 3;
                LOBYTE(v30) = *(_BYTE *)(v21 + 24);
                wil::details::feature_reporting_tracker::report(
                  (char *)v5 + 424,
                  v28,
                  report_properties,
                  v22,
                  v30,
                  v31,
                  v21 + 32,
                  a4,
                  v32);
                if ( v9 < 0x10 )
                  v38[v9++] = *(_DWORD *)(v21 + 20);
              }
            }
            v21 = *(_QWORD *)(v21 + 80);
          }
          while ( v21 );
          v6 = v35;
        }
      }
      break;
    }
  }
  if ( *(_BYTE *)(a2 + 4) != 2 )
  {
    v13 = *((_DWORD *)v5 + 105);
    v14 = (const struct WilFailureReport *)&v38[v9];
    v15 = 0LL;
    v36 = (__int64)v14;
    v35 = 0;
    do
    {
      v16 = (char *)v5 + 20 * (v13 & 0xF);
      if ( (unsigned int)(a5 - *((_DWORD *)v16 + 28)) > 0xFA )
        break;
      LOBYTE(v13) = v13 - 1;
      for ( j = (const struct WilFailureReport *)v38; j != v14; j = (const struct WilFailureReport *)((char *)j + 4) )
      {
        if ( *(_DWORD *)j == *((_DWORD *)v16 + 25) )
          goto LABEL_33;
      }
      v24 = (unsigned __int8)wil::details::failure_subscription_manager::get_report_properties(
                               v15,
                               *((unsigned __int16 *)v16 + 54),
                               v34,
                               &v33);
      if ( *((_DWORD *)v16 + 29) == v6 )
        LOBYTE(v24) = v24 | 0x10;
      v10 = 1;
      LOBYTE(v32) = 1;
      LOBYTE(v23) = 4;
      LOWORD(v31) = *((_WORD *)v16 + 53);
      LOBYTE(v30) = v16[104];
      wil::details::feature_reporting_tracker::report(
        (char *)v5 + 424,
        v23,
        v24,
        *((unsigned int *)v16 + 25),
        v30,
        v31,
        0LL,
        a4,
        v32);
      LODWORD(v15) = v35;
      v14 = (const struct WilFailureReport *)v36;
LABEL_33:
      v15 = (unsigned int)(v15 + 1);
      v35 = v15;
    }
    while ( (unsigned int)v15 < 0x10 );
    if ( !v10 )
    {
      *(_QWORD *)v37 = 0LL;
      v36 = 0x5000000000000LL;
      if ( a4 )
      {
        v17 = *(_WORD *)(a4 + 18);
        if ( (v17 & 1) == 0
          && ((v17 & 8) != 0
           || (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24) - *((_DWORD *)v5 + 106) < 0x7530) )
        {
          v37[0] = -2128831035;
          wil::details::fnv_update((wil::details *)v37, (unsigned int *)a4, j);
          if ( wil::details::feature_reporting_tracker::should_report_hash(
                 (wil::details::failure_subscription_manager *)((char *)v5 + 424),
                 v37[0]) )
          {
            LOBYTE(v29) = 5;
            LOWORD(v30) = 0;
            wil::details::FeatureToggleTelemetry::ReportFeatureToggleError(v29, 0LL, 0LL, 0LL, v30, v37[0], 0LL, a4);
          }
          wil::details::feature_reporting_tracker::record_aggregate(
            (wil::details::failure_subscription_manager *)((char *)v5 + 424),
            (struct wil::details::ReportAggregateValue *)&v36);
        }
      }
    }
  }
  return a2;
}
