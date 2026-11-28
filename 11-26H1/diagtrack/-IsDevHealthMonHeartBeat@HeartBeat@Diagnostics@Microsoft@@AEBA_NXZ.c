/*
 * XREFs of ?IsDevHealthMonHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002D68C
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18002C654 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1803159F4 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsDevHealthMonHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  Microsoft::Diagnostics::HeartBeat *v1; // rax
  unsigned __int64 v2; // rbx
  __int64 v3; // r8
  int v4; // eax
  bool v5; // zf

  v1 = this;
  if ( *((_QWORD *)this + 3) > 7uLL )
    v1 = *(Microsoft::Diagnostics::HeartBeat **)this;
  v2 = *((_QWORD *)this + 2);
  v3 = 12LL;
  if ( v2 <= 0xC )
    v3 = *((_QWORD *)this + 2);
  v4 = _o__wcsnicmp(v1, Microsoft::Diagnostics::HeartBeat::k_devHealthMonHeartBeatName, v3);
  v5 = v4 == 0;
  if ( !v4 )
    return (_DWORD)v2 == 12;
  return v5;
}
