/*
 * XREFs of PerfpCloseCounterSet @ 0x18009AD7C
 * Callers:
 *     PerfpCloseProvider @ 0x18009BBE0 (PerfpCloseProvider.c)
 * Callees:
 *     PerfpFreeQuery @ 0x180097960 (PerfpFreeQuery.c)
 *     PerfpCloseInstance @ 0x1800999DC (PerfpCloseInstance.c)
 *     PcwpSendIoctl @ 0x18009A53C (PcwpSendIoctl.c)
 */

_QWORD *__fastcall PerfpCloseCounterSet(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *result; // rax
  _QWORD **v4; // rdi
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  char v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 168);
  v7 = 0;
  if ( v1 )
  {
    v9 = v1;
    if ( PcwpSendIoctl(0x22402Fu, &v9, 8u, &v7, 1u, &v8) < 0 )
      v7 = 0;
    if ( !RtlDllShutdownInProgress() )
    {
      if ( !v7 )
        TpCancelAsyncIoOperation(*(PTP_IO *)(a1 + 160));
      TpWaitForIoCompletion(*(PTP_IO *)(a1 + 160), 0);
      TpReleaseIoCompletion(*(PTP_IO *)(a1 + 160));
    }
    NtClose(*(HANDLE *)(a1 + 168));
  }
  while ( 1 )
  {
    result = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a1 + 24), 1u);
    if ( !result )
      break;
    PerfpCloseInstance(*result + 56LL);
  }
  v4 = (_QWORD **)(a1 + 136);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == v4 )
      break;
    if ( (_QWORD **)v5[1] != v4 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
      __fastfail(3u);
    *v4 = v6;
    v6[1] = v4;
    result = (_QWORD *)PerfpFreeQuery(*(_QWORD *)(a1 + 176), (__int64)v5);
  }
  return result;
}
