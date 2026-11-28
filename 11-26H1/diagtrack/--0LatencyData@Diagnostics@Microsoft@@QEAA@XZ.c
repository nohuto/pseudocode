/*
 * XREFs of ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F525C
 * Callers:
 *     ??$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801F522C (--$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VLatencyData@D.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18007A2C4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180254F28 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

Microsoft::Diagnostics::LatencyData *__fastcall Microsoft::Diagnostics::LatencyData::LatencyData(
        Microsoft::Diagnostics::LatencyData *this)
{
  double v2; // xmm0_8
  double v3; // xmm0_8
  __int128 v5; // [rsp+20h] [rbp-29h] BYREF
  __int128 v6; // [rsp+30h] [rbp-19h] BYREF
  LARGE_INTEGER Frequency; // [rsp+40h] [rbp-9h] BYREF
  PVOID v8[4]; // [rsp+48h] [rbp-1h] BYREF
  PVOID v9[4]; // [rsp+68h] [rbp+1Fh] BYREF

  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::LatencyData *)((char *)this + 8), 256);
  *((_QWORD *)this + 11) = 864000000000LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  *(LARGE_INTEGER *)this = Frequency;
  v5 = *(_OWORD *)&off_180396310;
  v6 = *(_OWORD *)&off_180396330;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v6, &v5, (char *)this + 96);
  v6 = *(_OWORD *)&off_1803962F0;
  v5 = *(_OWORD *)&off_180396330;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v5, &v6, (char *)this + 104);
  v6 = *(_OWORD *)&off_180396300;
  v5 = *(_OWORD *)&off_180396330;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v5, &v6, (char *)this + 112);
  std::wstring::wstring(v9);
  std::wstring::wstring(v8);
  v6 = *(_OWORD *)&off_180396320;
  v5 = *(_OWORD *)&off_180396330;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v5, &v6, v9);
  v6 = *(_OWORD *)&off_1803962E0;
  v5 = *(_OWORD *)&off_180396330;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v5, &v6, v8);
  v2 = Microsoft::Diagnostics::Utils::String::ToFloat<double>(v9);
  *((double *)this + 15) = v2;
  if ( v2 == *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
    *((_QWORD *)this + 13) = 0LL;
  v3 = Microsoft::Diagnostics::Utils::String::ToFloat<double>(v8);
  *((double *)this + 16) = v3;
  if ( v3 == *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
    *((_QWORD *)this + 14) = 0LL;
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v9);
  return this;
}
