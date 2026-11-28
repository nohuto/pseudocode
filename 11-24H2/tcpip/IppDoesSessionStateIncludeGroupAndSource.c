/*
 * XREFs of IppDoesSessionStateIncludeGroupAndSource @ 0x140069400
 * Callers:
 *     InetFilterDatagramBySessionInformationAf @ 0x1400692E0 (InetFilterDatagramBySessionInformationAf.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x140085CC0 (IpNlpFilterDatagramBySessionInformation.c)
 * Callees:
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

char __fastcall IppDoesSessionStateIncludeGroupAndSource(__int64 a1, __int64 a2, const void *a3)
{
  _QWORD *v3; // rdi
  size_t v7; // r15
  _QWORD *i; // rbx
  _QWORD *j; // rdi
  char v10; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = (_QWORD *)(a1 + 88);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 40LL) + 16LL) + 6LL);
  if ( (_QWORD *)*v3 == v3 )
    return 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 120));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 112)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 112), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 120));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = (_QWORD *)*v3; ; i = (_QWORD *)*i )
  {
    if ( i == v3 )
    {
      v10 = 0;
      goto LABEL_11;
    }
    if ( a2 == i[7] )
      break;
  }
  for ( j = (_QWORD *)i[4]; j != i + 4; j = (_QWORD *)*j )
  {
    if ( !memcmp(j + 2, a3, v7) )
      goto LABEL_10;
  }
  j = 0LL;
LABEL_10:
  v10 = (j != 0LL) ^ (*((_DWORD *)i + 6) == 1);
LABEL_11:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
  return v10;
}
