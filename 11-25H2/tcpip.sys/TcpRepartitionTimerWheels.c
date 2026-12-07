/*
 * XREFs of TcpRepartitionTimerWheels
 * Callers:
 *     TcpRepartitionState
 * Callees:
 *     TcpGetPartitionFromKey
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpQueryMicrosecondCount
 */

__int64 __fastcall TcpRepartitionTimerWheels(unsigned __int16 a1)
{
  __int64 v1; // rbx
  unsigned int LockArray_high; // ecx
  unsigned __int64 MicrosecondCount; // rbp
  __int64 result; // rax
  unsigned __int64 v5; // rbp
  __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // rbx
  char v9; // r15
  __int64 TimerWheelEntry; // rdi
  __int64 *PartitionFromKey; // rsi
  unsigned int v12; // r12d
  __int64 v13; // rdi
  __int64 v14; // rbx
  char v15; // r12
  __int64 v16; // rsi
  char *v17; // r15
  unsigned int v18; // r13d
  __int64 v19; // r9
  int NextExpirationTimerWheelTick; // edx
  int v21; // edx
  char v22; // r15
  __int64 v23; // rdi
  char *v24; // rsi
  unsigned int v25; // r12d
  int v26; // edx
  char v27; // [rsp+60h] [rbp+8h] BYREF
  __int64 v28; // [rsp+68h] [rbp+10h]
  __int64 v29; // [rsp+70h] [rbp+18h]

  v1 = a1;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v27 = 0;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  result = 0x624DD2F1A9FBE77LL * MicrosecondCount;
  v5 = MicrosecondCount / 0x3E8;
  if ( (_WORD)v1 )
  {
    v6 = 0LL;
    v28 = v1;
    v7 = (unsigned int)v1;
    do
    {
      v8 = *(_QWORD *)((char *)PartitionTable + v6 + 64);
      v29 = v8;
      if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v8) )
      {
        v9 = 0;
        RtlInitializeTimerWheelEnumeration(v8);
        TimerWheelEntry = RtlEnumerateNextTimerWheelEntry(v8);
        if ( TimerWheelEntry )
        {
          do
          {
            PartitionFromKey = (__int64 *)TcpGetPartitionFromKey(*(_QWORD *)(TimerWheelEntry - 1096));
            if ( PartitionFromKey != (__int64 *)((char *)PartitionTable + v6) )
            {
              v12 = *(_DWORD *)(TimerWheelEntry + 16);
              RtlCleanupTimerWheelEntry(v8, TimerWheelEntry, (__int64)&v27);
              if ( v27 )
              {
                NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v8);
                if ( !NextExpirationTimerWheelTick )
                {
                  v9 = 1;
                }
                TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v6, NextExpirationTimerWheelTick);
              }
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(PartitionFromKey[8]) )
              {
                RtlResumeTimerWheel(PartitionFromKey[8], (unsigned int)v5);
              }
              v27 = RtlInitializeTimerWheelEntry(PartitionFromKey[8], TimerWheelEntry, v12, 1LL);
              if ( v27 )
              {
                TcpPartitionUpdateNextExpirationTick((__int64)PartitionFromKey, *(_DWORD *)(TimerWheelEntry + 16));
              }
            }
            TimerWheelEntry = RtlEnumerateNextTimerWheelEntry(v8);
          }
          while ( TimerWheelEntry );
          v7 = v28;
        }
        RtlEndTimerWheelEnumeration(v8);
        if ( v9 && !(unsigned __int8)RtlIsTimerWheelSuspended(v8) )
        {
          RtlSuspendTimerWheel(v8);
        }
      }
      v13 = v8 + 1592;
      if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v8 + 1592) )
      {
        v15 = 0;
        RtlInitializeTimerWheelEnumeration(v8 + 1592);
        v16 = RtlEnumerateNextTimerWheelEntry(v8 + 1592);
        if ( v16 )
        {
          do
          {
            v17 = TcpGetPartitionFromKey(*(_QWORD *)(v16 - 120));
            if ( v17 != (char *)PartitionTable + v6 )
            {
              v18 = *(_DWORD *)(v16 + 16);
              RtlCleanupTimerWheelEntry(v13, v16, (__int64)&v27);
              if ( v27 )
              {
                v21 = RtlGetNextExpirationTimerWheelTick(v13);
                if ( !v21 )
                {
                  v15 = 1;
                }
                TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v6, v21);
              }
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v17 + 8) + 1592LL) )
              {
                RtlResumeTimerWheel(*((_QWORD *)v17 + 8) + 1592LL, (unsigned int)v5);
              }
              LOBYTE(v19) = 1;
              v27 = RtlInitializeTimerWheelEntry(*((_QWORD *)v17 + 8) + 1592LL, v16, v18, v19);
              if ( v27 )
              {
                TcpPartitionUpdateNextExpirationTick((__int64)v17, *(_DWORD *)(v16 + 16));
              }
            }
            v16 = RtlEnumerateNextTimerWheelEntry(v13);
          }
          while ( v16 );
          v8 = v29;
          v7 = v28;
        }
        RtlEndTimerWheelEnumeration(v13);
        if ( v15 && !(unsigned __int8)RtlIsTimerWheelSuspended(v13) )
        {
          RtlSuspendTimerWheel(v13);
        }
      }
      v14 = v8 + 4720;
      result = RtlIsTimerWheelSuspended(v14);
      if ( !(_BYTE)result )
      {
        v22 = 0;
        RtlInitializeTimerWheelEnumeration(v14);
        v23 = RtlEnumerateNextTimerWheelEntry(v14);
        if ( v23 )
        {
          do
          {
            v24 = TcpGetPartitionFromKey(*(_QWORD *)(v23 - 152));
            if ( v24 != (char *)PartitionTable + v6 )
            {
              v25 = *(_DWORD *)(v23 + 16);
              RtlCleanupTimerWheelEntry(v14, v23, (__int64)&v27);
              if ( v27 )
              {
                v26 = RtlGetNextExpirationTimerWheelTick(v14);
                if ( !v26 )
                {
                  v22 = 1;
                }
                TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v6, v26);
              }
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v24 + 8) + 4720LL) )
              {
                RtlResumeTimerWheel(*((_QWORD *)v24 + 8) + 4720LL, (unsigned int)v5);
              }
              v27 = RtlInitializeTimerWheelEntry(*((_QWORD *)v24 + 8) + 4720LL, v23, v25, 1LL);
              if ( v27 )
              {
                TcpPartitionUpdateNextExpirationTick((__int64)v24, *(_DWORD *)(v23 + 16));
              }
            }
            v23 = RtlEnumerateNextTimerWheelEntry(v14);
          }
          while ( v23 );
          v7 = v28;
        }
        result = RtlEndTimerWheelEnumeration(v14);
        if ( v22 )
        {
          result = RtlIsTimerWheelSuspended(v14);
          if ( !(_BYTE)result )
          {
            result = RtlSuspendTimerWheel(v14);
          }
        }
      }
      v6 += 192LL;
      v28 = --v7;
    }
    while ( v7 );
  }
  return result;
}
