/*
 * XREFs of PciFpbResourceDescriptorFindNextConsecutiveRange
 * Callers:
 *     PciFpbpAllocateBusNumber
 *     PciFpbpAssignDeviceConfiguredBusNumbers
 *     PciFpbpClearBusNumberDecodeUpstream
 *     PciFpbpRemoveBusNumbers
 * Callees:
 *     PciFpbGetFirstMemoryRangeStartAtHint
 */

__int64 __fastcall PciFpbResourceDescriptorFindNextConsecutiveRange(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        char a4)
{
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int64 result; // rax
  RTL_BITMAP *v9; // rcx
  __int64 *v10; // [rsp+20h] [rbp-18h] BYREF
  ULONG StartingRunIndex; // [rsp+40h] [rbp+8h] BYREF

  StartingRunIndex = 0;
  v10 = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    v9 = (RTL_BITMAP *)(a1 + 8);
    if ( a4 )
    {
      LODWORD(result) = RtlFindLastBackwardRunClear(v9, a2, &StartingRunIndex);
    }
    else
    {
      LODWORD(result) = RtlFindNextForwardRunClear(v9, a2, &StartingRunIndex);
    }
    if ( (_DWORD)result )
    {
      *a3 = StartingRunIndex;
      return (unsigned int)result;
    }
    return 0LL;
  }
  if ( (unsigned int)(*(_DWORD *)a1 - 2) > 1
    || !PciFpbGetFirstMemoryRangeStartAtHint((__int64 **)(a1 + 8), a2, &v10, a4) )
  {
    return 0LL;
  }
  v6 = v10[3];
  v7 = v10[4];
  if ( a2 > v6 )
  {
    v6 = a2;
  }
  *a3 = v6;
  return v7 - v6 + 1;
}
