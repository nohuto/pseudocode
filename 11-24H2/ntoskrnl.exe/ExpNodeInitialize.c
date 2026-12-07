/*
 * XREFs of ExpNodeInitialize
 * Callers:
 *     ExpWorkerInitialization
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpNodeUpdateProcessorSubQueueIndex
 *     KeQueryActiveGroupCount
 *     KeQueryNodeActiveAffinityEx
 *     memset_0
 */

__int64 __fastcall ExpNodeInitialize(__int64 a1)
{
  unsigned int v1; // edi
  _QWORD *v2; // rbx
  USHORT ActiveGroupCount; // bp
  size_t v5; // r14
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v7; // rbx
  unsigned int v8; // r8d
  unsigned int v9; // eax
  bool v10; // cc
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (_QWORD *)(a1 + 824);
  v12 = 0;
  memset_0((void *)(a1 + 824), 0, 0x48uLL);
  v2[3] = 0LL;
  v2[2] = ExpNodeHotAddProcessorWorker;
  *v2 = 0LL;
  ActiveGroupCount = KeQueryActiveGroupCount();
  v5 = 8LL * ActiveGroupCount;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v5 + 8, 'lWxE');
  v7 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = ActiveGroupCount;
    *Pool2 = 1;
    *((_DWORD *)Pool2 + 1) = 0;
    memset_0(Pool2 + 4, 0, v5);
    KeQueryNodeActiveAffinityEx(*(_WORD *)a1, v7, &v12);
    v8 = v12;
    v9 = (ExpMaximumProcessorsPerWorkQueue + v12 - 1) / ExpMaximumProcessorsPerWorkQueue;
    if ( !v9 )
    {
      v9 = 1;
    }
    v10 = v9 <= ExpMaxSubQueueCount;
    *(_DWORD *)(a1 + 856) = v9;
    if ( !v10 )
    {
      ExpMaxSubQueueCount = v9;
    }
    *(_DWORD *)(a1 + 860) = 0;
    ExpNodeUpdateProcessorSubQueueIndex(a1, (__int64)v7, v8);
    ExFreePoolWithTag(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v1;
}
