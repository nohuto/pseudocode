/*
 * XREFs of PerfInfoLogInterrupt
 * Callers:
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInvokeInterruptServiceRoutine
 *     KiScanInterruptObjectList
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

void __fastcall PerfInfoLogInterrupt(struct _KINTERRUPT *a1, int a2, __int64 a3)
{
  int v4; // r9d
  __int16 v5; // di
  unsigned int v6; // ebx
  bool v7; // zf
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  void *MessageServiceRoutine; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+38h] [rbp-40h]
  unsigned int MessageIndex; // [rsp+3Ch] [rbp-3Ch]
  _QWORD v14[3]; // [rsp+48h] [rbp-30h] BYREF
  int v15; // [rsp+60h] [rbp-18h]
  int i; // [rsp+64h] [rbp-14h]

  MessageIndex = 0;
  if ( a1->SynchronizeIrql )
  {
    if ( a1->MessageServiceRoutine )
    {
      MessageServiceRoutine = a1->MessageServiceRoutine;
      v5 = 3890;
      v4 = 16;
      MessageIndex = a1->MessageIndex;
    }
    else
    {
      v5 = 3907;
      MessageServiceRoutine = a1->ServiceRoutine;
      v4 = 12;
    }
  }
  else
  {
    v4 = 12;
    MessageServiceRoutine = a1->ServiceRoutine;
    v5 = 3935;
  }
  v12 = a2;
  v14[2] = &MessageServiceRoutine;
  v15 = v4;
  v6 = *(_DWORD *)(EtwpHostSiloState + 4520);
  v7 = !_BitScanForward((unsigned int *)&v8, v6);
  for ( i = 0; !v7; v7 = !_BitScanForward((unsigned int *)&v8, v6) )
  {
    v6 &= v6 - 1;
    v9 = EtwpHostSiloState + 32LL * (unsigned int)v8 + 4556;
    if ( v9 )
    {
      if ( (*(_DWORD *)(v9 + 4) & 0x4000) != 0 )
      {
        v10 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v8 + 4505) - 1LL;
        v14[1] = 8LL;
        v14[0] = a3 + 8 * v10;
        EtwpLogKernelEvent(
          (char *)v14,
          EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2LL * (unsigned int)v8 + 4504),
          2u,
          v5,
          5245442);
      }
    }
  }
}
