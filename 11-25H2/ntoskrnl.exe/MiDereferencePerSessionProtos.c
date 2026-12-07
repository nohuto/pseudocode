/*
 * XREFs of MiDereferencePerSessionProtos
 * Callers:
 *     MiDeletePartialCloneVads
 *     MiDeleteVad
 *     MiFinishCreateSection
 *     MiInitializeImageExtents
 *     MiInsertInSystemSpace
 *     MiMapViewOfImageSection
 *     MiRemoveFromSystemSpace
 *     MiSectionDelete
 *     MiValidateSectionCreate
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiDeletePerSessionProtos
 *     MiDereferenceSubsectionProtos
 */

_QWORD *__fastcall MiDereferencePerSessionProtos(__int64 *a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v4; // rbx
  unsigned __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 *v8; // rdi
  __int64 i; // rdi
  _QWORD *result; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *v16; // rbx
  void *v17; // rcx
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = *a1;
  P = 0LL;
  v6 = (unsigned __int64 *)(v4 + 40);
  --CurrentThread->SpecialApcDisable;
  v7 = KeAbPreAcquire((__int64)v6, 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, (char *)v7, (__int64)v6);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  for ( i = (__int64)(a1 + 16); i; i = *(_QWORD *)(i + 16) )
  {
    MiDereferenceSubsectionProtos(i, a2, (__int64 *)&P);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v6);
  }
  result = (_QWORD *)KeAbPostRelease((ULONG_PTR)v6);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = &CurrentThread->152;
    if ( (_QWORD *)*result != result )
    {
      result = (_QWORD *)KiCheckForKernelApcDelivery(v12, v11, v13, v14);
    }
  }
  v16 = P;
  while ( 1 )
  {
    v17 = v16;
    if ( v16 )
    {
      v16 = (_QWORD *)*v16;
    }
    if ( !v17 )
    {
      break;
    }
    result = (_QWORD *)MiDeletePerSessionProtos(v17);
  }
  return result;
}
