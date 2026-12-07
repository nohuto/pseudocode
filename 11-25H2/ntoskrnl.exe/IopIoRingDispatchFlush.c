/*
 * XREFs of IopIoRingDispatchFlush
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCompleteIoRingEntry
 *     IopFlushBuffersFile
 *     IopIoRingReferenceFileObject
 */

int __fastcall IopIoRingDispatchFlush(PVOID Object, __int64 a2)
{
  int v2; // r8d
  int result; // eax
  void *v6; // rdx
  __int64 v7; // rdx
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v9; // [rsp+68h] [rbp+10h] BYREF
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( (v2 & 0xFFFFFFFC) != 0 )
  {
    result = -1069154303;
LABEL_5:
    v7 = *(_QWORD *)(a2 + 8);
    v8 = (unsigned int)result;
    return IopCompleteIoRingEntry((__int64)Object, v7, &v8, 0);
  }
  v6 = *(void **)(a2 + 24);
  FileObject = 0LL;
  v9 = 0LL;
  result = IopIoRingReferenceFileObject(
             (__int64)Object,
             v6,
             v2 & 1,
             KeGetCurrentThread()->PreviousMode,
             0,
             0,
             (PVOID *)&FileObject,
             &v9);
  if ( result < 0 )
  {
    goto LABEL_5;
  }
  result = IopFlushBuffersFile(
             FileObject,
             *(_DWORD *)(a2 + 20),
             0LL,
             0,
             v9.GrantedAccess,
             Object,
             *(struct _IO_STATUS_BLOCK **)(a2 + 8),
             0LL);
  if ( result != 259 )
  {
    goto LABEL_5;
  }
  return result;
}
