/*
 * XREFs of IppGetFirstCompartmentSitePrefix @ 0x1400E0040
 * Callers:
 *     IpGetAllSitePrefixParameters @ 0x1400DEBE0 (IpGetAllSitePrefixParameters.c)
 * Callees:
 *     IppFillSitePrefixRod @ 0x1400E00F4 (IppFillSitePrefixRod.c)
 */

__int64 __fastcall IppGetFirstCompartmentSitePrefix(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rbp
  unsigned int v7; // edi
  KIRQL v8; // r10
  __int64 v9; // rcx

  v3 = (KSPIN_LOCK *)(a1 + 736);
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 736));
  v9 = *(_QWORD *)(a1 + 744);
  if ( a1 + 744 == v9 )
  {
    v7 = -2147483622;
  }
  else
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 16LL);
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(v9 + 38);
    *(_DWORD *)(a2 + 32) = *(unsigned __int8 *)(v9 + 36);
    *(_DWORD *)a2 = *(_DWORD *)(v9 + 56);
    IppFillSitePrefixRod(v9, a3);
  }
  KeReleaseSpinLock(v3, v8);
  return v7;
}
