/*
 * XREFs of IopDequeueIrpFromFileObject
 * Callers:
 *     IopCompleteRequest
 *     IopCopyCompleteReadRequest
 *     IopIoRingCompleteIrp
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObFastDereferenceObject
 */

void __fastcall IopDequeueIrpFromFileObject(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v4; // al
  _QWORD *v5; // rdx
  KIRQL v6; // si
  __int64 v7; // r8
  _QWORD *v8; // rcx

  v2 = (KSPIN_LOCK *)(a2 + 184);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 184));
  v5 = (_QWORD *)(a1 + 32);
  v6 = v4;
  v7 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(v7 + 8) != a1 + 32 || (v8 = *(_QWORD **)(a1 + 40), (_QWORD *)*v8 != v5) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  *(_QWORD *)(a1 + 40) = a1 + 32;
  *v5 = v5;
  ObFastDereferenceObject(
    (signed __int64 *)&KeGetCurrentThread()[1].SchedulerApc.SystemArgument2,
    *(_QWORD *)(a1 + 88) & 0xFFFFFFFFFFFFFFF9uLL,
    1883467593LL);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a1 + 16) & 0xFFFF5FFF | 0x8000;
  KeReleaseSpinLock(v2, v6);
}
