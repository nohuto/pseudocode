/*
 * XREFs of NtfsAllocateRequiredReservedStacks @ 0x140035570
 * Callers:
 *     NtfsInitializeDevice @ 0x140185DD8 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateReservedStacksForNestingLevel @ 0x140035600 (NtfsAllocateReservedStacksForNestingLevel.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

PVOID __fastcall NtfsAllocateRequiredReservedStacks(__int64 a1)
{
  __int64 v2; // rdi
  PVOID result; // rax
  int v4; // ebx
  _QWORD v5[3]; // [rsp+30h] [rbp-28h]

  v5[0] = NtfsReserveStacksRead;
  v2 = 0LL;
  v5[1] = NtfsReserveStacksWrite;
  result = NtfsReserveStacksFlush;
  v5[2] = NtfsReserveStacksFlush;
  while ( (unsigned int)v2 < 3 )
  {
    result = (PVOID)NtfsAllocateReservedStacksForNestingLevel(v5[v2], *(unsigned int *)(*(_QWORD *)(a1 + 96) + 8000LL));
    v4 = (int)result;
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
      NtfsRaiseStatusInternal(a1, v4, 0, 0, 4598535LL);
    }
    v2 = (unsigned int)(v2 + 1);
  }
  return result;
}
