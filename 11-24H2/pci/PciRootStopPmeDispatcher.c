/*
 * XREFs of PciRootStopPmeDispatcher @ 0x140065B6C
 * Callers:
 *     PciDestroyRootBus @ 0x140030EE8 (PciDestroyRootBus.c)
 *     PciRootInitializePmeDispatcher @ 0x1400654D4 (PciRootInitializePmeDispatcher.c)
 * Callees:
 *     <none>
 */

LONG_PTR __fastcall PciRootStopPmeDispatcher(__int64 a1)
{
  LONG_PTR result; // rax

  if ( *(_QWORD *)(a1 + 784) )
  {
    KeSetEvent((PRKEVENT)(a1 + 592), 0, 0);
    KeWaitForSingleObject(*(PVOID *)(a1 + 784), Executive, 0, 0, 0LL);
    result = ObfDereferenceObject(*(PVOID *)(a1 + 784));
    *(_QWORD *)(a1 + 784) = 0LL;
  }
  return result;
}
