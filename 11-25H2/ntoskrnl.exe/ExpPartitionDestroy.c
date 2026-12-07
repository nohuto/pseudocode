/*
 * XREFs of ExpPartitionDestroy
 * Callers:
 *     ExpPartitionInitialize
 *     PspTeardownPartition
 * Callees:
 *     ExFreePoolWithTag
 *     ExpWorkQueueDestroy
 *     KeBugCheckEx
 *     KeCancelTimer
 *     KeCancelTimer2
 *     KeFlushQueuedDpcs
 *     KeSetEvent
 *     ZwClose
 *     ZwWaitForSingleObject
 */

void __fastcall ExpPartitionDestroy(PVOID P)
{
  unsigned __int16 i; // si
  __int64 v3; // rdi
  unsigned __int16 j; // di
  unsigned __int16 *v5; // r14
  int v6; // r15d
  unsigned int k; // ebp
  ULONG_PTR v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx

  if ( *((_QWORD *)P + 2) )
  {
    for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
    {
      v3 = *(_QWORD *)(*((_QWORD *)P + 2) + 8LL * i);
      if ( v3 )
      {
        if ( *(_QWORD *)(v3 + 264) )
        {
          *(_DWORD *)(v3 + 272) = 1;
          KeSetEvent((PRKEVENT)(v3 + 16), 0, 0);
          ZwWaitForSingleObject(*(HANDLE *)(v3 + 264), 0, 0LL);
          ZwClose(*(HANDLE *)(v3 + 264));
        }
        KeCancelTimer2(v3 + 128, 0LL);
        KeCancelTimer((PKTIMER)(v3 + 40));
        KeFlushQueuedDpcs();
        ExFreePoolWithTag(*(PVOID *)(*((_QWORD *)P + 2) + 8LL * i), 0);
      }
    }
    ExFreePoolWithTag(*((PVOID *)P + 2), 0);
  }
  if ( *((_QWORD *)P + 1) )
  {
    for ( j = 0; j < (unsigned __int16)KeNumberNodes; ++j )
    {
      v5 = (unsigned __int16 *)*((_QWORD *)&KeNodeBlock + j);
      v6 = 0;
      if ( v5 == (unsigned __int16 *)((char *)&KiNodeInit + 824 * j) )
      {
        v5 = 0LL;
      }
      do
      {
        for ( k = 0; k < *((_DWORD *)v5 + 214); ++k )
        {
          v8 = 0LL;
          v9 = *((_QWORD *)P + 1);
          v10 = k + ExpMaxSubQueueCount * (v6 + 8 * *v5);
          if ( (*(_QWORD *)(v9 + 8 * v10) & 1) == 0 )
          {
            v8 = *(_QWORD *)(v9 + 8 * v10);
          }
          if ( v8 )
          {
            if ( *(_DWORD *)(v8 + 4) )
            {
              KeBugCheckEx(0x18Eu, 2uLL, *(_QWORD *)P, v8, 0LL);
            }
            ExpWorkQueueDestroy((char *)v8);
            ExFreePoolWithTag((PVOID)v8, 0);
          }
        }
        ++v6;
      }
      while ( v6 < 8 );
    }
    ExFreePoolWithTag(*((PVOID *)P + 1), 0);
  }
  ExFreePoolWithTag(P, 0);
}
