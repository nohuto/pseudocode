/*
 * XREFs of WfpAleIncrementWaitRefEx
 * Callers:
 *     AlepCreateAcceptRedirectRecord
 *     AlepCreateRedirectRecord
 *     TlShimFixupRedirectRecord
 *     WfpAleAcquireTokenInformation
 *     WfpAleCopySecurityInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleInsertTokenInformation
 * Callees:
 *     <none>
 */

char __fastcall WfpAleIncrementWaitRefEx(__int64 a1, int a2)
{
  char v2; // r10
  unsigned __int32 v3; // r8d

  v2 = *(_BYTE *)(a1 + 5);
  while ( 1 )
  {
    v3 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 || (v3 & 1) == 0 && (v2 || v3 < 4) )
    {
      break;
    }
    if ( v3 == _InterlockedCompareExchange(
                 (volatile signed __int32 *)a1,
                 (v3 + 4 * a2) ^ ((unsigned __int8)v3 ^ (unsigned __int8)(v3 + 4 * a2)) & 3,
                 v3) )
    {
      return 1;
    }
  }
  return 0;
}
