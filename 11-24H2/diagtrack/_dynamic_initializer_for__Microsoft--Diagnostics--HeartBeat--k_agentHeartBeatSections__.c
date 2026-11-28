/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatSections__ @ 0x18000F020
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAC08 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

_BYTE *__fastcall dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatSections__(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned int v2; // eax
  _BYTE *i; // r8
  _BYTE *result; // rax
  _DWORD v5[2]; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v6[16]; // [rsp+28h] [rbp-10h] BYREF

  v2 = 0;
  v5[1] = 6;
  v5[0] = 0;
  for ( i = v5; ; v2 = *(_DWORD *)i )
  {
    if ( v2 >= 9uLL )
    {
      std::bitset<11>::_Xran(v2, a2, i);
      __debugbreak();
    }
    a2 = (unsigned __int64)v2 >> 5;
    i += 4;
    Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatSections[a2] |= 1 << (v2 & 0x1F);
    result = v6;
    if ( i == v6 )
      break;
  }
  return result;
}
