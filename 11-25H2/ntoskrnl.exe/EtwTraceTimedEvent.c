/*
 * XREFs of EtwTraceTimedEvent
 * Callers:
 *     EtwpTraceFltTimedIo
 *     EtwTraceCpuCacheFlush
 *     EtwTraceHvHypercall
 *     HvlpFastFlushAddressSpaceTb
 *     IopTimerDispatch
 *     KeDisableTimer2
 *     KiExpireTimer2
 *     KiFinalizeTimer2Disablement
 *     PerfInfoLogIpiReceive
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

void __fastcall EtwTraceTimedEvent(__int16 a1, unsigned int a2, __int64 a3, int a4, int a5, __int64 a6)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // ebx
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD v12[3]; // [rsp+38h] [rbp-40h] BYREF
  int v13; // [rsp+50h] [rbp-28h]
  int i; // [rsp+54h] [rbp-24h]

  v12[2] = a3;
  v7 = a2;
  v13 = a4;
  v8 = *(_DWORD *)(EtwpHostSiloState + 4520);
  v9 = !_BitScanForward((unsigned int *)&a3, v8);
  for ( i = 0; !v9; v9 = !_BitScanForward((unsigned int *)&a3, v8) )
  {
    v8 &= v8 - 1;
    v10 = 32 * a3 + EtwpHostSiloState + 4556;
    if ( v10 )
    {
      if ( ((unsigned int)v7 & *(_DWORD *)(v10 + 4 * (v7 >> 29)) & 0x1FFFFFFF) != 0 )
      {
        v11 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * a3 + 4505) - 1LL;
        v12[1] = 8LL;
        v12[0] = a6 + 8 * v11;
        EtwpLogKernelEvent(
          (char *)v12,
          EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2 * a3 + 4504),
          2u,
          a1,
          a5);
      }
    }
  }
}
