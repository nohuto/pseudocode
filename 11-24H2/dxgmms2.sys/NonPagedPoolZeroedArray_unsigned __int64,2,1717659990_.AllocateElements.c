/*
 * XREFs of ?AllocateElements@?$NonPagedPoolZeroedArray@_K$01$0GGGBGJFG@@@QEAAPEA_KI@Z
 * Callers:
 *     ?VidSchiAddPendingCommandToSyncPointList@@YAJPEAU_VIDSCH_DEVICE@@PEAUVIDMM_ALLOC@@_JIIW4_VIDSCH_DEVICE_COMMAND_TYPE@@@Z
 * Callees:
 *     memset
 */

PVOID __fastcall NonPagedPoolZeroedArray<unsigned __int64,2,1717659990>::AllocateElements(PVOID *a1, unsigned int a2)
{
  PVOID result; // rax
  void *v5; // rcx

  if ( a2 <= 2 )
  {
    v5 = a1 + 1;
    *a1 = v5;
    if ( a2 )
    {
      memset(v5, 0, 8LL * a2);
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / a2 < 8 )
    {
      return 0LL;
    }
    *a1 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * a2, 'faiV');
  }
  result = *a1;
  *((_DWORD *)a1 + 6) = a2;
  return result;
}
