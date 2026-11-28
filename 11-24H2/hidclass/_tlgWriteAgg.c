/*
 * XREFs of _tlgWriteAgg @ 0x18001C5F0
 * Callers:
 *     TlgAggrSoftIoctlInLpeOrMonitorOff @ 0x18001C448 (TlgAggrSoftIoctlInLpeOrMonitorOff.c)
 *     TlgAggrSecureReadIoctl @ 0x180020A9C (TlgAggrSecureReadIoctl.c)
 * Callees:
 *     TlgAggregateAbsorbEvent @ 0x18001C684 (TlgAggregateAbsorbEvent.c)
 */

__int64 __fastcall tlgWriteAgg(__int64 a1, unsigned __int8 *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rax
  unsigned __int16 *v6; // rdx
  _DWORD v8[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  v8[0] = *a2 << 24;
  v8[1] = *(unsigned __int16 *)(a2 + 1);
  v5 = *(_QWORD *)(a2 + 3);
  v6 = (unsigned __int16 *)(a2 + 11);
  v9 = v5;
  *(_QWORD *)a5 = off_1800310F0;
  *(_DWORD *)(a5 + 8) = *(unsigned __int16 *)off_1800310F0;
  *(_QWORD *)(a5 + 16) = v6;
  *(_DWORD *)(a5 + 12) = 2;
  *(_DWORD *)(a5 + 24) = *v6;
  *(_DWORD *)(a5 + 28) = 1;
  return TlgAggregateAbsorbEvent(&TraceLoggingMetadata, v8, a4);
}
