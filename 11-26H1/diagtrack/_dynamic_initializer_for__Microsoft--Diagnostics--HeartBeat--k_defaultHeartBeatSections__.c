/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections__ @ 0x18000F770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections__()
{
  unsigned int v0; // eax
  __int64 *v1; // r8
  _DWORD v2[6]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+38h] [rbp-10h] BYREF

  v0 = 0;
  v2[1] = 1;
  v2[0] = 0;
  v1 = (__int64 *)v2;
  v2[2] = 2;
  v2[3] = 3;
  v2[4] = 4;
  v2[5] = 5;
  while ( v0 < 9uLL )
  {
    v1 = (__int64 *)((char *)v1 + 4);
    Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections[(unsigned __int64)v0 >> 5] |= 1 << (v0 & 0x1F);
    if ( v1 == &v3 )
      return;
    v0 = *(_DWORD *)v1;
  }
  std::_Xout_of_range("invalid bitset position");
  __debugbreak();
}
