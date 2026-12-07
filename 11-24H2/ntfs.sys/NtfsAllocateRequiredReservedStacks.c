/*
 * XREFs of NtfsAllocateRequiredReservedStacks
 * Callers:
 *     NtfsInitializeDevice
 * Callees:
 *     __security_check_cookie
 *     NtfsAllocateReservedStacksForNestingLevel
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

PVOID __fastcall NtfsAllocateRequiredReservedStacks(_LIST_ENTRY *a1)
{
  __int64 v2; // rdi
  PVOID result; // rax
  unsigned int v4; // ebx
  _QWORD v5[3]; // [rsp+30h] [rbp-28h]

  v5[0] = NtfsReserveStacksRead;
  v2 = 0LL;
  v5[1] = NtfsReserveStacksWrite;
  result = NtfsReserveStacksFlush;
  v5[2] = NtfsReserveStacksFlush;
  while ( (unsigned int)v2 < 3 )
  {
    result = (PVOID)NtfsAllocateReservedStacksForNestingLevel(v5[v2], (unsigned int)a1[6].Flink[500].Flink);
    v4 = (unsigned int)result;
    if ( (int)result < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)result < 0xFFFFFFED
        && (_DWORD)result != -1073741802
        && (_DWORD)result != -1073741807
        && (unsigned int)((_DWORD)result + 2147483643) > 1
        && (_DWORD)result != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)result, 0x462B07u);
      }
      NtfsRaiseStatusInternal((__int64)a1, v4, 0LL, 0LL, 4598535LL);
    }
    v2 = (unsigned int)(v2 + 1);
  }
  return result;
}
