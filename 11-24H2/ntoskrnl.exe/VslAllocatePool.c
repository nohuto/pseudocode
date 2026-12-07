/*
 * XREFs of VslAllocatePool
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     VslpLockPagesForTransfer
 */

__int64 __fastcall VslAllocatePool(SIZE_T NumberOfBytes, ULONG Tag, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  unsigned int v7; // ebx
  struct _MDL *Pool2; // rsi
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  int v11; // ebx

  v7 = NumberOfBytes;
  if ( NumberOfBytes > 0x1FA000 )
  {
    return 3221225659LL;
  }
  Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, Tag);
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v9 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'TsmV');
  v10 = v9;
  if ( !v9 )
  {
    v11 = -1073741670;
LABEL_5:
    ExFreePoolWithTag(Pool2, 0);
    return (unsigned int)v11;
  }
  v11 = VslpLockPagesForTransfer((__int64)v9, Pool2, v7, IoWriteAccess, 0);
  if ( v11 < 0 )
  {
    ExFreePoolWithTag(v10, 0);
    goto LABEL_5;
  }
  *a3 = v10[7];
  *a4 = *v10;
  *a5 = v10;
  return 0LL;
}
