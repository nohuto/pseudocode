/*
 * XREFs of TpAllocIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     TpBindFileToDirect
 *     TppCleanupGroupAddMember
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 *     TppGetCurrentThreadNumaNode
 *     TppRaiseInvalidParameter
 */

NTSTATUS TpAllocIoCompletion(
        PTP_IO *IoReturn,
        HANDLE File,
        PTP_IO_CALLBACK Callback,
        PVOID Context,
        PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  unsigned int Flags; // edi
  PVOID Heap; // rax
  __int64 v11; // rbx
  NTSTATUS v12; // edi
  __int64 v13; // rcx
  _DWORD *v14; // r14
  _BYTE *v15; // r15
  int v17; // [rsp+30h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  PVOID BaseAddress; // [rsp+70h] [rbp+8h]

  if ( CallbackEnviron )
  {
    Flags = CallbackEnviron->u.Flags;
  }
  else
  {
    Flags = 0;
  }
  if ( IoReturn && File && Callback && (Flags & 0xFFFFFFFC) == 0 && !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    *IoReturn = 0LL;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 0x40000) | 8, 0x120uLL);
    v11 = (__int64)Heap;
    BaseAddress = Heap;
    if ( Heap )
    {
      *((_QWORD *)Heap + 22) = retaddr;
      v12 = TppCleanupGroupMemberInitialize(
              (__int64)Heap,
              (__int64)Context,
              (__int64)CallbackEnviron,
              Flags,
              (__int64)&TppIopCleanupGroupMemberVFuncs);
      v17 = v12;
      if ( v12 >= 0 )
      {
        *(_QWORD *)(v11 + 80) = Callback;
        *(_QWORD *)(v11 + 272) = File;
        *(_DWORD *)(v11 + 280) = 0;
        v13 = *(_QWORD *)(v11 + 144);
        *(_QWORD *)(v11 + 256) = TppIopExecuteCallback;
        v14 = (_DWORD *)(v11 + 264);
        v15 = (_BYTE *)(v11 + 268);
        if ( v13 )
        {
          TppGetCurrentThreadNumaNode(v13, (int *)(v11 + 264), (_BYTE *)(v11 + 268), 0LL);
        }
        else
        {
          *v14 = 0;
          *v15 = 0;
        }
        *(_QWORD *)(v11 + 232) = 0LL;
        *(_QWORD *)(v11 + 248) = v11 + 240;
        *(_QWORD *)(v11 + 240) = v11 + 240;
        *(_QWORD *)(v11 + 200) = &TppDirectTaskVFuncs;
        *(_DWORD *)(v11 + 208) = *v14;
        *(_BYTE *)(v11 + 212) = *v15;
        v12 = TpBindFileToDirect(File, v11 + 200, *(_QWORD *)(v11 + 144));
        v17 = v12;
        if ( v12 >= 0 )
        {
          v12 = 0;
          v17 = 0;
          if ( CallbackEnviron )
          {
            *(_QWORD *)(v11 + 32) = CallbackEnviron->FinalizationCallback;
          }
          if ( *(_QWORD *)(v11 + 16) )
          {
            TppCleanupGroupAddMember(v11);
          }
        }
        if ( v12 < 0 )
        {
          TppCleanupGroupMemberDestroy((_QWORD *)v11);
        }
      }
    }
    else
    {
      v12 = STATUS_NO_MEMORY;
      v17 = -1073741801;
    }
    if ( v12 >= 0 )
    {
      goto LABEL_22;
    }
    if ( v11 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x40000, BaseAddress);
      v11 = 0LL;
      v12 = v17;
    }
    if ( v12 >= 0 )
    {
LABEL_22:
      *IoReturn = (PTP_IO)v11;
    }
    return v12;
  }
  else
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
}
