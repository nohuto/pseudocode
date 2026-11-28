/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections__ @ 0x18000EF80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAC08 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

_QWORD *__fastcall dynamic_initializer_for__Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections__(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned int v2; // eax
  _QWORD *v3; // r8
  _QWORD *result; // rax
  _DWORD v5[6]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v6[2]; // [rsp+38h] [rbp-10h] BYREF

  v2 = 0;
  v5[2] = 2;
  v5[0] = 0;
  v3 = v5;
  v5[3] = 3;
  v5[4] = 4;
  v5[5] = 5;
  v5[1] = 1;
  while ( 1 )
  {
    if ( v2 >= 9uLL )
    {
      std::bitset<11>::_Xran(v2, a2, v3);
      __debugbreak();
    }
    a2 = (unsigned __int64)v2 >> 5;
    v3 = (_QWORD *)((char *)v3 + 4);
    Microsoft::Diagnostics::HeartBeat::k_defaultHeartBeatSections[a2] |= 1 << (v2 & 0x1F);
    result = v6;
    if ( v3 == v6 )
      break;
    v2 = *(_DWORD *)v3;
  }
  return result;
}
