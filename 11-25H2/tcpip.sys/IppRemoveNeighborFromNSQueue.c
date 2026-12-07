/*
 * XREFs of IppRemoveNeighborFromNSQueue
 * Callers:
 *     IppUninitializeNeighbor
 * Callees:
 *     IppDereferenceNeighbor
 */

void __fastcall IppRemoveNeighborFromNSQueue(_QWORD *P)
{
  KIRQL v2; // al
  _QWORD *v3; // rdx
  KIRQL v4; // bl
  _QWORD *v5; // r8
  _QWORD *v6; // rax

  v2 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
  v3 = P + 19;
  v4 = v2;
  v5 = (_QWORD *)P[19];
  if ( v5 != P + 19 )
  {
    if ( (_QWORD *)v5[1] != v3 || (v6 = (_QWORD *)P[20], (_QWORD *)*v6 != v3) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    v5[1] = v6;
    P[20] = P + 19;
    *v3 = v3;
    IppDereferenceNeighbor(P);
  }
  KeReleaseSpinLock(&IppNSWorkItemLock, v4);
}
