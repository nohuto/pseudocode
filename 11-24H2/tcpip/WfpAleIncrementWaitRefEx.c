/*
 * XREFs of WfpAleIncrementWaitRefEx @ 0x1400CBD70
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x14006C710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleInsertTokenInformation @ 0x1400CB880 (WfpAleInsertTokenInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1400CC3C8 (WfpAleAcquireTokenInformation.c)
 *     WfpAleCopySecurityInformation @ 0x1400EE190 (WfpAleCopySecurityInformation.c)
 *     AlepCreateRedirectRecord @ 0x1401053C0 (AlepCreateRedirectRecord.c)
 *     TlShimFixupRedirectRecord @ 0x140132774 (TlShimFixupRedirectRecord.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1401606E4 (AlepCreateAcceptRedirectRecord.c)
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
      break;
    if ( v3 == _InterlockedCompareExchange(
                 (volatile signed __int32 *)a1,
                 (v3 + 4 * a2) ^ ((unsigned __int8)v3 ^ (unsigned __int8)(v3 + 4 * a2)) & 3,
                 v3) )
      return 1;
  }
  return 0;
}
