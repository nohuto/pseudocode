/*
 * XREFs of PsDereferenceKernelStack
 * Callers:
 *     <none>
 * Callees:
 *     KeEnumerateKernelStackSegments
 */

void __fastcall PsDereferenceKernelStack(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1516), 0xFFFFFFFF) == 1 )
  {
    KeEnumerateKernelStackSegments(a1, (void (__fastcall *)(__int64, _QWORD *, __int64))PspDeleteKernelStack, 0LL);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
}
