/*
 * XREFs of ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGSYNCOBJECT@@$03@@QEAAPEAPEAVDXGSYNCOBJECT@@I@Z
 * Callers:
 *     ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 * Callees:
 *     memset
 */

PVOID __fastcall PagedPoolZeroedArray<DXGSYNCOBJECT *,4>::AllocateElements(__int64 a1, unsigned int a2)
{
  void *v4; // rcx
  PVOID result; // rax

  if ( a2 > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / a2 >= 8 )
    {
      result = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a2, 'KgxD');
      *(_QWORD *)a1 = result;
      *(_DWORD *)(a1 + 40) = a2;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    v4 = (void *)(a1 + 8);
    *(_QWORD *)a1 = v4;
    if ( a2 )
    {
      memset(v4, 0, 8LL * a2);
    }
    result = *(PVOID *)a1;
    *(_DWORD *)(a1 + 40) = a2;
  }
  return result;
}
