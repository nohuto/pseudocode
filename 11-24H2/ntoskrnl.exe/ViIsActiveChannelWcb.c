/*
 * XREFs of ViIsActiveChannelWcb
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     ViAdapterCallback
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

char __fastcall ViIsActiveChannelWcb(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  char v4; // di
  __int64 *v5; // rbx
  KIRQL v6; // dl
  __int64 i; // rax
  __int64 v8; // rax

  v2 = (KSPIN_LOCK *)(a1 + 176);
  v4 = 0;
  v5 = (__int64 *)(a1 + 160);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 176));
  for ( i = *v5; ; i = *(_QWORD *)(v8 + 72) )
  {
    v8 = i - 72;
    if ( v5 == (__int64 *)(v8 + 72) )
    {
      break;
    }
    if ( a2 == v8 )
    {
      v4 = 1;
      break;
    }
  }
  KeReleaseSpinLock(v2, v6);
  return v4;
}
