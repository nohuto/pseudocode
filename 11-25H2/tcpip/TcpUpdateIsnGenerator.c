/*
 * XREFs of TcpUpdateIsnGenerator @ 0x1400B68E0
 * Callers:
 *     TcpTimerUpdateOnDemandQuotas @ 0x1400B6890 (TcpTimerUpdateOnDemandQuotas.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall TcpUpdateIsnGenerator(__int32 a1)
{
  ULONG result; // eax
  __int64 v3; // rcx
  ULONG i; // r11d
  unsigned int LockArray_high; // r9d
  volatile signed __int32 *v6; // r10
  __int32 v7; // edx
  __int32 v8; // eax
  __int32 v9; // edx
  unsigned int v10; // r8d
  unsigned int v11; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140232968);
  if ( !KeTestSpinLock(&AfIsnLock) )
  {
    _InterlockedDecrement(&dword_140232968);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
    _InterlockedIncrement(&dword_140232968);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  result = KeQueryActiveProcessorCountEx(0xFFFFu);
  v3 = AfIsnListHead;
  for ( i = result; (__int64 *)v3 != &AfIsnListHead; v3 = *(_QWORD *)v3 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high < *(unsigned __int16 *)(v3 + 16) )
    {
      do
      {
        v6 = (volatile signed __int32 *)(*(_QWORD *)(v3 + 32) + 12LL * LockArray_high);
        v7 = _InterlockedExchange(v6 + 1, a1);
        if ( v7 - a1 < 0 )
        {
          v8 = a1 - v7;
          v9 = 5;
          v10 = (unsigned int)(v8 << 9) >> 1;
          v11 = 5 * v8;
          if ( v11 > 5 )
            v9 = v11;
          _InterlockedExchange(v6 + 2, v9);
          _InterlockedAdd(v6, v10);
        }
        result = *(unsigned __int16 *)(v3 + 16);
        LockArray_high += i;
      }
      while ( LockArray_high < result );
    }
  }
  _InterlockedDecrement(&dword_140232968);
  return result;
}
