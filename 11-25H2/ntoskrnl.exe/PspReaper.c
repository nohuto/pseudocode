/*
 * XREFs of PspReaper
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     KeDeleteThread
 *     KeEnumerateKernelStackSegments
 *     ObfDereferenceObjectWithTag
 */

signed __int64 PspReaper()
{
  _QWORD *v0; // rbx
  volatile signed __int32 *v1; // rdi
  void *v2; // rcx
  signed __int64 result; // rax

  do
  {
    v0 = (_QWORD *)_InterlockedExchange64(&PsReaperListHead, 1LL);
    do
    {
      v1 = (volatile signed __int32 *)(v0 - 157);
      KeDeleteThread(v0 - 157);
      v2 = (void *)v0[39];
      if ( v2 )
      {
        ExFreePoolWithTag(v2, 0);
        *((_QWORD *)v1 + 196) = 0LL;
      }
      if ( _InterlockedExchangeAdd(v1 + 379, 0xFFFFFFFF) == 1 )
      {
        KeEnumerateKernelStackSegments(
          (__int64)(v0 - 157),
          (void (__fastcall *)(__int64, _QWORD *, __int64))PspDeleteKernelStack,
          0LL);
        *((_QWORD *)v1 + 5) = 0LL;
      }
      v0 = (_QWORD *)*v0;
      ObfDereferenceObjectWithTag((PVOID)v1, 'tlfD');
    }
    while ( v0 && v0 != (_QWORD *)1 );
    result = _InterlockedCompareExchange64(&PsReaperListHead, 0LL, 1LL);
  }
  while ( result != 1 );
  return result;
}
