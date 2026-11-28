/*
 * XREFs of InitializeAssignmentArray @ 0x1400BE260
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x140082010 (InetAcquireWildcardPortUnderLock.c)
 *     SelectPortFromRange @ 0x1400BC634 (SelectPortFromRange.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1400BDE60 (InetAcquireSpecificPortUnderLock.c)
 *     InetInitializeSmartPortRange @ 0x140146D90 (InetInitializeSmartPortRange.c)
 * Callees:
 *     <none>
 */

char __fastcall InitializeAssignmentArray(__int64 a1)
{
  __int64 Pool2; // rax

  if ( *(_WORD *)(a1 + 16) )
    goto LABEL_5;
  if ( *(_QWORD *)(a1 + 24)
    || (Pool2 = ExAllocatePool2(64LL, 0x2000LL, 1632661065LL), (*(_QWORD *)(a1 + 24) = Pool2) != 0LL) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
LABEL_5:
    LOBYTE(Pool2) = 1;
  }
  return Pool2;
}
