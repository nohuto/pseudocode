/*
 * XREFs of LZNT1DecompressChunkWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     KeBugCheckEx
 *     KeSetEvent
 *     LZNT1DecompressChunk
 *     memset_0
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall LZNT1DecompressChunkWorkItem(char *P)
{
  int v2; // eax
  int v3; // edx
  char *v4; // rcx
  size_t v5; // r8
  __int64 v6; // rcx

  v2 = LZNT1DecompressChunk(
         *((_BYTE **)P + 4),
         *((_BYTE **)P + 5),
         *((_BYTE **)P + 6),
         *((_QWORD *)P + 7),
         *((_DWORD **)P + 8));
  if ( v2 < 0 )
  {
    v6 = *((_QWORD *)P + 10);
    if ( *(int *)(v6 + 28) >= 0 )
    {
      *(_DWORD *)(v6 + 28) = v2;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)P + 10) + 24LL), 0xFFFFFFFF) == 1 )
  {
    KeSetEvent(*((PRKEVENT *)P + 10), 0, 0);
  }
  ++RtlLznt1DecompressChunkLookaside.L.TotalFrees;
  if ( LOWORD(RtlLznt1DecompressChunkLookaside.L.ListHead.Alignment) >= RtlLznt1DecompressChunkLookaside.L.Depth )
  {
    ++RtlLznt1DecompressChunkLookaside.L.FreeMisses;
    if ( (void (__stdcall *)(PVOID))RtlLznt1DecompressChunkLookaside.L.FreeEx == ExFreePool )
    {
      ExFreePool(P);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)P);
    }
  }
  else
  {
    if ( (void (__stdcall *)(PPRIVILEGE_SET))RtlLznt1DecompressChunkLookaside.L.FreeEx == CmSiFreeMemory )
    {
      v4 = P + 8;
      if ( byte_140FCFC68 )
      {
        if ( (unsigned __int64)v4 < 0xFFFF800000000000uLL )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 1uLL, (ULONG_PTR)(P + 8), 0LL);
        }
        if ( ((unsigned __int8)v4 & 7) != 0 )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 2uLL, (ULONG_PTR)(P + 8), 8uLL);
        }
        if ( &P[RtlLznt1DecompressChunkLookaside.L.Size] < P + 8 )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 3uLL, (ULONG_PTR)(P + 8), RtlLznt1DecompressChunkLookaside.L.Size - 8LL);
        }
        v5 = (RtlLznt1DecompressChunkLookaside.L.Size
            - 8LL
            - (unsigned __int64)((LOBYTE(RtlLznt1DecompressChunkLookaside.L.Size) - 9) & 7)
            + 7) >> 3;
        if ( v5 )
        {
          LOBYTE(v3) = -116;
          memset_0((void *)(KasaniShadow + ((unsigned __int64)(P + 0x800000000008LL) >> 3)), v3, v5);
        }
      }
    }
    RtlpInterlockedPushEntrySList(&RtlLznt1DecompressChunkLookaside.L.ListHead, (PSLIST_ENTRY)P);
  }
}
