/*
 * XREFs of ?GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180226168
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x1801D5618 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?EncodeToken@AadTicket@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180226048 (-EncodeToken@AadTicket@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x180226244 (-GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::AadTicket::GetBase64EncodedToken(
        Microsoft::Diagnostics::AadTicket *a1,
        _OWORD *a2)
{
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+40h] [rbp-28h]

  if ( (int)Microsoft::Diagnostics::AadTicket::GetDeviceToken(a1) >= 0 )
  {
    v5 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v5) = 0;
    if ( (int)Microsoft::Diagnostics::AadTicket::EncodeToken((__int64)a1, (__int64)&v5) >= 0 )
    {
      *a2 = v5;
      a2[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v5) = 0;
    }
    else
    {
      std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)a2, (__int64)&qword_1804708B8);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v5);
  }
  else
  {
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)a2, (__int64)&qword_1804708B8);
  }
  return a2;
}
