/*
 * XREFs of ?AllocateElements@?$NonPagedPoolZeroedArray@PEBX$01$0GGGBGJFG@@@QEAAPEAPEBXI@Z
 * Callers:
 *     ?VidSchiAddPendingCommandToSyncPointList@@YAJPEAU_VIDSCH_DEVICE@@PEAUVIDMM_ALLOC@@_JIIW4_VIDSCH_DEVICE_COMMAND_TYPE@@@Z
 * Callees:
 *     memset
 */

PVOID __fastcall NonPagedPoolZeroedArray<void const *,2,1717659990>::AllocateElements(PVOID *a1, unsigned int a2)
{
  void *v4; // rcx
  PVOID result; // rax

  if ( a2 <= 2 )
  {
    v4 = a1 + 1;
    *a1 = v4;
    if ( a2 )
    {
      memset(v4, 0, 8LL * a2);
    }
    goto LABEL_4;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a2 >= 8 )
  {
    *a1 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * a2, 'faiV');
LABEL_4:
    result = *a1;
    *((_DWORD *)a1 + 6) = a2;
    return result;
  }
  return 0LL;
}
