/*
 * XREFs of IppDereferenceAndPruneNeighbor
 * Callers:
 *     IppFreePacket
 * Callees:
 *     IppDeleteNeighbor
 *     IppDereferenceNeighbor
 *     IppUninitializeNeighbor
 *     RtlAcquireWriteLock
 */

void __fastcall IppDereferenceAndPruneNeighbor(_QWORD *P)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdx
  __int64 v4; // rax
  unsigned int v5; // ecx
  char v6; // al
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = P[1];
  v3 = *(_DWORD **)(v2 + 344);
  v4 = P[12];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 == 3 )
  {
    if ( *(_DWORD *)(v2 + 316) > *(_DWORD *)(v2 + 320) && *(_DWORD *)(v2 + 312) > *(_DWORD *)(v2 + 320)
      || (v5 = v3[23], v3[22] > v5) && v3[9] > v5 )
    {
      RtlAcquireWriteLock(P[1] + 296LL, &LockHandle);
      v6 = *((_BYTE *)P + 81);
      if ( (v6 & 1) == 0 && (v6 & 8) != 0 && (P[12] & 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppUninitializeNeighbor(P);
        IppDeleteNeighbor(P);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  IppDereferenceNeighbor(P);
}
