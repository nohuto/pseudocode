/*
 * XREFs of IopIoRingDispatchRead
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCompleteIoRingEntry
 *     IopIoRingGetBuffer
 *     IopIoRingReferenceFileObject
 *     IopMcReleaseMdl
 *     IopReadFile
 */

int __fastcall IopIoRingDispatchRead(PVOID a1, __int64 a2)
{
  int v2; // r8d
  char PreviousMode; // r14
  int v6; // edi
  __int64 v7; // rdx
  int result; // eax
  unsigned int v9; // r9d
  volatile void *v10; // rdx
  void *v11; // rdx
  char v12; // r8
  SIZE_T Length; // [rsp+30h] [rbp-50h]
  __int64 v14[2]; // [rsp+70h] [rbp-10h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+B8h] [rbp+38h] BYREF
  volatile void *Address; // [rsp+C0h] [rbp+40h] BYREF
  PVOID SiloContext; // [rsp+C8h] [rbp+48h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  BugCheckParameter4 = 0LL;
  *(_OWORD *)v14 = 0LL;
  if ( (v2 & 0xFFFFFFFC) != 0 )
  {
    v6 = -1069154303;
LABEL_3:
    v14[1] = 0LL;
    v7 = *(_QWORD *)(a2 + 8);
    LODWORD(v14[0]) = v6;
    return IopCompleteIoRingEntry((__int64)a1, v7, v14, 0);
  }
  v9 = *(_DWORD *)(a2 + 48);
  v10 = *(volatile void **)(a2 + 32);
  Address = 0LL;
  result = IopIoRingGetBuffer(
             (__int64)a1,
             v10,
             (v2 & 2) != 0,
             v9,
             PreviousMode,
             1,
             (void **)&Address,
             (struct _MDL **)&BugCheckParameter4);
  v6 = result;
  if ( result >= 0 )
  {
    v11 = *(void **)(a2 + 24);
    v12 = *(_BYTE *)(a2 + 16) & 1;
    SiloContext = 0LL;
    result = IopIoRingReferenceFileObject((__int64)a1, v11, v12, PreviousMode, 0, 1u, &SiloContext, 0LL);
    v6 = result;
    if ( result >= 0 )
    {
      LODWORD(Length) = *(_DWORD *)(a2 + 48);
      result = IopReadFile(
                 (struct _FILE_OBJECT *)SiloContext,
                 0LL,
                 0LL,
                 0LL,
                 v14,
                 (struct _IRP *)Address,
                 Length,
                 a2 + 40,
                 (ULONG *)(a2 + 52),
                 a1,
                 *(struct _IO_STATUS_BLOCK **)(a2 + 8),
                 0x80000000,
                 &BugCheckParameter4,
                 0LL);
      v6 = result;
    }
  }
  if ( BugCheckParameter4 )
  {
    result = IopMcReleaseMdl((struct _MDL *)BugCheckParameter4, 0);
  }
  if ( v6 != 259 )
  {
    goto LABEL_3;
  }
  return result;
}
