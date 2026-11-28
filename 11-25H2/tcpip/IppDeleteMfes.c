/*
 * XREFs of IppDeleteMfes @ 0x14009BBF8
 * Callers:
 *     IpFlcDeleteInterface @ 0x14009B730 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x140110084 (IppDeleteSubInterface.c)
 * Callees:
 *     IppIsMfeDependent @ 0x14009BCBC (IppIsMfeDependent.c)
 *     IppRemoveMfeUnderLock @ 0x14013F588 (IppRemoveMfeUnderLock.c)
 */

void __fastcall IppDeleteMfes(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  unsigned int i; // edi
  _QWORD **v7; // rbx
  _QWORD *v8; // rsi
  _QWORD *v9; // r11
  __int64 v10; // r11
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 808);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 16), &LockHandle);
  while ( *(_DWORD *)(v3 + 24) )
    ;
  for ( i = 0; i < *(_DWORD *)(v3 + 4); ++i )
  {
    v7 = (_QWORD **)(*(_QWORD *)(v3 + 8) + 16LL * i);
    v8 = *v7;
    while ( v8 != v7 )
    {
      v9 = v8;
      v8 = (_QWORD *)*v8;
      if ( (unsigned __int8)IppIsMfeDependent(v9, a2, a3) )
        IppRemoveMfeUnderLock(v10);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
