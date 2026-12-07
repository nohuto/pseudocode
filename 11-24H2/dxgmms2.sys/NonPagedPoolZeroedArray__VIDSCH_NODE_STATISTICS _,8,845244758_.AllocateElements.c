/*
 * XREFs of ?AllocateElements@?$NonPagedPoolZeroedArray@PEAU_VIDSCH_NODE_STATISTICS@@$07$0DCGBGJFG@@@QEAAPEAPEAU_VIDSCH_NODE_STATISTICS@@I@Z
 * Callers:
 *     VidSchiOpenProcessAdapterInfo
 * Callees:
 *     memset
 */

PVOID __fastcall NonPagedPoolZeroedArray<_VIDSCH_NODE_STATISTICS *,8,845244758>::AllocateElements(
        PVOID *a1,
        unsigned int a2)
{
  PVOID result; // rax
  void *v5; // rcx

  if ( a2 <= 8 )
  {
    v5 = a1 + 1;
    *a1 = v5;
    if ( a2 )
    {
      memset(v5, 0, 8LL * a2);
    }
    goto LABEL_4;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a2 >= 8 )
  {
    *a1 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * a2, '2aiV');
LABEL_4:
    result = *a1;
    *((_DWORD *)a1 + 18) = a2;
    return result;
  }
  return 0LL;
}
