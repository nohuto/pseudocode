/*
 * XREFs of ?VidMmTrimDmaPool@@YAXPEAUVIDMM_DMA_POOL@@_N@Z
 * Callers:
 *     VidMmGetNextBuffersContractedSize
 *     VidMmTrimDmaPoolToMinimum
 * Callees:
 *     NeedToBeTrimmed
 *     RemoveDmaBufferFromPool
 *     WaitDmaBufferNotBusy
 */

void __fastcall VidMmTrimDmaPool(struct VIDMM_DMA_POOL *a1, char a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rdx
  __int64 v6; // r8
  struct VIDMM_DMA_POOL *v7; // rsi
  __int64 v8; // rbx
  char v9; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  WdLogSingleEntry1(4LL, *((_QWORD *)a1 + 1));
  WdLogGlobalForLineNumber = 2815;
  v7 = (struct VIDMM_DMA_POOL *)*((_QWORD *)a1 + 10);
  while ( (a2 || NeedToBeTrimmed((__int64)a1, v5, v6)) && v7 != (struct VIDMM_DMA_POOL *)((char *)a1 + 80) )
  {
    v8 = (__int64)v7;
    v7 = *(struct VIDMM_DMA_POOL **)v7;
    if ( v4 >= 2 || *(_BYTE *)(v8 + 25) )
    {
      v9 = 0;
      WaitDmaBufferNotBusy(a1, v8, 1, &v9);
      if ( v9 )
      {
        WdLogSingleEntry2(4LL, v8, (__int64)a1);
        WdLogGlobalForLineNumber = 2853;
        return;
      }
      RemoveDmaBufferFromPool(a1, (unsigned int *)v8);
    }
    else
    {
      ++v4;
    }
  }
}
