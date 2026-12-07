/*
 * XREFs of PsInitializeThreadRngState
 * Callers:
 *     KiAllocatePrcbThread
 *     KiInitializeAndStartInitialThread
 *     PspAllocateThread
 * Callees:
 *     RtlInitializeTRng
 */

unsigned __int64 __fastcall PsInitializeThreadRngState(unsigned __int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = a1 ^ (unsigned __int64)KeGetCurrentThread() ^ *(_QWORD *)(a1 + 40) ^ *(_QWORD *)(a1 + 240) ^ *(_QWORD *)(a1 + 1216) ^ *(_QWORD *)(a1 + 1288) ^ *(_QWORD *)(a1 + 1296);
  v1 = (unsigned __int64)&v3 ^ v3 ^ KeGetCurrentPrcb()->InterruptCount ^ __rdtsc();
  if ( !v1 )
  {
    v1 = 1LL;
  }
  return RtlInitializeTRng((unsigned __int64 *)(a1 + 1888), v1);
}
