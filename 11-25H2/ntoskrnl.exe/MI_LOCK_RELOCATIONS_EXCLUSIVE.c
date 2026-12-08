/*
 * XREFs of MI_LOCK_RELOCATIONS_EXCLUSIVE
 * Callers:
 *     MiCaptureRetpolineImportInfo
 *     MiCaptureSecureImageBaseAddress
 *     MiFreeRetpolineImportInfo
 *     MiRelocateImage
 *     MiRelocateImageAgain
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall MI_LOCK_RELOCATIONS_EXCLUSIVE(struct _KTHREAD *a1, __int64 a2)
{
  unsigned __int64 *v2; // rdi
  char *result; // rax
  char *v6; // rbx

  --a1->SpecialApcDisable;
  v2 = (unsigned __int64 *)(a2 + 24);
  result = (char *)KeAbPreAcquire(a2 + 24, 0LL);
  v6 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(v2, result, (__int64)v2);
  }
  if ( v6 )
  {
    v6[10] = 1;
  }
  *(_QWORD *)(a2 + 8) = a1;
  return result;
}
