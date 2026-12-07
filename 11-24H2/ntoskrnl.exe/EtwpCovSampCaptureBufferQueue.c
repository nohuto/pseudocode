/*
 * XREFs of EtwpCovSampCaptureBufferQueue
 * Callers:
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampCaptureSample
 * Callees:
 *     EtwpCovSampCaptureBufferRelease
 *     EtwpCovSampSampleBufferDecRef
 *     EtwpCovSampSampleBufferReserve
 *     KeInsertQueueDpc
 *     KeSetEvent
 *     memmove
 *     RtlpInterlockedPushEntrySList
 */

char __fastcall EtwpCovSampCaptureBufferQueue(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  int v4; // eax
  PSLIST_ENTRY v5; // rax
  unsigned int v6; // esi
  __int64 v7; // rax
  int v8; // edx
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  v10 = 0LL;
  v3 = a1;
  v4 = *(unsigned __int16 *)(a2 + 62);
  if ( !(_WORD)v4 )
  {
    goto LABEL_2;
  }
  v6 = 8 * v4;
  v7 = EtwpCovSampSampleBufferReserve(a1, 8 * (unsigned __int16)v4, &v10);
  if ( v7 )
  {
    v8 = *(_DWORD *)(v7 + 4) ^ (*(_DWORD *)(v7 + 4) ^ (*(unsigned __int16 *)(v2 + 62) << 16)) & 0x7FFF0000;
    *(_DWORD *)(v7 + 4) = v8;
    *(_DWORD *)(v7 + 4) = v8 & 0x7FFFFFFF | ((*(_DWORD *)(v2 + 56) & 0xFFFFFFFC) << 29);
    memmove((void *)(v7 + 8), (const void *)(v2 + 64), v6);
    EtwpCovSampSampleBufferDecRef(v3, v10);
    a2 = v2;
    a1 = v3;
LABEL_2:
    LOBYTE(v5) = EtwpCovSampCaptureBufferRelease(a1, (_SLIST_ENTRY *)a2);
    return (char)v5;
  }
  if ( KeGetCurrentIrql() > 2u )
  {
    v5 = RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v3 + 1072), (PSLIST_ENTRY)v2);
    if ( !v5 )
    {
      LOBYTE(v5) = KeInsertQueueDpc((PRKDPC)(v3 + 1128), 0LL, 0LL);
    }
  }
  else
  {
    v5 = RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v3 + 1088), (PSLIST_ENTRY)v2);
    if ( !v5 )
    {
      LOBYTE(v5) = KeSetEvent((PRKEVENT)(v3 + 1104), *(_DWORD *)(v3 + 1304), 0);
    }
  }
  return (char)v5;
}
