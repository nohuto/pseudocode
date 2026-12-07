/*
 * XREFs of IopLiveDumpCorralProcessors
 * Callers:
 *     IopLiveDumpEnterCorralledState
 * Callees:
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpInitiateCorralStateChange
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTraceCorralProcessorsDuration
 *     IopLiveDumpTraceNoArgs
 *     KeEnumerateNextProcessor
 *     KeInsertQueueDpc
 *     KeSetSystemGroupAffinityThread
 *     KeYieldProcessorEx
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall IopLiveDumpCorralProcessors(__int64 a1)
{
  __int64 v1; // r13
  _DWORD *v2; // r12
  __int64 v3; // rdi
  volatile signed __int32 *v4; // r14
  _GROUP_AFFINITY *v6; // rdx
  unsigned int v7; // ecx
  int v8; // edx
  __int64 *v9; // rcx
  _DWORD *v10; // r15
  unsigned __int8 CurrentIrql; // si
  __int64 v12; // r9
  volatile signed __int32 v13; // r15d
  __int64 v14; // r9
  int v15; // eax
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 *v19; // [rsp+40h] [rbp-38h]
  _GROUP_AFFINITY Affinity; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int16 *v21[2]; // [rsp+58h] [rbp-20h] BYREF
  __int16 v22; // [rsp+68h] [rbp-10h]
  int v23; // [rsp+6Ah] [rbp-Eh]
  __int16 v24; // [rsp+6Eh] [rbp-Ah]
  int v25; // [rsp+C0h] [rbp+48h] BYREF
  int v26; // [rsp+C8h] [rbp+50h] BYREF
  __int64 MillisecondCounter; // [rsp+D0h] [rbp+58h]
  __int64 v28; // [rsp+D8h] [rbp+60h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = (_DWORD *)(a1 + 112);
  v3 = 0LL;
  v4 = (volatile signed __int32 *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 0;
  v23 = 0;
  v24 = 0;
  Affinity = 0LL;
  v25 = 0;
  v26 = 0;
  v6 = (_GROUP_AFFINITY *)(a1 + 96);
  v18 = 0LL;
  v17 = 0LL;
  v28 = 0LL;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 0;
  MillisecondCounter = 0LL;
  v7 = *(_DWORD *)KiGlobalState;
  Affinity.Reserved[1] = 0;
  Affinity.Reserved[2] = 0;
  *(_DWORD *)&Affinity.Group = (unsigned __int16)(v7 >> 6);
  Affinity.Mask = 1LL << (v7 & 0x3F);
  KeSetSystemGroupAffinityThread(&Affinity, v6);
  *(_DWORD *)(a1 + 116) = 0;
  *v2 = 0;
  *(_DWORD *)(a1 + 12) = 1;
  if ( IopLiveDumpIsTracingEnabled() )
  {
    v9 = LIVEDUMP_EVENT_SIZING_WORKFLOW_SYSTEM_QUIESCE_START;
    if ( (*(_DWORD *)(v1 + 80) & 1) == 0 )
    {
      v9 = LIVEDUMP_EVENT_CAPTURE_PAGES_WORKFLOW_SYSTEM_QUIESCE_START;
    }
    IopLiveDumpTraceNoArgs((__int64)v9);
    v10 = (_DWORD *)(a1 + 112);
  }
  else
  {
    v10 = v2;
  }
  v19 = (volatile signed __int32 *)(a1 + 16);
  if ( (*(_DWORD *)(v1 + 80) & 0x80u) != 0 )
  {
    v4 = v19;
    v2 = v10;
    MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v8) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
  }
  *(_BYTE *)(a1 + 88) = CurrentIrql;
  *(_QWORD *)(a1 + 48) = IopLiveDumpCorralDpc;
  *(_DWORD *)(a1 + 24) = 275;
  *(_QWORD *)(a1 + 56) = a1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 25) = 2;
  v21[1] = (unsigned __int16 *)KeActiveProcessors.Bitmap[0];
  v21[0] = (unsigned __int16 *)&KeActiveProcessors;
  v22 = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v25, v21) )
  {
    if ( v25 == *v2 )
    {
      _InterlockedIncrement(v4);
    }
    else
    {
      v13 = *v4;
      if ( !*(_QWORD *)(a1 + 80) )
      {
        *(_WORD *)(a1 + 26) = v25 + 2048;
      }
      KeInsertQueueDpc((PRKDPC)(a1 + 24), 0LL, 0LL);
      v26 = 0;
      while ( v13 == *v4 )
      {
        KeYieldProcessorEx(&v26);
      }
    }
  }
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 16);
  if ( (*(_DWORD *)(v1 + 80) & 0x80u) != 0 )
  {
    v3 = IopLiveDumpGetMillisecondCounter(0) - MillisecondCounter;
  }
  if ( (*(_DWORD *)(v1 + 80) & 0x100) == 0 )
  {
    IopLiveDumpInitiateCorralStateChange(a1, 2, &v18, v12);
  }
  PoAllProcIntrDisabled = 1;
  IopLiveDumpInitiateCorralStateChange(a1, 7, &v17, v12);
  IopLiveDumpInitiateCorralStateChange(a1, 3, &v28, v14);
  *(_DWORD *)(a1 + 8) |= 1u;
  v15 = *(_DWORD *)(v1 + 80);
  if ( (v15 & 0x80u) != 0 )
  {
    LOBYTE(v15) = IopLiveDumpTraceCorralProcessorsDuration(*(_QWORD *)a1, v3, v18, v17, v28);
  }
  return v15;
}
