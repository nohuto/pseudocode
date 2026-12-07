/*
 * XREFs of MiDeleteRotateVa
 * Callers:
 *     MiDeleteVa
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCaptureWriteWatchDirtyBit
 *     MiGetContainingPageTable
 *     MiInsertTbFlushEntry
 *     MiReduceShareCount
 *     MiRotatedToFrameBuffer
 *     MiUnmapFrameBuffer
 */

__int64 __fastcall MiDeleteRotateVa(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 *v3; // rax
  __int64 v6; // rbx
  __int64 v7; // rsi
  int v8; // ecx
  __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned int v12; // edi

  v3 = *(__int64 **)(a1 + 184);
  v6 = *v3;
  v7 = *(_QWORD *)(v3[1] + 32);
  if ( (unsigned int)MiRotatedToFrameBuffer(a2) )
  {
    v10 = *(_QWORD *)(v6 + 16);
    MiUnmapFrameBuffer(v7, a2, 3);
    MiInsertTbFlushEntry(v10, (__int64)(a2 << 25) >> 16, 1LL, a3);
    v11 = 48 * MiGetContainingPageTable(a2) - 0x220000000000LL;
    v12 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v12 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v12);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v11 + 24) < 0 );
    }
    MiReduceShareCount(v11, 1LL);
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 1LL;
  }
  else
  {
    if ( (*(_QWORD *)a2 & 0x42) != 0 )
    {
      v8 = *(_DWORD *)(v7 + 48);
      if ( (v8 & 0x600000) == 0x600000 && (v8 & 4) == 0 )
      {
        MiCaptureWriteWatchDirtyBit(
          (__int64)KeGetCurrentThread()->ApcState.Process,
          (__int64)(a2 << 25) >> 16,
          (struct _LIST_ENTRY *)v7);
      }
    }
    return 0LL;
  }
}
