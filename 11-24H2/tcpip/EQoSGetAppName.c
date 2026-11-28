/*
 * XREFs of EQoSGetAppName @ 0x14016D67C
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x14016CD70 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x14016E298 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025967C (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD4D0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     EQoSpCreateAppName @ 0x14016E76C (EQoSpCreateAppName.c)
 *     EQoSpLookupAppName @ 0x14016E99C (EQoSpLookupAppName.c)
 */

__int64 __fastcall EQoSGetAppName(unsigned __int16 *a1, __int64 a2, __int64 *a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  signed __int64 v9; // rax
  _WORD *v10; // rcx
  int v11; // esi
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF
  KIRQL NewIrql; // [rsp+68h] [rbp+28h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  v4 = 0;
  NewIrql = 0;
  v13 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSAppNameCacheListLock, &NewIrql);
  v16 = EQoSpLookupAppName(a1, 0LL);
  v6 = v16;
  if ( !v16 )
  {
    _InterlockedDecrement(&dword_140230078);
    RtlAcquireWriteLockAtDpcLevel((__int64)&EQoSAppNameCacheListLock, &LockHandle);
    v16 = EQoSpLookupAppName(a1, &v13);
    v6 = v16;
    if ( !v16 )
    {
      v7 = *((_QWORD *)a1 + 1);
      v8 = 2LL;
      if ( v7 )
      {
        v9 = ((unsigned __int64)*a1 >> 1) - 1;
        v10 = (_WORD *)(v7 + 2 * v9);
        while ( v9 >= 0 )
        {
          if ( *v10 == 92 )
          {
            v8 = 0LL;
            goto LABEL_11;
          }
          --v9;
          --v10;
        }
        v8 = 1LL;
      }
LABEL_11:
      v11 = EQoSpCreateAppName(a1, v8, v13, &v16);
      if ( v11 < 0 )
      {
        v6 = 0LL;
LABEL_15:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql);
        v4 = v11;
        goto LABEL_16;
      }
      v6 = v16;
    }
    v11 = 0;
    goto LABEL_15;
  }
  RtlReleaseReadLock((__int64)&EQoSAppNameCacheListLock, NewIrql);
LABEL_16:
  result = v4;
  *a3 = v6;
  return result;
}
