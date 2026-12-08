/*
 * XREFs of MI_UNLOCK_RELOCATIONS_SHARED
 * Callers:
 *     MiUpdateImagePfnImportRelocations
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall MI_UNLOCK_RELOCATIONS_SHARED(struct _KTHREAD *a1, __int64 a2)
{
  ULONG_PTR v3; // rbx
  _QWORD *result; // rax

  v3 = a2 + 24;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 24), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(a2 + 24));
  }
  result = (_QWORD *)KeAbPostRelease(v3);
  if ( a1->SpecialApcDisable++ == -1 )
  {
    result = &a1->152;
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
