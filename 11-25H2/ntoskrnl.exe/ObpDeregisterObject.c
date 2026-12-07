/*
 * XREFs of ObpDeregisterObject
 * Callers:
 *     ExpSetTimerObject2
 *     IopDeleteFileObjectExtension
 *     IopFreeWaitCompletionPacket
 *     IopProcessWorkItem
 *     IopReleaseFileObjectLock
 *     IopUnloadSafeCompletion
 *     IoRemoveIoCompletion
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationFile
 *     NtSignalAndWaitForSingleObject
 *     NtTraceEvent
 *     NtWaitForWorkViaWorkerFactory
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpDereferenceNamedObject
 *     ObpProcessRemoveObjectQueue
 *     PfSnGetFileInformation
 * Callees:
 *     EtwTraceObject
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 */

void __fastcall ObpDeregisterObject(__int64 a1)
{
  char v2; // al
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v4; // rbp
  __int64 *v5; // rax
  signed __int8 v6; // cf
  __int64 *v7; // rdi
  __int64 v8; // rdx
  _QWORD *i; // rdi
  __int64 v10; // rax

  if ( (xmmword_140FC7B50 & 0x80u) != 0LL )
  {
    EtwTraceObject(4401, a1);
  }
  v2 = *(_BYTE *)(a1 + 25);
  if ( (v2 & 1) != 0 && (v2 & 2) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = 0LL;
    --CurrentThread->SpecialApcDisable;
    v5 = KeAbPreAcquire((__int64)&ObpStackTraceLock, 0LL, 0LL);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&ObpStackTraceLock, 0LL);
    v7 = v5;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(&ObpStackTraceLock, (char *)v5, (__int64)&ObpStackTraceLock);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    if ( (ObpTraceFlags & 0x73) != 0 )
    {
      v8 = (((unsigned int)(a1 + 48) >> 4) & 0xFFFFF) % 0x191;
      for ( i = (_QWORD *)*((_QWORD *)ObpObjectTable + v8); i; i = (_QWORD *)i[1] )
      {
        if ( *i == a1 )
        {
          v10 = i[1];
          if ( v4 )
          {
            v4[1] = v10;
          }
          else
          {
            *((_QWORD *)ObpObjectTable + v8) = v10;
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
          }
          KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
          KeLeaveGuardedRegion();
          ExFreePoolWithTag(i, 'tRbO');
          return;
        }
        v4 = i;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
    }
    KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
    KeLeaveGuardedRegion();
  }
}
