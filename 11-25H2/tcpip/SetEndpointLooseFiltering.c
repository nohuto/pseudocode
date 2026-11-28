/*
 * XREFs of SetEndpointLooseFiltering @ 0x140121DD8
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x140071D74 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetEndpointLooseFiltering(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 48);
  if ( a2 )
  {
    if ( (result & 0x80u) == 0LL )
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x80u);
  }
  else if ( (result & 0x80u) != 0LL )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 48), 0xFFFFFF7F);
  }
  return result;
}
