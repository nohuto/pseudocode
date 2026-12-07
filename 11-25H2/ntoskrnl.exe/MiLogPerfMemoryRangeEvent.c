/*
 * XREFs of MiLogPerfMemoryRangeEvent
 * Callers:
 *     MiAllocateContiguousMemory
 *     MiCommitPoolMemory
 *     MiDecommitLargePoolVa
 *     MiDeleteVad
 *     MiLogSectionCreate
 *     MiMapUserLargePages
 *     MmFreeContiguousMemory
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall MiLogPerfMemoryRangeEvent(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  _QWORD v6[3]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v7; // [rsp+48h] [rbp-20h] BYREF
  int v8; // [rsp+50h] [rbp-18h]
  int v9; // [rsp+54h] [rbp-14h]

  v4 = 0LL;
  if ( (a3 & 0x1E) == 0x1A )
  {
    v4 = 16 * (a2 & 0xFFFFFFFFFFFFLL);
  }
  v9 = 0;
  v6[1] = a1;
  v6[2] = a4;
  v6[0] = v4 & 0xFFFFFFFFFFFFFFF0uLL | (a3 >> 1) & 0xF;
  v7 = v6;
  v8 = 24;
  return EtwTraceKernelEvent((int)&v7, 1, 0x20000001u, ((a3 & 1) == 0) | 0x278u, 290462468);
}
