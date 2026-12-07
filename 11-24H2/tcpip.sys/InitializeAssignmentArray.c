/*
 * XREFs of InitializeAssignmentArray
 * Callers:
 *     InetAcquireSpecificPortUnderLock
 *     InetAcquireWildcardPortUnderLock
 *     InetInitializeSmartPortRange
 *     SelectPortFromRange
 * Callees:
 *     <none>
 */

char __fastcall InitializeAssignmentArray(__int64 a1)
{
  PVOID Pool2; // rax

  if ( *(_WORD *)(a1 + 16) )
  {
    goto LABEL_5;
  }
  if ( *(_QWORD *)(a1 + 24)
    || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2000uLL, 'aPnI'), (*(_QWORD *)(a1 + 24) = Pool2) != 0LL) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
LABEL_5:
    LOBYTE(Pool2) = 1;
  }
  return (char)Pool2;
}
