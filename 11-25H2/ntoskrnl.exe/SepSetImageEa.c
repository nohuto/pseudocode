/*
 * XREFs of SepSetImageEa
 * Callers:
 *     SepAppIdentityFromImageHash
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlSetKernelEaFile
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandleWithTag
 */

NTSTATUS __fastcall SepSetImageEa(void *a1, _OWORD *a2)
{
  NTSTATUS result; // eax
  char *Pool2; // rax
  void *v5; // rbx
  NTSTATUS v6; // edi
  struct _FILE_OBJECT *v7; // rcx
  PFILE_OBJECT FileObject; // [rsp+68h] [rbp+20h] BYREF

  FileObject = 0LL;
  result = ObReferenceObjectByHandleWithTag(
             a1,
             0x1F01FFu,
             (POBJECT_TYPE)IoFileObjectType,
             0,
             'trhS',
             (PVOID *)&FileObject,
             0LL);
  if ( result >= 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4CuLL, 'aEeS');
    v5 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 0;
      v7 = FileObject;
      Pool2[5] = 33;
      strcpy(Pool2 + 8, "$KERNEL.PURGE.ANTITAMPERIMAGEHASH");
      *((_WORD *)Pool2 + 3) = 32;
      *(_OWORD *)(Pool2 + 42) = *a2;
      *(_OWORD *)(Pool2 + 58) = a2[1];
      v6 = FsRtlSetKernelEaFile(v7, Pool2, 0x4Cu);
      ExFreePoolWithTag(v5, 0);
    }
    else
    {
      v6 = STATUS_NO_MEMORY;
    }
    ObfDereferenceObjectWithTag(FileObject, 'trhS');
    return v6;
  }
  return result;
}
