/*
 * XREFs of ?IsDevHealthMonHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800FAA2C
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800F816C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1802F5084 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsDevHealthMonHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // r8
  int v4; // eax
  int v5; // ebx

  v1 = *((_QWORD *)this + 2);
  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this);
  v3 = 12LL;
  if ( v1 <= 0xC )
    v3 = v1;
  v4 = _o__wcsnicmp(v2, Microsoft::Diagnostics::DevHealthMonTenant::k_heartBeatName, v3);
  if ( v4 )
    v5 = v4;
  else
    v5 = v1 - _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_heartBeatName, 8).m128i_u32[0];
  return v5 == 0;
}
