/*
 * XREFs of EtwpCovSampSampleBufferReserve
 * Callers:
 *     EtwpCovSampCaptureBufferQueue
 * Callees:
 *     EtwpCovSampLookasidePop
 *     EtwpCovSampSampleBufferDecRef
 *     EtwpCovSampTryAcquireBufferLock
 *     KeReleaseSpinLock
 */

__int64 __fastcall EtwpCovSampSampleBufferReserve(__int64 a1, __int16 a2, __int64 *a3)
{
  unsigned __int64 v4; // r10
  unsigned int v5; // eax
  unsigned int v6; // ecx
  __int64 v7; // r14
  __int64 v8; // rsi
  unsigned __int64 v10; // rdi
  unsigned __int16 v11; // r12
  __int64 v12; // rbx
  _SLIST_ENTRY *v13; // rax
  __int64 v15; // r15
  int v16; // eax
  KIRQL v17; // dl
  KIRQL NewIrql; // [rsp+68h] [rbp+10h] BYREF

  v4 = (unsigned int)*(_QWORD *)(a1 + 8);
  v5 = ((unsigned int)v4 >> 13) & 0x3FFFF;
  _BitScanReverse(&v6, v5);
  v7 = 0LL;
  v8 = 0LL;
  NewIrql = 0;
  v10 = (*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v6 - 2) + 8LL * (v5 ^ (1 << v6)) + 8)
       + 8 * ((v4 >> 4) & 0x1FF)
       + 15) & 0xFFFFFFFFFFFFFFF0uLL;
  v11 = 7 - ((a2 + 7) & 7) + a2 + 8;
  while ( (unsigned int)EtwpCovSampTryAcquireBufferLock((PKSPIN_LOCK)v10, &NewIrql) )
  {
    v12 = *(_QWORD *)(v10 + 8);
    if ( v12 )
    {
      goto LABEL_10;
    }
    if ( v8 )
    {
      if ( !*(_DWORD *)(v10 + 120) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)v10, NewIrql);
        goto LABEL_16;
      }
      *(_QWORD *)(v10 + 8) = v8;
      v12 = v8;
      v8 = 0LL;
LABEL_10:
      v15 = *(int *)(v12 + 60);
      v16 = v15 + v11;
      if ( v16 <= *(_DWORD *)(v12 + 64) )
      {
        *(_DWORD *)(v12 + 60) = v16;
        ++*(_DWORD *)(v12 + 56);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 48)) <= 1 )
        {
          __fastfail(0xEu);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v10, NewIrql);
        *a3 = v12;
        v7 = v12 + v15 + 72;
        *(_DWORD *)v7 = v15;
        *(_WORD *)(v7 + 4) = v11;
        break;
      }
      v17 = NewIrql;
      *(_QWORD *)(v10 + 8) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)v10, v17);
      EtwpCovSampSampleBufferDecRef(a1, v12);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v10, NewIrql);
      v13 = EtwpCovSampLookasidePop(a1, a1 + 880);
      v8 = (__int64)v13;
      if ( !v13 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 316));
        return v7;
      }
      *((_DWORD *)&v13[3].Next + 3) = 0;
      *((_DWORD *)&v13[3].Next + 2) = 0;
      v13[3].Next = (_SLIST_ENTRY *)1;
    }
  }
  if ( !v8 )
  {
    return v7;
  }
LABEL_16:
  EtwpCovSampSampleBufferDecRef(a1, v8);
  return v7;
}
