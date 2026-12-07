/*
 * XREFs of TcpFlushTcbInput
 * Callers:
 *     TcpShutdownTcb
 * Callees:
 *     PplFreeToLookasideList
 */

void __fastcall TcpFlushTcbInput(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // rax
  PKSPIN_LOCK v2; // rdi
  __int64 v4; // rbx
  __int64 *v5; // r14
  __int64 *v6; // rbx

  v2 = SpinLock + 69;
  if ( SpinLock != (PKSPIN_LOCK)-552LL )
  {
    do
    {
      LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
      v2[7] = 0LL;
      v4 = v2[6];
      v2[6] = 0LL;
      v5 = (__int64 *)v2[5];
      v2[5] = 0LL;
      *(_QWORD *)(192 * v1 + *(_QWORD *)(SpinLock[3] + 128) + 80) -= v2[3];
      v2[3] = 0LL;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      NetioDereferenceNetBufferListChain(v4, 0LL);
      while ( v5 )
      {
        v6 = v5;
        v5 = (__int64 *)*v5;
        NetioDereferenceNetBufferListChain(v6[1], 0LL);
        PplFreeToLookasideList(TcpInputPool, v6);
      }
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      v1 = SpinLock[82];
      if ( v2 == (PKSPIN_LOCK)v1 )
      {
        break;
      }
      v2 = (PKSPIN_LOCK)SpinLock[82];
    }
    while ( v1 );
  }
  KeReleaseSpinLock(SpinLock, 2u);
}
