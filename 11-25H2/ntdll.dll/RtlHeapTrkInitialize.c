/*
 * XREFs of RtlHeapTrkInitialize
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     NtQueryPerformanceCounter
 *     NtUnmapViewOfSection
 *     RtlAllocateHeap
 *     RtlDestroyHeap
 *     RtlpCreateHeap
 *     RtlpEnumProcessHeaps
 *     RtlpHeapTrkAllocCacheAligned
 *     RtlRandomEx
 *     RtlSetHeapInformation
 *     ZwMapViewOfSection
 */

NTSTATUS __fastcall RtlHeapTrkInitialize(void *a1)
{
  NTSTATUS result; // eax
  _WORD *v3; // rdi
  __int64 v4; // rsi
  char *Heap; // rax
  char *v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // r10
  __int64 v9; // r9
  char *v10; // r8
  char *v11; // rcx
  _QWORD *v12; // rax
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-29h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+58h] [rbp-21h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v16[2]; // [rsp+68h] [rbp-11h] BYREF
  __int128 v17; // [rsp+78h] [rbp-1h]
  __int64 v18; // [rsp+88h] [rbp+Fh]
  __int64 (__fastcall *v19)(__int64, __int64, unsigned __int64, const void *); // [rsp+90h] [rbp+17h]
  ULONG Seed; // [rsp+E0h] [rbp+67h] BYREF
  int HeapInformation; // [rsp+E8h] [rbp+6Fh] BYREF
  PVOID BaseAddress; // [rsp+F0h] [rbp+77h] BYREF
  LARGE_INTEGER v23; // [rsp+F8h] [rbp+7Fh] BYREF

  ViewSize = 0x10000LL;
  PerformanceCounter.QuadPart = 0LL;
  BaseAddress = 0LL;
  SectionOffset.QuadPart = 0LL;
  if ( SectionHandle )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( !a1
    || ZwMapViewOfSection(
         a1,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &BaseAddress,
         0LL,
         0LL,
         &SectionOffset,
         &ViewSize,
         ViewShare,
         0,
         4u) < 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( *(_QWORD *)BaseAddress < 0x400uLL )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( *((_DWORD *)BaseAddress + 13) > 0x40u
    || *((_DWORD *)BaseAddress + 14) > 2u
    || !*((_QWORD *)BaseAddress + 1)
    || *((_QWORD *)BaseAddress + 1) == -1LL
    || !*((_QWORD *)BaseAddress + 2)
    || *((_QWORD *)BaseAddress + 2) == -1LL
    || !*((_QWORD *)BaseAddress + 3)
    || *((_QWORD *)BaseAddress + 3) == -1LL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = NtQueryPerformanceCounter(&PerformanceCounter, &PerformanceFrequency);
  if ( result >= 0 )
  {
    if ( PerformanceFrequency.QuadPart )
    {
      dword_1801D3318 = *((_DWORD *)BaseAddress + 14);
      v23.QuadPart = 0LL;
      NtQueryPerformanceCounter(&v23, 0LL);
      v3 = &unk_1801D3850;
      Seed = v23.LowPart;
      v4 = 8LL;
      do
      {
        *v3++ = RtlRandomEx(&Seed) % 0x1EEF;
        --v4;
      }
      while ( v4 );
      Heap = RtlpCreateHeap(
               *((_DWORD *)BaseAddress + 13) == 0 ? 2 : 0,
               0LL,
               (unsigned int)(*((_DWORD *)BaseAddress + 13) << 20),
               0LL,
               0LL,
               0LL,
               0);
      HeapHandle = Heap;
      if ( Heap )
      {
        HeapInformation = 2;
        RtlSetHeapInformation(Heap, HeapCompatibilityInformation, &HeapInformation, 4uLL);
        dword_1801D3828 = NtCurrentPeb()->NumberOfProcessors;
        if ( RtlpHeapTrkAllocCacheAligned(
               (void **)&qword_1801D3878,
               (unsigned __int64 *)&qword_1801D3848,
               32,
               (unsigned int)dword_1801D3828) )
        {
          if ( RtlpHeapTrkAllocCacheAligned((void **)&qword_1801D3818, (unsigned __int64 *)&qword_1801D3810, 8, 0x10uLL) )
          {
            if ( RtlpHeapTrkAllocCacheAligned(
                   (void **)&qword_1801D3830,
                   (unsigned __int64 *)&qword_1801D3808,
                   8,
                   0x10uLL) )
            {
              qword_1801D3308 = (__int64)RtlAllocateHeap(HeapHandle, 0, 0x1EEF0uLL);
              if ( qword_1801D3308 )
              {
                v6 = (char *)RtlAllocateHeap(HeapHandle, 0, 0x1EEF0uLL);
                qword_1801D3310 = (__int64)v6;
                if ( v6 )
                {
                  v7 = (_QWORD *)qword_1801D3308;
                  v8 = 7919LL;
                  SectionHandle = a1;
                  v9 = qword_1801D3308 - (_QWORD)v6;
                  dword_1801D328C = 0;
                  v10 = &v6[-qword_1801D3308];
                  do
                  {
                    v11 = (char *)v7 + (_QWORD)v10;
                    *v7 = v7;
                    *(_QWORD *)&v11[v9 + 8] = v7;
                    v12 = (_QWORD *)((char *)v7 + (_QWORD)v10);
                    v7 += 2;
                    *((_QWORD *)v11 + 1) = v12;
                    *v12 = v12;
                    --v8;
                  }
                  while ( v8 );
                  v16[0] = RtlpHeapTrkInterceptor;
                  v18 = 0LL;
                  dword_1801D900C = 0;
                  v19 = RtlpHeapTrkLeakCallback;
                  *((_QWORD *)&xmmword_1801D9020 + 1) = RtlpHeapTrkLeakCallback;
                  *(_QWORD *)&xmmword_1801D9020 = 0LL;
                  v17 = 0LL;
                  v16[1] = 0LL;
                  *((_QWORD *)&xmmword_1801D9010 + 1) = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
                  LODWORD(xmmword_1801D9010) = _mm_cvtsi128_si32((__m128i)0LL);
                  RtlpEnumProcessHeaps(
                    (__int64 (__fastcall *)(__int64, __int64))RtlpSetHeapDebuggingInformation,
                    (__int64)v16,
                    0);
                  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
                  return 0;
                }
              }
            }
          }
        }
        RtlDestroyHeap(HeapHandle);
        HeapHandle = 0LL;
        qword_1801D3848 = 0LL;
        qword_1801D3308 = 0LL;
        qword_1801D3818 = 0LL;
        qword_1801D3810 = 0LL;
        qword_1801D3310 = 0LL;
        qword_1801D3830 = 0LL;
        qword_1801D3808 = 0LL;
        if ( BaseAddress )
        {
          NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
        }
        if ( SectionHandle )
        {
          NtClose(SectionHandle);
          SectionHandle = 0LL;
        }
      }
    }
    return STATUS_UNSUCCESSFUL;
  }
  return result;
}
