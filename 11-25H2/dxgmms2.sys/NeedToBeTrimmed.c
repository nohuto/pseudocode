/*
 * XREFs of NeedToBeTrimmed
 * Callers:
 *     ?VidMmTrimDmaPool@@YAXPEAUVIDMM_DMA_POOL@@_N@Z
 *     VidMmGetNextBuffersContractedSize
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

char __fastcall NeedToBeTrimmed(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  int v7; // [rsp+20h] [rbp-18h]

  if ( (*(_DWORD *)(a1 + 28) & 8) != 0 )
  {
    return 0;
  }
  if ( *(int *)(a1 + 112) <= qword_1400829A0 )
  {
    v3 = qword_1400829B8;
  }
  else
  {
    v3 = qword_1400829B0;
  }
  if ( qword_1400829C8 > v3 )
  {
    if ( (byte_140082201 & 1) == 0 )
    {
      return 1;
    }
    v7 = 0;
    goto LABEL_13;
  }
  if ( *(int *)(a1 + 116) <= qword_140082970 )
  {
    v4 = qword_140082988;
  }
  else
  {
    v4 = qword_140082980;
  }
  if ( qword_140082998 > v4 )
  {
    if ( (byte_140082201 & 1) == 0 )
    {
      return 1;
    }
    v7 = 1;
    goto LABEL_13;
  }
  v5 = qword_140082950;
  if ( *(int *)(a1 + 120) <= qword_140082940 )
  {
    v5 = qword_140082958;
  }
  if ( qword_140082968 <= v5 )
  {
    return 0;
  }
  if ( (byte_140082201 & 1) != 0 )
  {
    v7 = 2;
LABEL_13:
    McTemplateK0pq_EtwWriteTransfer(a1, &EventDmaPoolTrimmingPolicy, a3, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL), v7);
  }
  return 1;
}
