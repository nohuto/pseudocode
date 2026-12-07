/*
 * XREFs of TpSimpleTryPost
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     TppAlpcpFree
 *     TppCleanupGroupAddMember
 *     TppCleanupGroupMemberDestroy
 *     TppFreeWait
 *     TppRaiseInvalidParameter
 *     TppWorkInitialize
 *     TppWorkPost
 */

NTSTATUS TpSimpleTryPost(PTP_CALLBACK_ROUTINE Callback, PVOID Context, PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  unsigned int Flags; // edi
  _RTL_SRWLOCK *Heap; // rax
  volatile signed __int32 **v8; // rdx
  _RTL_SRWLOCK *v9; // rsi
  NTSTATUS v10; // edi
  int v12; // [rsp+34h] [rbp-24h]
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]
  _RTL_SRWLOCK *BaseAddress; // [rsp+70h] [rbp+18h]

  if ( CallbackEnviron )
  {
    Flags = CallbackEnviron->u.Flags;
  }
  else
  {
    Flags = 0;
  }
  if ( !Callback || (Flags & 0xFFFFFFFC) != 0 || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 0x200000) | 8, 0xF0uLL);
    v9 = Heap;
    BaseAddress = Heap;
    if ( Heap )
    {
      Heap[22].Value = retaddr;
      v10 = TppWorkInitialize(
              (__int64)Heap,
              (__int64)Context,
              (__int64)CallbackEnviron,
              Flags,
              (__int64)TppSimplepCleanupGroupMemberVFuncs,
              (__int64)&TppSimplepTaskVFuncs);
      v12 = v10;
      if ( v10 >= 0 )
      {
        v10 = 0;
        v12 = 0;
        v9[10].Value = (unsigned __int64)Callback;
        if ( CallbackEnviron )
        {
          v9[4].0 = ($2F38BEDF952D5DA5F266621B11247D04)CallbackEnviron->FinalizationCallback;
        }
        if ( v9[2].Value )
        {
          TppCleanupGroupAddMember((__int64)v9);
        }
      }
    }
    else
    {
      v10 = STATUS_NO_MEMORY;
      v12 = -1073741801;
    }
    if ( v10 >= 0 )
    {
      goto LABEL_15;
    }
    if ( v9 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, BaseAddress);
      v9 = 0LL;
      v10 = v12;
    }
    if ( v10 >= 0 )
    {
LABEL_15:
      TppWorkPost(v9, v8);
    }
    return v10;
  }
}
