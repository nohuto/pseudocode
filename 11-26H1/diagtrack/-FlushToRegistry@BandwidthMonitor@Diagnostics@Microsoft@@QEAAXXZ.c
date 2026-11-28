/*
 * XREFs of ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180161790
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180160E58 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023EFDC (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180303530 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180028900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180108100 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x180161960 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  _QWORD *v1; // rbx
  char *v3; // rax
  __int64 v4; // r9
  __int64 *v5; // r14
  int v6; // eax
  _QWORD *v7; // rax
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // rax
  int v14; // eax
  int v15[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  int v17[4]; // [rsp+40h] [rbp-20h] BYREF
  int v18[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = (_QWORD *)((char *)this + 16);
  v3 = (char *)this + 16;
  if ( *((_QWORD *)this + 5) > 7uLL )
    v3 = (char *)*v1;
  v4 = *((_QWORD *)this + 40);
  v5 = (__int64 *)((char *)this + 32);
  *(_QWORD *)v15 = v3;
  v16 = *((_QWORD *)this + 4);
  *(_OWORD *)v17 = *(_OWORD *)&off_1803948B0;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v15, v17, v4, 0);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBB,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v6);
  v7 = v1;
  v8 = *((unsigned int *)this + 82);
  if ( v1[3] > 7uLL )
    v7 = (_QWORD *)*v1;
  *(_QWORD *)v15 = v7;
  v16 = *v5;
  *(_OWORD *)v17 = *(_OWORD *)&off_1803948D0;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v15, v17, v8, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBC,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v9);
  v10 = *((_QWORD *)this + 6);
  gsl::details::extent_type<-1>::extent_type<-1>(v17, (*((_QWORD *)this + 7) - v10) >> 3);
  if ( *(_QWORD *)v17 == -1LL || !v10 && *(_QWORD *)v17 || *(_QWORD *)v17 >= 0x1FFFFFFFFFFFFFFFuLL )
  {
    _o_terminate(v11);
    __debugbreak();
    JUMPOUT(0x180161959LL);
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v17,
    v10,
    8LL * *(_QWORD *)v17);
  if ( v1[3] > 7uLL )
    v1 = (_QWORD *)*v1;
  v13 = *v5;
  *(_OWORD *)v18 = *(_OWORD *)&off_1803948C0;
  *(_QWORD *)v15 = v1;
  v16 = v13;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetBinary(v12, (int)v15, (int)v18, (int)v17, 0);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBD,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v14);
}
