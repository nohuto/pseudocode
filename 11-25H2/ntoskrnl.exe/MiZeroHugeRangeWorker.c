/*
 * XREFs of MiZeroHugeRangeWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeBugCheckEx
 *     KeSignalGate
 *     MiFillMemory
 *     MiReleaseSpinLockExclusive
 *     MiRevertProcessorMove
 *     MiZeroMoveToProcessor
 *     RtlCompareMemoryUlong
 *     RtlFindClearBitsAndSet
 */

void __fastcall MiZeroHugeRangeWorker(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  int v3; // r14d
  KIRQL v4; // r15
  ULONG ClearBitsAndSet; // edi
  __m128i *v6; // rdi
  __int64 v7; // r9
  SIZE_T v8; // rax
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]

  v1 = *(_QWORD *)(a1 + 32);
  v9 = 0LL;
  v10 = 0LL;
  MiZeroMoveToProcessor(a1, (__int64)&v9);
  v2 = *(_QWORD *)(v1 + 152);
  v3 = *(_DWORD *)(v2 + 104);
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 96));
  while ( 1 )
  {
    ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)v2, 1u, 0);
    MiReleaseSpinLockExclusive((_DWORD *)(v2 + 96), v4);
    if ( ClearBitsAndSet == -1 )
    {
      break;
    }
    v6 = (__m128i *)(*(_QWORD *)(v2 + 80) + (ClearBitsAndSet << 21));
    if ( v3 )
    {
      if ( v3 != 1 )
      {
        v8 = RtlCompareMemoryUlong(v6, 0x200000uLL, 0);
        if ( v8 != 0x200000 )
        {
          KeBugCheckEx(
            0x127u,
            *(_QWORD *)(v2 + 80),
            *(_QWORD *)(v2 + 88),
            (ULONG_PTR)v6->m128i_u64 + v8 - *(_QWORD *)(v2 + 80),
            0x40000000uLL);
        }
        goto LABEL_9;
      }
      v7 = -1LL;
    }
    else
    {
      v7 = 0LL;
    }
    MiFillMemory((__int64 *)v10, v6, 0x200000uLL, v7, 1);
LABEL_9:
    ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 96));
    if ( ++*(_DWORD *)(v2 + 100) == 512 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v1 + 108), 0);
      MiReleaseSpinLockExclusive((_DWORD *)(v2 + 96), v4);
      KeSignalGate((volatile signed __int32 *)(v1 + 120));
      break;
    }
  }
  MiRevertProcessorMove((__int64)&v9);
}
