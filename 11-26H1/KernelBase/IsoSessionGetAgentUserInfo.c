/*
 * XREFs of IsoSessionGetAgentUserInfo @ 0x180195080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsoSessionGetAgentUserInfo(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    *(_OWORD *)a2 = 0LL;
    *(_OWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  return 2147942527LL;
}
