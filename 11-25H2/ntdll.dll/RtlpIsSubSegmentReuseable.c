/*
 * XREFs of RtlpIsSubSegmentReuseable
 * Callers:
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpLowFragHeapFlushCaches
 * Callees:
 *     RtlpLogHeapReuseThresholdActivate
 */

bool __fastcall RtlpIsSubSegmentReuseable(__int64 a1, __int64 a2)
{
  bool v4; // r8
  _DWORD *SharedData; // rcx
  _BYTE *v6; // rcx
  _DWORD *v7; // rcx
  _BYTE *v8; // rcx
  __int64 v9; // rax

  if ( !*(_WORD *)(a2 + 32) )
  {
    return 0;
  }
  v4 = (RtlpLowFragHeapGlobalFlags & 4) == 0
    && (v9 = *(unsigned __int16 *)(a1 + 172), (unsigned int)v9 <= 0x70)
    && *(_DWORD *)(a1 + 160) >= 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v9]
    && (unsigned int)(*(_WORD *)(a2 + 40) >> 2) > *(_WORD *)(a2 + 32);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 560;
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 906);
  }
  if ( !*v6 )
  {
    v7 = NtCurrentPeb()->SharedData;
    if ( v7 && *v7 )
    {
      v8 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v8 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( !*v8 || (NtCurrentPeb()->TracingFlags & 1) == 0 )
    {
      return !v4;
    }
  }
  if ( !v4 )
  {
    return 1;
  }
  RtlpLogHeapReuseThresholdActivate(
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 24LL),
    *(_QWORD *)(a2 + 8),
    *(unsigned __int16 *)(a1 + 172));
  return 0;
}
