/*
 * XREFs of PspDestroySyscallProvider
 * Callers:
 *     PspDereferenceSyscallProvider
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     PspAcquireSyscallProviderRegistrationLockExclusive
 *     PspReleaseSyscallProviderRegistrationLockExclusive
 *     VslRevokeSyscallProviderServiceTables
 */

void __fastcall PspDestroySyscallProvider(PVOID **P)
{
  PVOID *v2; // rcx
  PVOID *v3; // rax

  PspAcquireSyscallProviderRegistrationLockExclusive();
  v2 = *P;
  if ( (*P)[1] != P || (v3 = P[1], *v3 != P) )
  {
    __fastfail(3u);
  }
  *v3 = v2;
  v2[1] = v3;
  PspReleaseSyscallProviderRegistrationLockExclusive();
  VslRevokeSyscallProviderServiceTables((__int64)P[4][3]);
  ObfDereferenceObjectWithTag(P[4], 'cSsP');
  ExFreePoolWithTag(P, 'cSsP');
}
