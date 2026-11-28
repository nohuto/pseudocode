/*
 * XREFs of SetEndpointStateful @ 0x14011D93C
 * Callers:
 *     WfpAlepAuthorizeAccept @ 0x1400F91D8 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeConnect @ 0x1400F9DBC (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x140138FE0 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetEndpointStateful(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 48);
  if ( a2 )
  {
    if ( (result & 0x40) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40u);
  }
  else if ( (result & 0x40) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 48), 0xFFFFFFBF);
  }
  return result;
}
