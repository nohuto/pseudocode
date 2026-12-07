/*
 * XREFs of IopIoRingDispatchWriteGather
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCompleteIoRingEntry
 *     IopIoRingReferenceFileObject
 *     IopWriteFileGather
 */

int __fastcall IopIoRingDispatchWriteGather(PVOID a1, __int64 a2)
{
  int v2; // r8d
  char PreviousMode; // r9
  int result; // eax
  void *v7; // rdx
  __int64 v8; // rdx
  __int64 v9[2]; // [rsp+70h] [rbp-18h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v10; // [rsp+98h] [rbp+10h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+A0h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  *(_OWORD *)v9 = 0LL;
  if ( (v2 & 0xFFFFFFFE) != 0 )
  {
    result = -1069154303;
LABEL_5:
    v9[1] = 0LL;
    v8 = *(_QWORD *)(a2 + 8);
    LODWORD(v9[0]) = result;
    return IopCompleteIoRingEntry((__int64)a1, v8, v9, 0);
  }
  v7 = *(void **)(a2 + 24);
  BugCheckParameter2 = 0LL;
  v10 = 0LL;
  result = IopIoRingReferenceFileObject((__int64)a1, v7, v2 & 1, PreviousMode, 0, 0, (PVOID *)&BugCheckParameter2, &v10);
  if ( result < 0 )
  {
    goto LABEL_5;
  }
  *(_BYTE *)(a2 + 23) = 0;
  result = IopWriteFileGather(
             (struct _FILE_OBJECT *)BugCheckParameter2,
             0LL,
             0LL,
             0LL,
             (unsigned __int64)v9,
             *(_DWORD *)(a2 + 32),
             *(_FILE_SEGMENT_ELEMENT **)(a2 + 40),
             *(_DWORD *)(a2 + 56),
             a2 + 48,
             (ULONG *)(a2 + 60),
             v10.GrantedAccess,
             a1,
             *(struct _IO_STATUS_BLOCK **)(a2 + 8),
             *(_DWORD *)(a2 + 20) | 0x80000000);
  if ( result != 259 )
  {
    goto LABEL_5;
  }
  return result;
}
