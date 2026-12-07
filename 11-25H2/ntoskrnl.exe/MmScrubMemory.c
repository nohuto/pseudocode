/*
 * XREFs of MmScrubMemory
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExFreePoolWithTag
 *     ExQueueWorkItemToPartition
 *     KeInitializeGate
 *     KeWaitForGate
 *     MiAllocatePool
 *     MiDereferencePageRuns
 *     MiReferenceNonPagedMemoryProcessList
 *     MiReferencePageRuns
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

__int64 __fastcall MmScrubMemory(void *a1, ULONG_PTR a2, _QWORD *a3)
{
  char PreviousMode; // r9
  __int64 result; // rax
  unsigned int v6; // edi
  _DWORD *Pool; // rax
  _QWORD *v8; // rsi
  unsigned int v9; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  _QWORD *v13; // r15
  _QWORD *v14; // r14
  int *v15; // r15
  unsigned __int64 v16; // rbx
  void *v17; // rcx
  __int64 v18; // rcx
  PVOID Object; // [rsp+70h] [rbp+8h] BYREF

  Object = a1;
  *a3 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  result = ObpReferenceObjectByHandleWithTag(a2, 1, (__int64)ExEventObjectType, PreviousMode, 'rPmM', &Object, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    v6 = (unsigned __int16)KeNumberNodes;
    Pool = MiAllocatePool(0x40uLL, 200LL * (unsigned __int16)KeNumberNodes + 88, 1667450189);
    v8 = Pool;
    if ( Pool )
    {
      *Pool = v6;
      KeInitializeGate((__int64)(Pool + 2), 0);
      v8[6] = &MiSystemPartition;
      v8[4] = Object;
      MiReferenceNonPagedMemoryProcessList((__int64)v8);
      CurrentThread = KeGetCurrentThread();
      v11 = v8[6];
      v8[5] = 0LL;
      v8[7] = CurrentThread;
      v12 = 0;
      v8[10] = MiReferencePageRuns(v11, 1u);
      v13 = v8 + 11;
      if ( v6 )
      {
        v14 = v8 + 16;
        do
        {
          *v13 = v8;
          *((_DWORD *)v14 - 8) = v12;
          *(v14 - 3) = 0LL;
          *(v14 - 1) = MiScrubMemoryWorker;
          *v14 = v13;
          ExQueueWorkItemToPartition(v14 - 3, 4, v12++, qword_140E38F38);
          v13 += 25;
          v14 += 25;
        }
        while ( v12 < v6 );
      }
      v9 = 0;
      KeWaitForGate((__int64)(v8 + 1), 0, 0);
      v15 = (int *)v13 + 3;
      while ( 1 )
      {
        v15 -= 50;
        if ( *v15 < 0 )
        {
          break;
        }
        if ( !--v12 )
        {
          goto LABEL_12;
        }
      }
      v9 = *v15;
LABEL_12:
      v16 = 0LL;
      for ( *a3 = v8[5]; v16 < v8[8]; ++v16 )
      {
        ObfDereferenceObjectWithTag(*(PVOID *)(v8[9] + 8 * v16), 'rPmM');
      }
      v17 = (void *)v8[9];
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
      }
      v18 = v8[10];
      if ( v18 )
      {
        MiDereferencePageRuns(v18);
      }
      ExFreePoolWithTag(v8, 0);
      if ( *((_DWORD *)Object + 1) || (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0 )
      {
        v9 = -1073741248;
      }
      else
      {
        _InterlockedIncrement(&dword_140E30420);
      }
    }
    else
    {
      v9 = -1073741670;
    }
    ObfDereferenceObjectWithTag(Object, 'rPmM');
    return v9;
  }
  return result;
}
