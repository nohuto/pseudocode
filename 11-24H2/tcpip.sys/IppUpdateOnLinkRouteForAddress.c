/*
 * XREFs of IppUpdateOnLinkRouteForAddress
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppCommitSetAllLocalAddressParameters
 *     IppDeleteAutoConfiguredRoutesForAddress
 * Callees:
 *     __security_check_cookie
 *     CopyPrefix
 *     IppUpdateUnicastRouteUnderLock
 */

__int64 __fastcall IppUpdateOnLinkRouteForAddress(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  unsigned int v6; // r8d
  _BYTE *v7; // rdi
  __int16 v8; // bx
  __int64 result; // rax
  __int128 v10; // [rsp+60h] [rbp-58h] BYREF
  __m128i si128; // [rsp+70h] [rbp-48h] BYREF
  __m128i v12; // [rsp+80h] [rbp-38h]

  v4 = *(_QWORD *)(a1 + 16);
  *(__int16 *)((char *)si128.m128i_i16 + 1) = 0;
  si128.m128i_i8[3] = 0;
  v6 = *(_DWORD *)(a2 + 188);
  v10 = 0LL;
  if ( v6 == 8 * *(unsigned __int16 *)(v4 + 6) )
  {
    return 0LL;
  }
  v7 = (_BYTE *)(a2 + 56);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v12 = si128;
  v12.m128i_i32[0] = 2;
  if ( a3 == 3 && (*v7 & 0x10) == 0 )
  {
    return 0LL;
  }
  CopyPrefix((__int64)&v10, **(IN6_ADDR ***)(a2 + 16), v6, *(unsigned __int16 *)(v4 + 6));
  v8 = 0;
  result = IppUpdateUnicastRouteUnderLock(
             a3,
             *(_QWORD **)(a2 + 8),
             0LL,
             (__int64)&v10,
             *(_BYTE *)(a2 + 188),
             0LL,
             0,
             0,
             (unsigned __int8 *)&si128,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    if ( a3 == 6 )
    {
      v8 = 16;
    }
    *(_WORD *)v7 = *(_WORD *)v7 & 0xFFEF | v8;
  }
  return result;
}
