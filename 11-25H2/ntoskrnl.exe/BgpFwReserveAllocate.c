/*
 * XREFs of BgpFwReserveAllocate
 * Callers:
 *     BgpFwAllocateMemory
 * Callees:
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall BgpFwReserveAllocate(__int64 a1)
{
  unsigned __int64 v1; // rbx
  ULONG ClearBitsAndSet; // r8d
  int v3; // eax
  __int64 result; // rax

  v1 = ((a1 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 32;
  ClearBitsAndSet = RtlFindClearBitsAndSet(&BitMapHeader, v1, HintIndex);
  v3 = dword_140E3EFB8;
  if ( ClearBitsAndSet > dword_140E3EFB8 - 16 )
  {
    HintIndex = 0;
    ClearBitsAndSet = RtlFindClearBitsAndSet(&BitMapHeader, v1, 0);
    v3 = dword_140E3EFB8;
  }
  if ( ClearBitsAndSet > v3 - 16 )
  {
    return 0LL;
  }
  HintIndex = v1 + ClearBitsAndSet;
  result = ClearBitsAndSet + qword_140E62508 + 32;
  *(_QWORD *)(result - 8) = 0LL;
  *(_DWORD *)(result - 24) = 1262700354;
  *(_QWORD *)(result - 16) = v1;
  return result;
}
