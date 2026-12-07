/*
 * XREFs of ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 * Callers:
 *     DxgkSignalSynchronizationObjectFromCpu
 *     DxgkSubmitPresentToHwQueue
 *     NtDxgkOutputDuplPresentToHwQueue
 * Callees:
 *     memset
 */

PVOID __fastcall PagedPoolZeroedArray<unsigned int,4>::AllocateElements(__int64 a1, unsigned int a2)
{
  void *v4; // rcx
  PVOID result; // rax

  if ( a2 > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / a2 < 4 )
    {
      return 0LL;
    }
    else
    {
      result = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * a2, 'KgxD');
      *(_QWORD *)a1 = result;
      *(_DWORD *)(a1 + 24) = a2;
    }
  }
  else
  {
    v4 = (void *)(a1 + 8);
    *(_QWORD *)a1 = v4;
    if ( a2 )
    {
      memset(v4, 0, 4LL * a2);
    }
    result = *(PVOID *)a1;
    *(_DWORD *)(a1 + 24) = a2;
  }
  return result;
}
