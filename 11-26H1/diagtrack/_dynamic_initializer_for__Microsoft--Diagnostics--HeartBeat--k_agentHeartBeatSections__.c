/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatSections__ @ 0x18000F820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatSections__()
{
  unsigned int v0; // eax
  char *v1; // r8
  _DWORD v2[2]; // [rsp+20h] [rbp-18h] BYREF
  char v3; // [rsp+28h] [rbp-10h] BYREF

  v0 = 0;
  v2[1] = 6;
  v2[0] = 0;
  v1 = (char *)v2;
  while ( v0 < 9uLL )
  {
    v1 += 4;
    Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatSections[(unsigned __int64)v0 >> 5] |= 1 << (v0 & 0x1F);
    if ( v1 == &v3 )
      return;
    v0 = *(_DWORD *)v1;
  }
  std::_Xout_of_range("invalid bitset position");
  __debugbreak();
}
