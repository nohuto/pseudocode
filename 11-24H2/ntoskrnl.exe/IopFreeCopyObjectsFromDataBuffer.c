/*
 * XREFs of IopFreeCopyObjectsFromDataBuffer
 * Callers:
 *     IopFreeCopyObjectsFromIrp
 *     IopReadFile
 *     NtCopyFileChunk
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_CopyFileChunk_BufferAlignment__private_IsEnabledDeviceUsageNoInline
 *     IopExceptionCleanupEx
 *     IopFreeIrpExtension
 *     ObfDereferenceObjectWithTag
 */

void __fastcall IopFreeCopyObjectsFromDataBuffer(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rbx
  void *v4; // rcx
  void *v5; // rcx
  IRP *v6; // rsi
  ULONG_PTR v7; // rdi

  v3 = a1 - 80;
  if ( a2 )
  {
    v6 = *(IRP **)(v3 + 32);
    v7 = *(_QWORD *)(v3 + 48);
    if ( v6 )
    {
      LOBYTE(a3) = 1;
      IopFreeIrpExtension(*(_QWORD *)(v3 + 32), 9LL, a3);
      IopExceptionCleanupEx(v7, v6, v6->UserEvent, 0LL, 0);
      return;
    }
    if ( v7 )
    {
      ObfDereferenceObjectWithTag(*(PVOID *)(v3 + 48), 'tlfD');
    }
  }
  v4 = *(void **)(v3 + 56);
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'tlfD');
  }
  if ( (unsigned int)Feature_CopyFileChunk_BufferAlignment__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = *(void **)(v3 + 72);
  }
  else
  {
    v5 = (void *)v3;
  }
  ExFreePoolWithTag(v5, 0);
}
