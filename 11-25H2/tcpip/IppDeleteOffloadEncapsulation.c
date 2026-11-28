/*
 * XREFs of IppDeleteOffloadEncapsulation @ 0x14009BFB0
 * Callers:
 *     IpFlcDeleteInterface @ 0x14009B730 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppSetOffloadEncapsulation @ 0x14009C534 (IppSetOffloadEncapsulation.c)
 */

void __fastcall IppDeleteOffloadEncapsulation(__int64 a1)
{
  __int64 v1; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 376;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
    ;
  *(_BYTE *)(a1 + 394) |= 0x40u;
  if ( (*(_BYTE *)(a1 + 394) & 0x30) == 0x10 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(a1, 2LL);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
