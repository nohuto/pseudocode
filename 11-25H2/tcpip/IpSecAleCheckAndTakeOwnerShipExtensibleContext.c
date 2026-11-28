/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400CA7E8
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1400CA510 (IpSecTlPacketsInProcessing.c)
 *     IPsecPopulateAleDiscardState @ 0x1401347DC (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x140269608 (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecSetNsConnectionEntryAleOwned @ 0x140269624 (IPSecSetNsConnectionEntryAleOwned.c)
 *     IPSecAcquireReadLockConnDb @ 0x14027E368 (IPSecAcquireReadLockConnDb.c)
 *     IPSecReleaseReadLockConnDb @ 0x14027E394 (IPSecReleaseReadLockConnDb.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x14027E6C8 (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecIsNsConnectionEntryAleOwned @ 0x14027E6D4 (IPSecIsNsConnectionEntryAleOwned.c)
 *     IPSecIsNsConnectionEntryDeleted @ 0x14027EFB0 (IPSecIsNsConnectionEntryDeleted.c)
 *     IPSecAcquireWriteLockConnDb @ 0x14027F140 (IPSecAcquireWriteLockConnDb.c)
 */

__int64 __fastcall IpSecAleCheckAndTakeOwnerShipExtensibleContext(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int16 v6; // [rsp+40h] [rbp+18h] BYREF
  char v7; // [rsp+42h] [rbp+1Ah]

  v6 = 0;
  v7 = 0;
  result = IpSecGetSecurityContext(a1);
  if ( result )
  {
    result = IPSecGetNsConnEntryFromInboundContext(result);
    v4 = result;
    if ( result )
    {
      IPSecAcquireReadLockConnDb(&v6);
      if ( !(unsigned int)IPSecIsNsConnectionEntryDeleted(v4) )
      {
        IPSecReleaseReadLockConnDb(&v6);
        result = IPSecIsNsConnectionEntryAleOwned(v4);
        if ( (_DWORD)result && *a2 )
          return result;
        IPSecAcquireWriteLockConnDb(&v6);
        if ( !(unsigned int)IPSecIsNsConnectionEntryDeleted(v4) )
        {
          if ( !(unsigned int)IPSecIsNsConnectionEntryAleOwned(v5) )
            IPSecSetNsConnectionEntryAleOwned();
          if ( !*a2 )
          {
            *a2 = v4;
            IPSecRefNsConnEntryAleOwnership(v4);
          }
        }
      }
      return IPSecReleaseReadLockConnDb(&v6);
    }
  }
  return result;
}
