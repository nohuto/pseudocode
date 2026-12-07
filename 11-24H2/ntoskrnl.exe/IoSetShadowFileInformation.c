/*
 * XREFs of IoSetShadowFileInformation
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopAllocateFileObjectExtension
 */

NTSTATUS IoSetShadowFileInformation(PFILE_OBJECT FileObject, PFILE_OBJECT BackingFileObject, PVOID BackingFltInstance)
{
  NTSTATUS v5; // ebx
  NTSTATUS result; // eax
  _QWORD *Pool2; // rax
  __int64 *v8; // rcx
  __int64 *v9; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0;
  v9 = 0LL;
  result = IopAllocateFileObjectExtension((__int64)FileObject, &v9, 0);
  if ( result >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'fSoI');
    if ( Pool2 )
    {
      v8 = v9;
      *Pool2 = BackingFileObject;
      Pool2[1] = BackingFltInstance;
      if ( _InterlockedCompareExchange64(v8 + 10, (signed __int64)Pool2, 0LL) )
      {
        v5 = STATUS_ALREADY_COMMITTED;
        ExFreePoolWithTag(Pool2, 0);
      }
      return v5;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
