/*
 * XREFs of KiTraceSetTimer
 * Callers:
 *     ExpSetTimerObject
 *     KeSetTimer
 *     KiAdjustTimerDueTimes
 *     KiCommitThreadWait
 *     KiResumeThread
 *     KiSetTimerEx
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeGetPrcb
 */

__int64 __fastcall KiTraceSetTimer(PKTIMER a1, __int64 a2, char a3)
{
  unsigned int Processor; // ecx
  __int64 Prcb; // rax
  __int16 v8; // r9
  __int64 result; // rax
  _QWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  __int16 v11; // [rsp+40h] [rbp-30h]
  char v12; // [rsp+42h] [rbp-2Eh]
  char v13; // [rsp+43h] [rbp-2Dh]
  unsigned int Period; // [rsp+44h] [rbp-2Ch]
  char v15; // [rsp+48h] [rbp-28h]
  char v16; // [rsp+49h] [rbp-27h]
  __int16 Flink; // [rsp+4Ah] [rbp-26h]
  int v18; // [rsp+4Ch] [rbp-24h]
  _QWORD *v19; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+58h] [rbp-18h]
  int v21; // [rsp+5Ch] [rbp-14h]

  v18 = 0;
  Processor = a1->Processor;
  v13 = 0;
  v10[0] = a1->DueTime.QuadPart;
  Period = a1->Period;
  v15 = a1->Header.Signalling >> 2;
  _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
  Prcb = KeGetPrcb(Processor);
  v10[1] = a1;
  v11 = *(unsigned __int8 *)(Prcb + 208);
  v12 = *(_BYTE *)(Prcb + 209);
  v13 = 0;
  v16 = 0;
  Flink = (__int16)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
  v13 = v15 != 0;
  if ( a2 )
  {
    v13 = (v15 != 0) | 2;
  }
  if ( a1->Period )
  {
    v8 = 3922;
  }
  else
  {
    v8 = 3924;
    if ( !a3 )
    {
      v8 = 3923;
    }
  }
  v21 = 0;
  v19 = v10;
  v20 = 32;
  EtwTraceKernelEvent((char *)&v19, 1u, 0x40020000u, v8, a3 != 0 ? 1538 : 6298370);
  return result;
}
