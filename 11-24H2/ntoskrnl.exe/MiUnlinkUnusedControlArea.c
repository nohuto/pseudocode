/*
 * XREFs of MiUnlinkUnusedControlArea
 * Callers:
 *     MiCheckForControlAreaDeletion
 *     MiDeleteCachedEntries
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiProcessDeleteOnClose
 *     MiRemoveUnusedSegment
 * Callees:
 *     KeCancelTimer
 *     MiAdjustUnusedSegmentWalkers
 *     MiComputePagedPoolSegmentBytes
 */

__int64 *__fastcall MiUnlinkUnusedControlArea(__int64 a1)
{
  __int64 *v1; // rsi
  int v2; // ebx
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v7; // rdx
  __int64 *result; // rax

  v1 = (__int64 *)(a1 + 8);
  v2 = *(_DWORD *)(a1 + 56);
  v4 = *((_QWORD *)qword_140E30108 + (*(_WORD *)(a1 + 60) & 0x3FF));
  v5 = MiComputePagedPoolSegmentBytes(a1);
  if ( (v2 & 0x40000) != 0 && (*(_DWORD *)(v4 + 1732))-- == 1 )
  {
    KeCancelTimer((PKTIMER)(v4 + 2024));
    *(_BYTE *)(v4 + 2088) = 0;
  }
  MiAdjustUnusedSegmentWalkers(v4, v1);
  v7 = *v1;
  if ( *(__int64 **)(*v1 + 8) != v1 || (result = (__int64 *)v1[1], (__int64 *)*result != v1) )
  {
    __fastfail(3u);
  }
  *result = v7;
  *(_QWORD *)(v7 + 8) = result;
  *(_DWORD *)(a1 + 56) = v2 & 0xEFFFFFFF;
  v1[1] = (__int64)v1;
  *v1 = (__int64)v1;
  *(_QWORD *)(v4 + 2104) -= v5;
  _InterlockedAdd64(&qword_140E2CD98, -v5);
  return result;
}
