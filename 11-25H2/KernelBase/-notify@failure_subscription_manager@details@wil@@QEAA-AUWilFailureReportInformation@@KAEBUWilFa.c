/*
 * XREFs of ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x1800B0400
 * Callers:
 *     WilFailureNotifyWatchers @ 0x1800B0360 (WilFailureNotifyWatchers.c)
 * Callees:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C58D0 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 *     ?ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@@Z @ 0x180130888 (-ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 *     ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z @ 0x180131914 (-fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z.c)
 *     ?get_report_properties@failure_subscription_manager@details@wil@@AEAA?AW4ReportProperties@23@W4WilFailureProperties@@AEA_N1@Z @ 0x180131A1C (-get_report_properties@failure_subscription_manager@details@wil@@AEAA-AW4ReportProperties@23@W4W.c)
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x180131B00 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x180131DA0 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::failure_subscription_manager::notify(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5)
{
  wil::details::failure_subscription_manager *v5; // rdi
  unsigned __int64 v6; // r12
  char v9; // r15
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rcx
  __int64 i; // rax
  int v13; // esi
  wil::details::feature_reporting_tracker *v14; // rbp
  unsigned int k; // r13d
  char v16; // al
  char *v17; // r11
  __int16 v18; // ax
  _RTL_SRWLOCK *v20; // rbp
  _RTL_SRWLOCK v21; // rsi
  _RTL_SRWLOCK v22; // rsi
  _DWORD *m; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r11
  _DWORD *v27; // rdx
  char j; // r8
  bool v29; // al
  unsigned __int8 report_properties; // al
  unsigned int v31; // r11d
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // [rsp+20h] [rbp-E8h]
  int v35; // [rsp+28h] [rbp-E0h]
  int v36; // [rsp+40h] [rbp-C8h]
  char v37; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v38[7]; // [rsp+51h] [rbp-B7h] BYREF
  unsigned __int64 v39; // [rsp+58h] [rbp-B0h]
  unsigned int v40; // [rsp+60h] [rbp-A8h]
  _DWORD v41[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v42[4]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v43[16]; // [rsp+80h] [rbp-88h] BYREF

  v5 = wil::details::g_failure_subscription_manager;
  v6 = a3;
  *(_QWORD *)a2 = 0LL;
  v40 = a3;
  *(_DWORD *)a2 = _InterlockedIncrement((volatile signed __int32 *)v5 + 24);
  v9 = 0;
  v39 = 0LL;
  v10 = 0LL;
  v38[0] = 1;
  v37 = 1;
  v11 = v6 % 0xA;
  for ( i = *((_QWORD *)v5 + v6 % 0xA); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == (_DWORD)v6 )
    {
      v20 = (_RTL_SRWLOCK *)(i + 16);
      if ( i != -16 )
      {
        v21.Ptr = v20->Ptr;
        if ( v20->Ptr )
        {
          do
          {
            if ( *(_QWORD *)v21.Ptr != -1LL )
            {
              if ( *(_QWORD *)v21.Ptr )
              {
                RtlAcquireSRWLockExclusive(v20 + 3);
                LOWORD(v20[4].Ptr) |= 1u;
                (*(void (__fastcall **)(_QWORD, __int64, __int64))v21.Ptr)(*((_QWORD *)v21.Ptr + 1), a4, a2);
                LOWORD(v20[4].Ptr) &= ~1u;
                if ( v20 != (_RTL_SRWLOCK *)-24LL )
                  RtlReleaseSRWLockExclusive(v20 + 3);
              }
              v11 = *((unsigned __int16 *)v21.Ptr + 8);
              if ( (v11 & 0xE000) != 0 )
              {
                v27 = (char *)v21.Ptr + 56;
                for ( j = *((_DWORD *)v21.Ptr + 14) == 0; v27 != (_DWORD *)v21.Ptr + 17; j |= v29 )
                  v29 = *v27++ == *(_DWORD *)a4;
                if ( j )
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
            v21.Ptr = (PVOID)*((_QWORD *)v21.Ptr + 10);
          }
          while ( v21.Ptr );
          LODWORD(v6) = v40;
          v10 = v39;
        }
        if ( *(_BYTE *)(a2 + 4) == 2 )
          return a2;
        for ( v22.Ptr = v20->Ptr; v22.Ptr; v22.Ptr = (PVOID)*((_QWORD *)v22.Ptr + 10) )
        {
          if ( *(_QWORD *)v22.Ptr != -1LL )
          {
            if ( *((_DWORD *)v22.Ptr + 5) )
            {
              v9 = 1;
              report_properties = wil::details::failure_subscription_manager::get_report_properties(
                                    v11,
                                    *((unsigned __int16 *)v22.Ptr + 8),
                                    v38,
                                    &v37);
              LOBYTE(v36) = 1;
              LOWORD(v35) = *((_WORD *)v22.Ptr + 9);
              LOBYTE(v32) = 3;
              LOBYTE(v34) = *((_BYTE *)v22.Ptr + 24);
              wil::details::feature_reporting_tracker::report(
                (char *)v5 + 424,
                v32,
                report_properties,
                v31,
                v34,
                v35,
                (char *)v22.Ptr + 32,
                a4,
                v36);
              v10 = v39;
              if ( v39 < 0x10 )
              {
                v43[v39] = *((_DWORD *)v22.Ptr + 5);
                v39 = ++v10;
              }
            }
          }
        }
      }
      break;
    }
  }
  if ( *(_BYTE *)(a2 + 4) != 2 )
  {
    v13 = *((_DWORD *)v5 + 105);
    v14 = (wil::details::failure_subscription_manager *)((char *)v5 + 424);
    for ( k = 0; k < 0x10; ++k )
    {
      v16 = v13--;
      v17 = (char *)v5 + 20 * (v16 & 0xF);
      if ( (unsigned int)(a5 - *((_DWORD *)v17 + 28)) > 0xFA )
        break;
      for ( m = v43; m != &v43[v10]; ++m )
      {
        if ( *m == *((_DWORD *)v17 + 25) )
          goto LABEL_33;
      }
      v25 = (unsigned __int8)wil::details::failure_subscription_manager::get_report_properties(
                               m,
                               *((unsigned __int16 *)v17 + 54),
                               v38,
                               &v37);
      if ( *(_DWORD *)(v26 + 116) == (_DWORD)v6 )
        LOBYTE(v25) = v25 | 0x10;
      v9 = 1;
      LOBYTE(v36) = 1;
      LOBYTE(v24) = 4;
      LOWORD(v35) = *(_WORD *)(v26 + 106);
      LOBYTE(v34) = *(_BYTE *)(v26 + 104);
      wil::details::feature_reporting_tracker::report(
        (char *)v5 + 424,
        v24,
        v25,
        *(unsigned int *)(v26 + 100),
        v34,
        v35,
        0LL,
        a4,
        v36);
      v10 = v39;
LABEL_33:
      ;
    }
    if ( !v9 )
    {
      v41[1] = 327680;
      v42[1] = 0;
      v41[0] = 0;
      if ( a4 )
      {
        v18 = *(_WORD *)(a4 + 18);
        if ( (v18 & 1) == 0
          && ((v18 & 8) != 0
           || (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24) - *(_DWORD *)v14 < 0x7530) )
        {
          v42[0] = -2128831035;
          wil::details::fnv_update((wil::details *)v42, (unsigned int *)a4, (const struct WilFailureReport *)v10);
          if ( wil::details::feature_reporting_tracker::should_report_hash(v14, v42[0]) )
          {
            LOBYTE(v33) = 5;
            LOWORD(v34) = 0;
            wil::details::FeatureToggleTelemetry::ReportFeatureToggleError(v33, 0LL, 0LL, 0LL, v34, v42[0], 0LL, a4);
          }
          wil::details::feature_reporting_tracker::record_aggregate(
            v14,
            (struct wil::details::ReportAggregateValue *)v41);
        }
      }
    }
  }
  return a2;
}
