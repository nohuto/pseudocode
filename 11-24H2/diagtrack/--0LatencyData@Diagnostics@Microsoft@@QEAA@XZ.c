/*
 * XREFs of ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F435C
 * Callers:
 *     ??$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801EA3F4 (--$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VLatencyData@D.c)
 * Callees:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180022FE8 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180202664 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

Microsoft::Diagnostics::LatencyData *__fastcall Microsoft::Diagnostics::LatencyData::LatencyData(
        Microsoft::Diagnostics::LatencyData *this)
{
  double v2; // xmm0_8
  double v3; // xmm0_8
  __int128 v5; // [rsp+28h] [rbp-29h] BYREF
  __int128 v6; // [rsp+38h] [rbp-19h] BYREF
  LARGE_INTEGER Frequency; // [rsp+48h] [rbp-9h] BYREF
  _OWORD v8[2]; // [rsp+50h] [rbp-1h] BYREF
  __int128 v9; // [rsp+70h] [rbp+1Fh] BYREF
  __m128i si128; // [rsp+80h] [rbp+2Fh]

  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::LatencyData *)((char *)this + 8), 256);
  *((_QWORD *)this + 5) = 864000000000LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  *(LARGE_INTEGER *)this = Frequency;
  v5 = *(_OWORD *)&off_1803A3270;
  v6 = *(_OWORD *)&off_1803A3260;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v6, &v5, (char *)this + 48);
  v6 = *(_OWORD *)&off_1803A3230;
  v5 = *(_OWORD *)&off_1803A3260;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v5, &v6, (char *)this + 56);
  v6 = *(_OWORD *)&off_1803A3220;
  v5 = *(_OWORD *)&off_1803A3260;
  Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v5, &v6, (char *)this + 64);
  v9 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v9) = 0;
  v8[0] = 0LL;
  v8[1] = si128;
  LOWORD(v8[0]) = 0;
  v6 = *(_OWORD *)&off_1803A3250;
  v5 = *(_OWORD *)&off_1803A3260;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v5, &v6, (__int64)&v9);
  v6 = *(_OWORD *)&off_1803A3240;
  v5 = *(_OWORD *)&off_1803A3260;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v5, &v6, (__int64)v8);
  v2 = Microsoft::Diagnostics::Utils::String::ToFloat<double>((__int64)&v9);
  *((double *)this + 9) = v2;
  if ( v2 == *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
    *((_QWORD *)this + 7) = 0LL;
  v3 = Microsoft::Diagnostics::Utils::String::ToFloat<double>((__int64)v8);
  *((double *)this + 10) = v3;
  if ( v3 == *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
    *((_QWORD *)this + 8) = 0LL;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v9);
  return this;
}
