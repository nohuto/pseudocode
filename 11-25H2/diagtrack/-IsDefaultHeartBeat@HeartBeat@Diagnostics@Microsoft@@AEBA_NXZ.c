/*
 * XREFs of ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800FB200
 * Callers:
 *     ?GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800FAA74 (-GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FAB8C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18013ECC4 (-GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // r8
  int v4; // eax
  int v5; // ebx

  v1 = *((_QWORD *)this + 2);
  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this);
  v3 = 7LL;
  if ( v1 <= 7 )
    v3 = v1;
  v4 = _o__wcsnicmp(v2, Microsoft::Diagnostics::TriggerAggregator::k_defaultTimerName, v3);
  if ( v4 )
    v5 = v4;
  else
    v5 = v1 - _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::TriggerAggregator::k_defaultTimerName, 8).m128i_u32[0];
  return v5 == 0;
}
