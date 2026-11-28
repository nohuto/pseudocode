/*
 * XREFs of ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002C50C
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002BF3C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002D8EC (-GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18018E2B4 (-GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  __int64 v1; // r8
  Microsoft::Diagnostics::HeartBeat *v2; // rax
  unsigned __int64 v3; // rbx
  int v4; // eax
  bool v5; // zf

  v1 = 7LL;
  v2 = this;
  if ( *((_QWORD *)this + 3) > 7uLL )
    v2 = *(Microsoft::Diagnostics::HeartBeat **)this;
  v3 = *((_QWORD *)this + 2);
  if ( v3 <= 7 )
    v1 = *((_QWORD *)this + 2);
  v4 = _o__wcsnicmp(v2, Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatName, v1);
  v5 = v4 == 0;
  if ( !v4 )
    return (_DWORD)v3 == 7;
  return v5;
}
