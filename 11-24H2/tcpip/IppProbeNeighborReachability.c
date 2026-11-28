/*
 * XREFs of IppProbeNeighborReachability @ 0x140099CCC
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppStartNeighborTimer @ 0x140047ABC (IppStartNeighborTimer.c)
 *     IppUpdateNeighborState @ 0x140099E48 (IppUpdateNeighborState.c)
 */

void __fastcall IppProbeNeighborReachability(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rbp
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  char v6; // dl
  char v7; // al
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rdx
  int v12; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(v1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 28LL) & 0x10) != 0 && *(_DWORD *)(v1 + 96) == 1 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 296), &LockHandle);
    while ( *(_DWORD *)(v3 + 304) )
      ;
    v6 = *(_BYTE *)(a1 + 80);
    if ( !v6 && (*(_BYTE *)(v3 + 395) & 8) == 0 )
      goto LABEL_14;
    v7 = *(_BYTE *)(a1 + 81);
    if ( (v7 & 8) == 0 )
      goto LABEL_14;
    if ( v6 )
      *(_BYTE *)(a1 + 81) = v7 | 0x40;
    v8 = *(_DWORD *)(a1 + 28);
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( !v9 || (v10 = v9 - 1) == 0 )
      {
        if ( !*(_BYTE *)(a1 + 83) )
          *(_BYTE *)(a1 + 83) = 1;
        goto LABEL_14;
      }
      v11 = 2LL;
      v12 = v10 - 2;
      if ( v12 )
      {
        if ( (unsigned int)(v12 - 1) <= 1 )
          goto LABEL_14;
        goto LABEL_20;
      }
    }
    else
    {
      v11 = 1LL;
    }
    IppUpdateNeighborState(a1, v11, 5LL);
LABEL_20:
    *(_BYTE *)(a1 + 83) = 1;
    IppStartNeighborTimer(v3 + 312, a1, v5);
LABEL_14:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
