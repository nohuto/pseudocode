/*
 * XREFs of MiInsertUnusedSegment
 * Callers:
 *     MiCheckControlArea
 *     MiCleanSection
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiSetDeleteOnClose
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiSetTimerEx
 *     MiComputePagedPoolSegmentBytes
 *     MiConvertStaticSubsections
 *     MiReleaseControlAreaCharges
 */

__int64 __fastcall MiInsertUnusedSegment(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  int v4; // eax
  _QWORD *v5; // rcx
  _QWORD *v6; // rdx
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  _QWORD *v10; // rdx

  v1 = 0LL;
  if ( (*(_DWORD *)(a1 + 56) & 0x20) == 0 )
  {
    v1 = MiConvertStaticSubsections(a1);
  }
  v3 = *((_QWORD *)qword_140E30108 + (*(_WORD *)(a1 + 60) & 0x3FF));
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v3 + 1728));
  if ( !v1 )
  {
    v1 = MiReleaseControlAreaCharges(a1, 1);
  }
  v4 = *(_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 56) = v4 | 0x10000000;
  v5 = (_QWORD *)(a1 + 8);
  if ( (v4 & 0x40000) != 0 )
  {
    v10 = *(_QWORD **)(v3 + 2000);
    if ( *v10 != v3 + 1992 )
    {
LABEL_7:
      __fastfail(3u);
    }
    *v5 = v3 + 1992;
    *(_QWORD *)(a1 + 16) = v10;
    *v10 = v5;
    *(_QWORD *)(v3 + 2000) = v5;
    ++*(_DWORD *)(v3 + 1732);
    if ( !*(_BYTE *)(v3 + 2088) )
    {
      *(_BYTE *)(v3 + 2088) = 1;
      KiSetTimerEx(v3 + 2024, Mi10Milliseconds.QuadPart, 0, 0, 0LL);
    }
  }
  else
  {
    v6 = *(_QWORD **)(v3 + 2120);
    if ( *v6 != v3 + 2112 )
    {
      goto LABEL_7;
    }
    *v5 = v3 + 2112;
    *(_QWORD *)(a1 + 16) = v6;
    *v6 = v5;
    *(_QWORD *)(v3 + 2120) = v5;
  }
  v7 = MiComputePagedPoolSegmentBytes(a1);
  *(_QWORD *)(v3 + 2104) += v7;
  v8 = v7;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 1728));
  _InterlockedAdd64(&qword_140E2CD98, v8);
  return v1;
}
