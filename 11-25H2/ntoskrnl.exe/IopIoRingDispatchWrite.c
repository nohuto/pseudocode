/*
 * XREFs of IopIoRingDispatchWrite
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCompleteIoRingEntry
 *     IopFileObjectRevoked
 *     IopIoRingGetBuffer
 *     IopIoRingReferenceFileObject
 *     IopMcReleaseMdl
 *     IopWriteFile
 *     ObfDereferenceObject
 */

int __fastcall IopIoRingDispatchWrite(__int64 a1, __int64 a2)
{
  int v2; // r8d
  char PreviousMode; // r14
  int v6; // ebx
  unsigned int v7; // r9d
  volatile void *v8; // rdx
  int result; // eax
  void *v10; // rdx
  char v11; // r8
  struct _FILE_OBJECT *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // [rsp+70h] [rbp+17h] BYREF
  __int64 v15[2]; // [rsp+78h] [rbp+1Fh] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+C8h] [rbp+6Fh] BYREF
  PVOID Object; // [rsp+D0h] [rbp+77h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v18; // [rsp+D8h] [rbp+7Fh] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  BugCheckParameter4 = 0LL;
  *(_OWORD *)v15 = 0LL;
  if ( (v2 & 0xFFFFFFFC) != 0 )
  {
    v6 = -1069154303;
LABEL_11:
    v15[1] = 0LL;
    v13 = *(_QWORD *)(a2 + 8);
    LODWORD(v15[0]) = v6;
    return IopCompleteIoRingEntry(a1, v13, v15, 0);
  }
  v7 = *(_DWORD *)(a2 + 48);
  v8 = *(volatile void **)(a2 + 32);
  v14 = 0LL;
  result = IopIoRingGetBuffer(
             a1,
             v8,
             (v2 & 2) != 0,
             v7,
             PreviousMode,
             0,
             (void **)&v14,
             (struct _MDL **)&BugCheckParameter4);
  v6 = result;
  if ( result >= 0 )
  {
    v10 = *(void **)(a2 + 24);
    v11 = *(_BYTE *)(a2 + 16) & 1;
    Object = 0LL;
    v18 = 0LL;
    result = IopIoRingReferenceFileObject(a1, v10, v11, PreviousMode, 1, 0, &Object, &v18);
    v6 = result;
    if ( result >= 0 )
    {
      v12 = (struct _FILE_OBJECT *)Object;
      if ( IopFileObjectRevoked((PFILE_OBJECT)Object) )
      {
        result = ObfDereferenceObject(v12);
        v6 = -1073739504;
      }
      else
      {
        *(_BYTE *)(a2 + 23) = 0;
        result = IopWriteFile(
                   v12,
                   0LL,
                   0LL,
                   0LL,
                   (struct _DRIVER_OBJECT *)v15,
                   v14,
                   *(_DWORD *)(a2 + 48),
                   (struct _KTHREAD **)(a2 + 40),
                   (_DWORD *)(a2 + 52),
                   v18.GrantedAccess,
                   a1,
                   *(_QWORD *)(a2 + 8),
                   *(_DWORD *)(a2 + 20) | 0x80000000,
                   (__int64)&BugCheckParameter4);
        v6 = result;
      }
    }
  }
  if ( BugCheckParameter4 )
  {
    result = IopMcReleaseMdl((struct _MDL *)BugCheckParameter4, 0);
  }
  if ( v6 != 259 )
  {
    goto LABEL_11;
  }
  return result;
}
