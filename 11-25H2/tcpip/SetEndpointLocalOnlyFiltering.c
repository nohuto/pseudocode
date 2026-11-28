/*
 * XREFs of SetEndpointLocalOnlyFiltering @ 0x140121308
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x140071D74 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetEndpointLocalOnlyFiltering(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 52);
  if ( a2 )
  {
    if ( (result & 0x40000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x40000u);
  }
  else if ( (result & 0x40000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFBFFFF);
  }
  return result;
}
