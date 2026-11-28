/*
 * XREFs of ?subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z0PEBUWilFailureSubscriptionInfo@@@Z @ 0x1800E1B34
 * Callers:
 *     WilFailureWatcherSubscribe @ 0x1800E1AE0 (WilFailureWatcherSubscribe.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180079B0C (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C8310 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 *     ?get_or_create_local@?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z @ 0x1800E1C10 (-get_or_create_local@-$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_dat.c)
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
  __int64 v14; // xmm1_8
  unsigned __int16 v15; // r9
  unsigned __int8 v16; // r10
  unsigned int v17; // r11d
  __int128 v18; // xmm0
  unsigned __int64 v19; // r8
  unsigned __int8 v20; // al
  unsigned __int8 v21; // dl
  unsigned __int8 v22; // al
  const struct WilFailureReport *v23; // r8
  _OWORD v24[6]; // [rsp+50h] [rbp-68h] BYREF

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
      if ( (*(_BYTE *)a5 & 0x40) != 0 )
      {
        v14 = *((_QWORD *)a5 + 4);
        v15 = *((_WORD *)a5 + 1);
        v16 = *((_BYTE *)a5 + 8);
        v17 = *((_DWORD *)a5 + 1);
        memset(&v24[1], 0, 32);
        LOBYTE(v24[1]) = 4;
        v24[0] = 0LL;
        LODWORD(v24[0]) = -2147024228;
        v18 = *((_OWORD *)a5 + 1);
        *((_QWORD *)&v24[2] + 1) = v14;
        *(_OWORD *)((char *)&v24[1] + 8) = v18;
        if ( (*(_BYTE *)a5 & 1) != 0 )
        {
          LOBYTE(v19) = 1;
          v20 = 3;
        }
        else
        {
          LOBYTE(v19) = 0;
          v20 = 2;
        }
        v19 = (unsigned __int8)v19;
        if ( (*(_BYTE *)a5 & 2) != 0 )
          v19 = v20;
        wil::details::feature_reporting_tracker::report(
          (wil::details::failure_subscription_manager *)((char *)v5 + 424),
          2u,
          (const struct WilFailureReport *)v19,
          v17,
          v16,
          v15,
          0LL,
          (unsigned int *)v24,
          1);
      }
      else if ( (*(_BYTE *)a5 & 0x30) != 0 )
      {
        v21 = 1;
        if ( (*(_BYTE *)a5 & 1) != 0 )
        {
          v22 = 3;
        }
        else
        {
          v21 = 0;
          v22 = 2;
        }
        v23 = (const struct WilFailureReport *)v21;
        if ( (*(_BYTE *)a5 & 2) != 0 )
          v23 = (const struct WilFailureReport *)v22;
        wil::details::feature_reporting_tracker::report(
          (wil::details::failure_subscription_manager *)((char *)v5 + 424),
          (*(_BYTE *)a5 & 0x20) != 0,
          v23,
          *((_DWORD *)a5 + 1),
          *((_BYTE *)a5 + 8),
          *((_WORD *)a5 + 1),
          (unsigned int *)a5 + 4,
          0LL,
          (*(_BYTE *)a5 & 4) != 0);
      }
    }
    else
    {
      *((_OWORD *)v9 + 1) = 0LL;
      *((_OWORD *)v9 + 2) = 0LL;
      *((_OWORD *)v9 + 3) = 0LL;
      v9[8] = 0LL;
    }
    v9[9] = 0LL;
    v9[10] = *v11;
    *v11 = v9;
  }
  return (struct HWILFAILUREWATCH__ *)v9;
}
