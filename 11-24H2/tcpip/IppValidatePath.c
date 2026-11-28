/*
 * XREFs of IppValidatePath @ 0x140115D0C
 * Callers:
 *     IpNlpGetNextHopFromPath @ 0x140023540 (IpNlpGetNextHopFromPath.c)
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppValidatePathUnderLock @ 0x140021B2C (IppValidatePathUnderLock.c)
 */

void __fastcall IppValidatePath(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int v4; // edx
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = **(_QWORD **)(v2 + 8);
  if ( *(_DWORD *)(v3 + 20) != *(_DWORD *)(a1 + 24) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 832), &LockHandle);
    v4 = 0;
    if ( *(int *)(v3 + 840) >= 0 )
    {
      v5 = (_DWORD *)(v3 + 896);
      do
      {
        while ( *v5 )
          ;
        ++v4;
        v5 += 16;
      }
      while ( v4 <= *(_DWORD *)(v3 + 840) );
    }
    IppValidatePathUnderLock((__int64 *)a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
