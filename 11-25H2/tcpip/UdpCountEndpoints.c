/*
 * XREFs of UdpCountEndpoints @ 0x14008E500
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x140138700 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 */

__int64 __fastcall UdpCountEndpoints(unsigned __int16 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  KIRQL v3; // bp
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // r8
  ULONG MaximumProcessorCount; // eax
  unsigned int v8; // r11d
  __int64 v9; // rbx
  __m128i v10; // xmm5
  __m128i v11; // xmm4
  __int64 v12; // r10
  __m128i v13; // xmm3
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rdx
  __int64 v17; // r8
  __m128i v18; // xmm2
  __m128i v19; // xmm4
  __m128i v20; // xmm4
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1;
  v2 = 0;
  v3 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_140232658);
  if ( !KeTestSpinLock(&qword_140232650) )
  {
    _InterlockedDecrement(dword_140232658);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140232650, &LockHandle);
    _InterlockedIncrement(dword_140232658);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v4 = 2;
  v5 = *((_QWORD *)&UdpInetTransport + v1 + 59);
  if ( v5
    && (v6 = *(_QWORD *)(v5 + 16),
        (_InterlockedExchangeAdd64(
           (volatile signed __int64 *)(*(_QWORD *)v6
                                     + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                    * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
           2uLL) & 1) != 0) )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
    _InterlockedDecrement(dword_140232658);
    KeLowerIrql(v3);
  }
  else
  {
    _InterlockedDecrement(dword_140232658);
    KeLowerIrql(v3);
    if ( !v5 )
      return v2;
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v8 = 0;
  if ( MaximumProcessorCount )
  {
    if ( MaximumProcessorCount < 8 )
      goto LABEL_11;
    v9 = *(_QWORD *)(v5 + 128);
    v10 = 0LL;
    v11 = 0LL;
    do
    {
      v12 = v8;
      v8 += 8;
      v13 = _mm_unpacklo_epi32(
              _mm_cvtsi32_si128(*(_DWORD *)((v12 << 7) + v9 + 40)),
              _mm_cvtsi32_si128(*(_DWORD *)(((unsigned __int64)(v4 - 1) << 7) + v9 + 40)));
      v14 = (unsigned __int64)(v4 + 5) << 7;
      v15 = (unsigned __int64)(v4 + 4) << 7;
      v16 = (unsigned __int64)(v4 + 2) << 7;
      v17 = v4 + 3;
      v18 = _mm_unpacklo_epi32(
              _mm_cvtsi32_si128(*(_DWORD *)(((unsigned __int64)v4 << 7) + v9 + 40)),
              _mm_cvtsi32_si128(*(_DWORD *)(((unsigned __int64)(v4 + 1) << 7) + v9 + 40)));
      v4 += 8;
      v10 = _mm_add_epi32(v10, _mm_unpacklo_epi64(v13, v18));
      v11 = _mm_add_epi32(
              v11,
              _mm_unpacklo_epi64(
                _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)(v16 + v9 + 40)),
                  _mm_cvtsi32_si128(*(_DWORD *)((v17 << 7) + v9 + 40))),
                _mm_unpacklo_epi32(
                  _mm_cvtsi32_si128(*(_DWORD *)(v15 + v9 + 40)),
                  _mm_cvtsi32_si128(*(_DWORD *)(v14 + v9 + 40)))));
    }
    while ( v8 < (MaximumProcessorCount & 0xFFFFFFF8) );
    v19 = _mm_add_epi32(v11, v10);
    v20 = _mm_add_epi32(v19, _mm_srli_si128(v19, 8));
    v2 = _mm_cvtsi128_si32(_mm_add_epi32(v20, _mm_srli_si128(v20, 4)));
    if ( v8 < MaximumProcessorCount )
    {
LABEL_11:
      v21 = (unsigned __int64)v8 << 7;
      v22 = MaximumProcessorCount - v8;
      do
      {
        v2 += *(_DWORD *)(v21 + *(_QWORD *)(v5 + 128) + 40);
        v21 += 128LL;
        --v22;
      }
      while ( v22 );
    }
  }
  InetDereferenceAf(v5);
  return v2;
}
