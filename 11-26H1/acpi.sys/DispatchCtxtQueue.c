/*
 * XREFs of DispatchCtxtQueue
 * Callers:
 *     <none>
 * Callees:
 *     RunContext
 */

void DispatchCtxtQueue()
{
  KIRQL v0; // al
  char v1; // cl
  __int64 v2; // rcx
  __int64 v3; // rax

  v0 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v1 = gReadyQueue & 0xFD;
  byte_14008BB80 = v0;
  gReadyQueue &= ~2u;
  if ( (__int64 *)qword_14008BB68 != &qword_14008BB68
    && ((__int64 *)RunningContextListHead == &RunningContextListHead || (gdwfAMLI & 4) != 0)
    && (v1 & 8) == 0 )
  {
    while ( 1 )
    {
      v2 = qword_14008BB68;
      if ( (__int64 *)qword_14008BB68 == &qword_14008BB68 )
      {
        break;
      }
      if ( *(__int64 **)(qword_14008BB68 + 8) != &qword_14008BB68
        || (v3 = *(_QWORD *)qword_14008BB68, *(_QWORD *)(*(_QWORD *)qword_14008BB68 + 8LL) != qword_14008BB68) )
      {
        __fastfail(3u);
      }
      qword_14008BB68 = *(_QWORD *)qword_14008BB68;
      *(_QWORD *)(v3 + 8) = &qword_14008BB68;
      *(_QWORD *)(v2 + 8) = v2;
      *(_QWORD *)v2 = v2;
      *(_DWORD *)(v2 + 32) &= ~0x40u;
      RunContext((_QWORD *)(v2 - 32));
    }
  }
  KeReleaseSpinLock(&SpinLock, byte_14008BB80);
}
