/*
 * XREFs of PmWmiCounterEnable @ 0x140023670
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140009AB4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z @ 0x1400225C0 (-PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z.c)
 *     PmIoctlPerformance @ 0x140027590 (PmIoctlPerformance.c)
 *     PmIoctlGetPerformanceInfo @ 0x1400285B0 (PmIoctlGetPerformanceInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmWmiCounterEnable(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 MaximumProcessorCount; // r14
  ULONG ActiveProcessorCount; // eax
  __int64 v5; // rbp
  __int64 Pool2; // rax
  struct _KMUTANT *v7; // rsi
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  ULONG64 v11; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( *(_QWORD *)a1 )
    {
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 56LL) && !*(_DWORD *)(*(_QWORD *)a1 + 68LL) )
      {
        QpcTimeStamp = 0LL;
        *(_QWORD *)(*(_QWORD *)a1 + 88LL) = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
        if ( !*(_DWORD *)(*(_QWORD *)a1 + 64LL) )
          *(_QWORD *)(*(_QWORD *)a1 + 80LL) = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
      }
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 56LL));
    }
    else
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v5 = ActiveProcessorCount;
      Pool2 = ExAllocatePool2(
                64LL,
                8 * ((unsigned int)MaximumProcessorCount + 16 * ActiveProcessorCount) + 224,
                1162898768LL);
      if ( Pool2 )
      {
        v7 = (struct _KMUTANT *)Pool2;
        *(_QWORD *)(Pool2 + 72) = Pool2 + 96;
        v8 = (Pool2 + 96 + 8 * MaximumProcessorCount + 128) & 0xFFFFFFFFFFFFFF80uLL;
        if ( (_DWORD)v5 )
        {
          v9 = 0LL;
          v10 = v5;
          do
          {
            *(_QWORD *)(v9 + *(_QWORD *)(Pool2 + 72)) = v8;
            v8 += 128LL;
            v9 += 8LL;
            --v10;
          }
          while ( v10 );
        }
        *(_DWORD *)(Pool2 + 56) = 1;
        *(_DWORD *)(Pool2 + 60) = v5;
        v14 = 0LL;
        v11 = KeQueryUnbiasedInterruptTimePrecise(&v14);
        v7[1].MutantListEntry.Flink = (_LIST_ENTRY *)v11;
        v7[1].MutantListEntry.Blink = (_LIST_ENTRY *)v11;
        KeInitializeMutex(v7, 0);
        *(_QWORD *)a1 = v7;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
