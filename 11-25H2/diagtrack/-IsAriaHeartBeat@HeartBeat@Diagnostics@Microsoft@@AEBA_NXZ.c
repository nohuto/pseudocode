/*
 * XREFs of ?IsAriaHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180194568
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800F814C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsAriaHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // r8
  int v4; // eax
  int v5; // ebx

  v1 = *((_QWORD *)this + 2);
  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this);
  v3 = 4LL;
  if ( v1 <= 4 )
    v3 = v1;
  v4 = _o__wcsnicmp(v2, Microsoft::Diagnostics::AriaTenant::k_heartBeatName, v3);
  if ( v4 )
    v5 = v4;
  else
    v5 = v1 - _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::AriaTenant::k_heartBeatName, 8).m128i_u32[0];
  return v5 == 0;
}
