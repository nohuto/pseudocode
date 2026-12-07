/*
 * XREFs of MiReassessZeroThreads
 * Callers:
 *     MiBackgroundZeroLocalPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeQueryPerformanceCounter
 *     MiAddZeroingThreads
 *     MiGetDesiredZeroTime
 *     MiLogZeroPageDecision
 *     MiReduceZeroingThreads
 *     MiReleaseSpinLockExclusive
 *     MiReplenishUltraPageTables
 *     MiRestartZeroingPass
 */

void __fastcall MiReassessZeroThreads(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  int v5; // r13d
  __int64 v6; // rbx
  KIRQL v7; // r12
  unsigned int v8; // ebp
  unsigned int v9; // eax
  LARGE_INTEGER v10; // rax
  unsigned __int64 v11; // r14
  __int64 v12; // rbx
  unsigned __int64 DesiredZeroTime; // r15
  int *v14; // rbx
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  _DWORD *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __m128i si128; // xmm0
  int v22; // [rsp+78h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+80h] [rbp+18h] BYREF
  __int64 v24; // [rsp+88h] [rbp+20h]

  if ( a2 )
  {
    v3 = *(_QWORD *)(a1 + 336);
    v5 = *(_DWORD *)v3;
    v24 = *(_QWORD *)(v3 + 176);
    v6 = *(unsigned int *)(v24 + 56);
    if ( byte_140E2DCC1 )
    {
      MiReplenishUltraPageTables(*(_DWORD *)(v3 + 112), 0);
    }
    v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)(v3 + 208) + 15280LL));
    if ( *(_DWORD *)(a1 + 388) < 0x1000u )
    {
      goto LABEL_22;
    }
    *(_QWORD *)(v3 + 96) += a2;
    v8 = *(_DWORD *)(v3 + 12);
    v9 = *(_DWORD *)(v3 + 16) + 1;
    *(_DWORD *)(v3 + 16) = v9;
    if ( !v8 )
    {
      v8 = 1;
    }
    if ( v9 < v8 )
    {
LABEL_22:
      v18 = (_DWORD *)(*(_QWORD *)(v3 + 208) + 15280LL);
LABEL_23:
      MiReleaseSpinLockExclusive(v18, v7);
      return;
    }
    PerformanceFrequency.QuadPart = 0LL;
    v22 = v5;
    v10 = KeQueryPerformanceCounter(&PerformanceFrequency);
    if ( PerformanceFrequency.QuadPart != 10000000 )
    {
      v10.QuadPart = 10000000 * v10.QuadPart / PerformanceFrequency.QuadPart;
    }
    *(LARGE_INTEGER *)(v3 + 104) = v10;
    v11 = *(_QWORD *)(v3 + 96) / ((unsigned __int64)(v8 << 12) >> 9);
    v12 = *(_QWORD *)(384 * v6 + qword_140E2DC78 + 376);
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v12 + 64));
    DesiredZeroTime = MiGetDesiredZeroTime(v12, v5, v8);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v12 + 64));
    if ( v8 > *(_DWORD *)(v3 + 8) )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      *(_DWORD *)(v3 + 40) = 1;
      *(_DWORD *)(v3 + 44) = 2;
      *(__m128i *)(v3 + 48) = si128;
      *(__m128i *)(v3 + 64) = si128;
      *(__m128i *)(v3 + 80) = si128;
    }
    else
    {
      if ( v11 > DesiredZeroTime + DesiredZeroTime / 0xA && DesiredZeroTime != -1LL )
      {
        goto LABEL_13;
      }
      ++dword_140EF51FC;
      if ( *(_DWORD *)(v3 + 40) )
      {
        *(_QWORD *)(v3 + 40) = 0LL;
      }
      v14 = (int *)(v3 + 44);
      v19 = *(unsigned int *)(v3 + 44);
      if ( (unsigned int)v19 < 6 )
      {
        *(_QWORD *)(v3 + 8 * v19 + 48) = v11;
      }
      v20 = *v14 + 1;
      *v14 = v20;
      if ( v20 != 6 )
      {
        LOBYTE(v17) = 1;
LABEL_19:
        MiLogZeroPageDecision(v3, v22, v11, DesiredZeroTime, v8, v17);
        if ( *(_DWORD *)(v3 + 12) != v8 )
        {
          *v14 = 0;
        }
        MiRestartZeroingPass(v3);
        v18 = (_DWORD *)(*(_QWORD *)(v3 + 208) + 15280LL);
        goto LABEL_23;
      }
      ++*(_DWORD *)(v3 + 288);
      v17 = MiAddZeroingThreads(v24, v5, &v22);
      *v14 = 0;
      if ( v17 != 5 )
      {
        goto LABEL_19;
      }
    }
LABEL_13:
    ++dword_140EF5200;
    if ( *(_DWORD *)(v3 + 40) != 1 )
    {
      *(_QWORD *)(v3 + 40) = 1LL;
    }
    v14 = (int *)(v3 + 44);
    v15 = *(unsigned int *)(v3 + 44);
    if ( (unsigned int)v15 < 6 )
    {
      *(_QWORD *)(v3 + 8 * v15 + 48) = v11;
    }
    v16 = *v14 + 1;
    *v14 = v16;
    if ( v16 == 3 || v8 > *(_DWORD *)(v3 + 8) )
    {
      ++*(_DWORD *)(v3 + 292);
      LOBYTE(v17) = MiReduceZeroingThreads(v3, 0, &v22);
      *v14 = 0;
    }
    else
    {
      LOBYTE(v17) = 6;
    }
    goto LABEL_19;
  }
}
