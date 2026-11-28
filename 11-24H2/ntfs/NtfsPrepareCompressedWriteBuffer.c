/*
 * XREFs of NtfsPrepareCompressedWriteBuffer @ 0x1400190B0
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x140017DB0 (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeReservedBuffer @ 0x14002AE40 (NtfsFreeReservedBuffer.c)
 *     NtfsIsZeroMemory @ 0x14003B63C (NtfsIsZeroMemory.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsMapStream @ 0x1401CE920 (NtfsMapStream.c)
 *     NtfsCreateMdlAndBuffer @ 0x1402463B4 (NtfsCreateMdlAndBuffer.c)
 */

__int64 __fastcall NtfsPrepareCompressedWriteBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG UncompressedBufferSize,
        __int64 a6)
{
  __int64 v9; // rsi
  __int64 v10; // rdx
  ULONG v11; // r15d
  UCHAR *v12; // r10
  NTSTATUS v13; // ebx
  ULONG v14; // ebx
  __int64 v16; // rcx
  NTSTATUS CompressionWorkSpaceSize; // [rsp+48h] [rbp-70h]
  unsigned int v18; // [rsp+48h] [rbp-70h]
  ULONG v19; // [rsp+4Ch] [rbp-6Ch] BYREF
  ULONG v20; // [rsp+50h] [rbp-68h] BYREF
  PUCHAR UncompressedBuffer; // [rsp+58h] [rbp-60h] BYREF
  PVOID Bcb[11]; // [rsp+60h] [rbp-58h] BYREF
  ULONG FinalCompressedSize; // [rsp+D8h] [rbp+20h] BYREF

  Bcb[0] = 0LL;
  UncompressedBuffer = 0LL;
  FinalCompressedSize = 0;
  v19 = 0;
  v20 = 0;
  v9 = a6;
  if ( *(_BYTE *)(a6 + 106) && !*(_QWORD *)(a6 + 96) )
  {
    CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a2 + 460) + 1, &v19, &v20);
    if ( CompressionWorkSpaceSize < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
        && CompressionWorkSpaceSize != -1073741802
        && CompressionWorkSpaceSize != -1073741807
        && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
        && CompressionWorkSpaceSize != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 0xC160Au);
      }
      NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 792074LL);
    }
    NtfsCreateMdlAndBuffer(a1, v10, 3LL, 516LL, &v19, 0LL, v9 + 96);
  }
  if ( !*(_QWORD *)(a2 + 280) || (*(_DWORD *)(a2 + 512) & 0x4000) != 0 )
  {
    v16 = *(_QWORD *)(v9 + 48);
    if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
      v12 = *(UCHAR **)(v16 + 24);
    else
      v12 = (UCHAR *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000010u);
    UncompressedBuffer = v12;
    if ( !v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC162Bu);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 792107LL);
    }
    v11 = *(_DWORD *)(*(_QWORD *)(v9 + 48) + 40LL);
  }
  else
  {
    v11 = UncompressedBufferSize;
    NtfsMapStream(a1, a2, a3, UncompressedBufferSize, Bcb, &UncompressedBuffer);
    v12 = UncompressedBuffer;
  }
  v13 = -1073741789;
  v18 = -1073741789;
  if ( *(_BYTE *)(v9 + 106) )
  {
    v13 = RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a2 + 460) + 1,
            v12,
            v11,
            *(PUCHAR *)(v9 + 32),
            *(_DWORD *)(a2 + 452) - *(_DWORD *)(*(_QWORD *)(a2 + 192) + 356LL),
            0x1000u,
            &FinalCompressedSize,
            *(PVOID *)(v9 + 96));
    v18 = v13;
    v12 = UncompressedBuffer;
  }
  else if ( (*(_DWORD *)(a2 + 200) & 0x80000) != 0 && (unsigned __int8)NtfsIsZeroMemory(v12, v11) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x117u, 0xC1665u);
    v13 = 279;
    goto LABEL_14;
  }
  if ( v13 != -1073741789 )
    goto LABEL_20;
  FinalCompressedSize = *(_DWORD *)(a2 + 452);
  memmove(*(void **)(v9 + 32), v12, v11);
  if ( FinalCompressedSize > v11 )
    memset((void *)(v11 + *(_QWORD *)(v9 + 32)), 0, FinalCompressedSize - v11);
  v13 = 0;
LABEL_14:
  v18 = v13;
LABEL_20:
  if ( *(_QWORD *)(v9 + 96) == qword_140099C90 )
  {
    if ( !--dword_140099C38 )
    {
      _InterlockedExchange64(&qword_140099BC0, 0LL);
      v13 = v18;
    }
    *(_QWORD *)(v9 + 96) = 0LL;
  }
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && v18 < 0xFFFFFFED
      && v18 != -1073741802
      && v18 != -1073741807
      && v18 + 2147483643 > 1
      && v18 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v18, 0xC16ACu);
    }
    NtfsRaiseStatusInternal(a1, v18, 0, 0, 792236LL);
  }
  if ( v13 == 279 )
    FinalCompressedSize = 0;
  v14 = -*(_DWORD *)(*(_QWORD *)(a2 + 192) + 356LL) & (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 356LL)
                                                     + FinalCompressedSize
                                                     - 1);
  if ( v14 > FinalCompressedSize )
    memset((void *)(*(_QWORD *)(v9 + 32) + FinalCompressedSize), 0, v14 - FinalCompressedSize);
  return v14;
}
