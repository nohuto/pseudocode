/*
 * XREFs of FsRtlInsertPerFileObjectContext
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlReleaseAutoExpandPushLockExclusive
 *     IoGetFileObjectFilterContext
 *     IopAllocateFileObjectExtension
 */

NTSTATUS __stdcall FsRtlInsertPerFileObjectContext(PFILE_OBJECT FileObject, PFSRTL_PER_FILEOBJECT_CONTEXT Ptr)
{
  _QWORD *FileObjectExtension; // rax
  struct _LIST_ENTRY *v5; // rdi
  _QWORD *Pool2; // rax
  PVOID v7; // rcx
  _QWORD *v8; // rax
  __int64 *v9; // rdx
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *v11; // rax
  NTSTATUS result; // eax
  PVOID P; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v14; // [rsp+40h] [rbp+18h] BYREF

  if ( !FileObject )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( FileObject->FileObjectExtension
    || (result = IopAllocateFileObjectExtension((__int64)FileObject, &v14, 0), result >= 0) )
  {
    FileObjectExtension = FileObject->FileObjectExtension;
    if ( FileObjectExtension )
    {
      v5 = (struct _LIST_ENTRY *)FileObjectExtension[4];
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      goto LABEL_11;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x20uLL, 'XCOF');
    P = Pool2;
    v7 = Pool2;
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    Pool2[1] = 0LL;
    *Pool2 = 0LL;
    v8 = Pool2 + 2;
    v8[1] = v8;
    *v8 = v8;
    v9 = (__int64 *)FileObject->FileObjectExtension;
    if ( v9 && v9 != qword_1400148D0 )
    {
      if ( !_InterlockedCompareExchange64(v9 + 4, (signed __int64)v7, 0LL) )
      {
        v5 = (struct _LIST_ENTRY *)P;
LABEL_11:
        FsRtlAcquireAutoExpandPushLockExclusive((__int64)v5);
        Flink = v5[1].Flink;
        v11 = v5 + 1;
        if ( Flink->Blink != &v5[1] )
        {
          __fastfail(3u);
        }
        Ptr->Links.Flink = Flink;
        Ptr->Links.Blink = v11;
        Flink->Blink = &Ptr->Links;
        v11->Flink = &Ptr->Links;
        FsRtlReleaseAutoExpandPushLockExclusive(v5);
        return 0;
      }
      v7 = P;
    }
    ExFreePoolWithTag(v7, 0);
    IoGetFileObjectFilterContext((__int64)FileObject, &P, 0);
    v5 = (struct _LIST_ENTRY *)P;
    if ( !P )
    {
      return STATUS_UNSUCCESSFUL;
    }
    goto LABEL_11;
  }
  return result;
}
