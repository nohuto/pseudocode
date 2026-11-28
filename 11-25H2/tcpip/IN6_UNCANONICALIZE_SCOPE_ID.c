/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID @ 0x140076E90
 * Callers:
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppFillPacketInfoCmsg @ 0x140076D00 (IppFillPacketInfoCmsg.c)
 *     IppCreateSortedAddressPairsEx @ 0x140077528 (IppCreateSortedAddressPairsEx.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400CEAF8 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall IN6_UNCANONICALIZE_SCOPE_ID(__m128i *a1, _DWORD *a2)
{
  __int8 v2; // r8
  __m128i *v4; // rdx
  int v5; // r8d
  __int64 result; // rax
  __m128i v7; // [rsp+0h] [rbp-28h] BYREF

  v2 = a1->m128i_i8[0];
  if ( a1->m128i_i8[0] == -1 )
  {
    v5 = a1->m128i_i8[1] & 0xF;
  }
  else
  {
    v7 = 0LL;
    if ( ((unsigned __int8)a1 & 1) != 0 )
    {
      v7 = *a1;
      v2 = _mm_cvtsi128_si32(v7);
    }
    v4 = &v7;
    if ( ((unsigned __int8)a1 & 1) == 0 )
      v4 = a1;
    if ( (v2 != -2 || (v4->m128i_i8[1] & 0xC0) != 0x80)
      && (v4->m128i_i16[0]
       || v4->m128i_i16[1]
       || v4->m128i_i16[2]
       || v4->m128i_i16[3]
       || v4->m128i_i16[4]
       || v4->m128i_i16[5]
       || v4->m128i_i16[6]
       || v4->m128i_i16[7] != 256) )
    {
      if ( v2 == -2 && (HIBYTE(v4->m128i_i16[0]) & 0xC0) == 0xC0 )
        v5 = 5;
      else
        v5 = 14;
    }
    else
    {
      v5 = 2;
    }
  }
  if ( !a1->m128i_i16[0]
    && !a1->m128i_i16[1]
    && !a1->m128i_i16[2]
    && !a1->m128i_i16[3]
    && !a1->m128i_i16[4]
    && !a1->m128i_i16[5]
    && !a1->m128i_i16[6]
    && a1->m128i_i16[7] == 256
    || v5 == 14 )
  {
    *a2 = 0;
  }
  result = *a2 >> 28;
  if ( (_DWORD)result == v5 )
    *a2 &= 0xFFFFFFFu;
  return result;
}
