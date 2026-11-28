/*
 * XREFs of ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013F89C
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D0B04 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E697C (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802E3D00 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180016578 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4D8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x18013FA68 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  char *v1; // rsi
  __int64 v3; // rax
  __int64 v4; // r9
  int v5; // eax
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // eax
  int v12[4]; // [rsp+30h] [rbp-30h] BYREF
  int v13[4]; // [rsp+40h] [rbp-20h] BYREF
  int v14[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = (char *)this + 16;
  v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 16);
  v4 = *((_QWORD *)this + 34);
  *(_QWORD *)v12 = v3;
  *(_QWORD *)&v12[2] = *((_QWORD *)v1 + 2);
  *(_OWORD *)v13 = *(_OWORD *)&off_180384E30;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v12, v13, v4, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBB,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v5);
  *(_QWORD *)v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v1);
  *(_QWORD *)&v12[2] = *((_QWORD *)v1 + 2);
  *(_OWORD *)v13 = *(_OWORD *)&off_180384E50;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v12, v13, v6, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBC,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v7);
  v8 = *((_QWORD *)this + 6);
  gsl::details::extent_type<-1>::extent_type<-1>(v13, (*((_QWORD *)this + 7) - v8) >> 3);
  if ( *(_QWORD *)v13 == -1LL || !v8 && *(_QWORD *)v13 || *(_QWORD *)v13 >= 0x1FFFFFFFFFFFFFFFuLL )
  {
    _o_terminate(v9);
    __debugbreak();
    JUMPOUT(0x18013FA62LL);
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v13,
    v8,
    8LL * *(_QWORD *)v13);
  *(_QWORD *)v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v1);
  *(_QWORD *)&v12[2] = *((_QWORD *)v1 + 2);
  *(_OWORD *)v14 = *(_OWORD *)&off_180384E40;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetBinary(v10, (int)v12, (int)v14, (int)v13, 0);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBD,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v11);
}
