/*
 * XREFs of Ipv6SitePrefixMatch
 * Callers:
 *     InetFilterDatagramBySessionInformationAf
 *     IpNlpFilterDatagramBySessionInformation
 *     IppCreateSortedAddressPairs
 *     IppForwardPacketsPostInspection
 *     IppQualifyAddresses
 * Callees:
 *     HasPrefix
 *     IppRefreshSitePrefixLifetimeHelper
 */

__int64 __fastcall Ipv6SitePrefixMatch(__int64 a1, char *a2)
{
  KSPIN_LOCK *v3; // rbp
  __int64 *v4; // r15
  unsigned int v5; // ebx
  KIRQL v6; // al
  __int64 v7; // rdi
  KIRQL v8; // r12
  __int64 v9; // r14

  v3 = (KSPIN_LOCK *)(a1 + 736);
  v4 = (__int64 *)(a1 + 744);
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 736));
  v7 = *v4;
  v8 = v6;
  while ( (__int64 *)v7 != v4 )
  {
    v9 = *(_QWORD *)v7;
    if ( IppRefreshSitePrefixLifetimeHelper(
           *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
           (__int64)v3,
           v7,
           0xFFFFFFFFLL)
      && HasPrefix(a2, (char *)(v7 + 38), *(unsigned __int8 *)(v7 + 36))
      && !*(_DWORD *)(v7 + 56) )
    {
      v5 = *(_DWORD *)(*(_QWORD *)(v7 + 16) + 788LL);
      break;
    }
    v7 = v9;
  }
  KeReleaseSpinLock(v3, v8);
  return v5;
}
