/*
 * XREFs of IppValidatePath
 * Callers:
 *     IpNlpGetNextHopFromPath
 *     IppSendDatagramsCommon
 * Callees:
 *     IppValidatePathUnderLock
 */

void __fastcall IppValidatePath(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int v4; // edx
  _DWORD *v5; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = **(_QWORD **)(v2 + 8);
  if ( *(_DWORD *)(v3 + 20) != *((_DWORD *)a1 + 6) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 832), &LockHandle);
    v4 = 0;
    if ( *(int *)(v3 + 840) >= 0 )
    {
      v5 = (_DWORD *)(v3 + 896);
      do
      {
        while ( *v5 )
        {
          ;
        }
        ++v4;
        v5 += 16;
      }
      while ( v4 <= *(_DWORD *)(v3 + 840) );
    }
    IppValidatePathUnderLock(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
