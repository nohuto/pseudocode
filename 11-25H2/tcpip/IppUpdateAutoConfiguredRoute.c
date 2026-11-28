/*
 * XREFs of IppUpdateAutoConfiguredRoute @ 0x140095D68
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191A98 (Icmpv4HandleRouterAdvertisement.c)
 * Callees:
 *     IppUpdateUnicastRoute @ 0x140095C20 (IppUpdateUnicastRoute.c)
 *     IppTicksToSeconds @ 0x140095E70 (IppTicksToSeconds.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall IppUpdateAutoConfiguredRoute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned int a6,
        int a7)
{
  unsigned int v8; // eax
  __int64 v9; // r8
  IN_ADDR *v10; // r9
  int v11; // r10d
  __int64 v12; // r11
  _DWORD v14[2]; // [rsp+58h] [rbp-30h] BYREF
  int v15; // [rsp+60h] [rbp-28h]
  int v16; // [rsp+64h] [rbp-24h]
  __m128i si128; // [rsp+68h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v14[0] = -1;
  v8 = IppTicksToSeconds(a6, a2, a3, a2);
  v14[1] = v8;
  if ( v8 == -1 )
  {
    v15 = -1;
  }
  else
  {
    v15 = 0;
    if ( is_mul_ok(v8, (unsigned int)dword_14022D7AC) )
      v15 = v8 * (unsigned __int64)(unsigned int)dword_14022D7AC / 0x64;
  }
  v16 = a7;
  if ( v9 )
    v9 = *(_QWORD *)(v9 + 16);
  return IppUpdateUnicastRoute(v11 + 3, v12, v9, a4, a5, 0LL, 0, 3, (unsigned __int8 *)v14, v10);
}
