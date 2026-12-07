/*
 * XREFs of IopLiveDumpGetCapturePages
 * Callers:
 *     IopLiveDumpBufferDumpData
 * Callees:
 *     IopLiveDumpGetCapturePagesNoLock
 *     IopLiveDumpShouldCheckChunkCRC
 *     IopLiveDumpTraceEventGeneric
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall IopLiveDumpGetCapturePages(
        unsigned __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        __int64 *a6,
        char a7)
{
  unsigned int v7; // edi
  unsigned __int64 *v11; // rbx
  bool v12; // al
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  const wchar_t *v16; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF

  v7 = BufferChunkSizeInPages;
  KxAcquireSpinLock((PKSPIN_LOCK)(a2 + 32));
  v11 = (unsigned __int64 *)a6;
  IopLiveDumpGetCapturePagesNoLock(a1, a2, a3, v7, a5, a6, a7);
  v12 = IopLiveDumpShouldCheckChunkCRC(a2, *v11);
  v14 = 0LL;
  if ( v12 )
  {
    while ( v14 < (unsigned __int64)BufferChunkSizeInBytes.LowPart >> 3 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 8 * v13) + 8 * v14) != v13 )
      {
        v17 = v13;
        v16 = L"ChunkIndex";
        IopLiveDumpTraceEventGeneric(L"IopLiveDumpGetCapturePagesMismatch", 1u, &v16, &v17);
        return KxReleaseSpinLock((volatile signed __int64 *)(a2 + 32));
      }
      ++v14;
    }
  }
  return KxReleaseSpinLock((volatile signed __int64 *)(a2 + 32));
}
