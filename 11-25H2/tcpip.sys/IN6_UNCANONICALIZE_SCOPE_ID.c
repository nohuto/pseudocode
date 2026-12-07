/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID
 * Callers:
 *     IppCompareAndUpdateNextHop
 *     IppCreateSortedAddressPairsEx
 *     IppFillPacketInfoCmsg
 *     IppFindNextHopAtDpc
 *     Ipv6SetEchoRequestCreate
 * Callees:
 *     __security_check_cookie
 */

void IN6_UNCANONICALIZE_SCOPE_ID(const IN6_ADDR *Address, SCOPE_ID *ScopeId)
{
  UCHAR v2; // r8
  const IN6_ADDR *v4; // rdx
  int v5; // r8d
  __m128i v6; // [rsp+0h] [rbp-28h] BYREF

  v2 = Address->u.Byte[0];
  if ( Address->u.Byte[0] == 0xFF )
  {
    v5 = Address->u.Byte[1] & 0xF;
  }
  else
  {
    v6 = 0LL;
    if ( ((unsigned __int8)Address & 1) != 0 )
    {
      v6 = *(__m128i *)Address;
      v2 = _mm_cvtsi128_si32(v6);
    }
    v4 = (const IN6_ADDR *)&v6;
    if ( ((unsigned __int8)Address & 1) == 0 )
    {
      v4 = Address;
    }
    if ( (v2 != 0xFE || (v4->u.Byte[1] & 0xC0) != 0x80)
      && (v4->u.Word[0]
       || v4->u.Word[1]
       || v4->u.Word[2]
       || v4->u.Word[3]
       || v4->u.Word[4]
       || v4->u.Word[5]
       || v4->u.Word[6]
       || v4->u.Word[7] != 256) )
    {
      if ( v2 == 0xFE && (HIBYTE(v4->u.Word[0]) & 0xC0) == 0xC0 )
      {
        v5 = 5;
      }
      else
      {
        v5 = 14;
      }
    }
    else
    {
      v5 = 2;
    }
  }
  if ( !Address->u.Word[0]
    && !Address->u.Word[1]
    && !Address->u.Word[2]
    && !Address->u.Word[3]
    && !Address->u.Word[4]
    && !Address->u.Word[5]
    && !Address->u.Word[6]
    && Address->u.Word[7] == 256
    || v5 == 14 )
  {
    ScopeId->Value = 0;
  }
  if ( ScopeId->Value >> 28 == v5 )
  {
    ScopeId->Value &= 0xFFFFFFFu;
  }
}
