/*
 * XREFs of ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGHWQUEUE@@$03@@QEAAPEAPEAVDXGHWQUEUE@@I@Z
 * Callers:
 *     ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     memset
 */

PVOID __fastcall PagedPoolZeroedArray<DXGHWQUEUE *,4>::AllocateElements(PVOID *a1, unsigned int a2)
{
  void *v4; // rcx
  PVOID result; // rax

  if ( a2 <= 4 )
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
    *a1 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a2, 'KgxD');
LABEL_4:
    result = *a1;
    *((_DWORD *)a1 + 10) = a2;
    return result;
  }
  return 0LL;
}
