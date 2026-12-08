/*
 * XREFs of MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 * Callers:
 *     MiCaptureRetpolineImportInfo
 *     MiCaptureSecureImageBaseAddress
 *     MiFreeRetpolineImportInfo
 *     MiRelocateImage
 *     MiRelocateImageAgain
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall MI_UNLOCK_RELOCATIONS_EXCLUSIVE(struct _KTHREAD *a1, __int64 a2)
{
  volatile signed __int64 *v2; // rdi
  _QWORD *result; // rax

  v2 = (volatile signed __int64 *)(a2 + 24);
  *(_QWORD *)(a2 + 8) = (unsigned __int64)a1 | 1;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v2);
  }
  result = (_QWORD *)KeAbPostRelease((ULONG_PTR)v2);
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
