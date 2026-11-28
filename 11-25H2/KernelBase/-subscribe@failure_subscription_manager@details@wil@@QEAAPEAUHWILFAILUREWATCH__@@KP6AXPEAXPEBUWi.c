/*
 * XREFs of ?subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z0PEBUWilFailureSubscriptionInfo@@@Z @ 0x1800E0AB4
 * Callers:
 *     WilFailureWatcherSubscribe @ 0x1800E0A60 (WilFailureWatcherSubscribe.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180066008 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C58D0 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 *     ?get_or_create_local@?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z @ 0x1800E0BC0 (-get_or_create_local@-$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_dat.c)
 */

struct HWILFAILUREWATCH__ *__fastcall wil::details::failure_subscription_manager::subscribe(
        wil::details::failure_subscription_manager *this,
        int a2,
        void (*a3)(void *, const struct WilFailureReport *, struct WilFailureReportInformation *),
        void *a4,
        const struct WilFailureSubscriptionInfo *a5)
{
  wil::details::failure_subscription_manager *v5; // r15
  _QWORD *v9; // rbx
  __int64 local; // rax
  _QWORD *v11; // rdi
  _QWORD *v13; // rax
  __int16 v14; // dx
  __int64 v15; // xmm1_8
  unsigned __int16 v16; // r11
  unsigned __int8 v17; // si
  const struct WilFailureReport *v18; // r8
  const struct WilFailureReport *v19; // r8
  _QWORD v20[6]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v21; // [rsp+80h] [rbp-28h]

  v5 = wil::details::g_failure_subscription_manager;
  v9 = 0LL;
  local = wil::details::thread_storage<wil::details::thread_data>::get_or_create_local(wil::details::g_failure_subscription_manager);
  v11 = (_QWORD *)local;
  if ( local )
  {
    v9 = *(_QWORD **)local;
    if ( *(_QWORD *)local && *v9 == -1LL )
    {
      *(_QWORD *)local = v9[10];
    }
    else
    {
      v9 = *(_QWORD **)(local + 8);
      *(_QWORD *)(local + 8) = 0LL;
      if ( !v9 )
      {
        *(_DWORD *)(local + 16) = a2;
        v13 = wil::details::ProcessHeapAlloc(8u, 0x60uLL);
        v9 = v13;
        if ( !v13 )
          return (struct HWILFAILUREWATCH__ *)v9;
        v13[11] = v11;
      }
    }
    *v9 = a3;
    v9[1] = a4;
    if ( a5 )
    {
      *((_OWORD *)v9 + 1) = *(_OWORD *)a5;
      *((_OWORD *)v9 + 2) = *((_OWORD *)a5 + 1);
      *((_OWORD *)v9 + 3) = *((_OWORD *)a5 + 2);
      v9[8] = *((_QWORD *)a5 + 6);
      v14 = *(_WORD *)a5;
      if ( (*(_WORD *)a5 & 0x40) != 0 )
      {
        v15 = *((_QWORD *)a5 + 4);
        v16 = *((_WORD *)a5 + 1);
        v17 = *((_BYTE *)a5 + 8);
        memset(&v20[2], 0, 24);
        v18 = (const struct WilFailureReport *)((v14 & 1) != 0);
        LOBYTE(v20[2]) = 4;
        v20[5] = v15;
        *(_OWORD *)v20 = 0LL;
        LODWORD(v20[0]) = -2147024228;
        *(_OWORD *)&v20[3] = *((_OWORD *)a5 + 1);
        if ( (v14 & 2) != 0 )
          LOBYTE(v18) = (unsigned __int8)v18 | 2;
        wil::details::feature_reporting_tracker::report(
          (wil::details::failure_subscription_manager *)((char *)v5 + 424),
          2u,
          v18,
          *((_DWORD *)a5 + 1),
          v17,
          v16,
          0LL,
          (unsigned int *)v20,
          1);
      }
      else if ( (v14 & 0x30) != 0 )
      {
        v19 = (const struct WilFailureReport *)((v14 & 1) != 0);
        if ( (v14 & 2) != 0 )
          LOBYTE(v19) = (unsigned __int8)v19 | 2;
        wil::details::feature_reporting_tracker::report(
          (wil::details::failure_subscription_manager *)((char *)v5 + 424),
          (v14 & 0x20) != 0,
          v19,
          *((_DWORD *)a5 + 1),
          *((_BYTE *)a5 + 8),
          *((_WORD *)a5 + 1),
          (unsigned int *)a5 + 4,
          0LL,
          (v14 & 4) != 0);
      }
    }
    else
    {
      v21 = 0LL;
      *((_OWORD *)v9 + 1) = 0LL;
      *((_OWORD *)v9 + 2) = 0LL;
      *((_OWORD *)v9 + 3) = 0LL;
      v9[8] = v21;
    }
    v9[9] = 0LL;
    v9[10] = *v11;
    *v11 = v9;
  }
  return (struct HWILFAILUREWATCH__ *)v9;
}
