/*
 * XREFs of RtlCreateActivationContext
 * Callers:
 *     <none>
 * Callees:
 *     DbgPrintEx
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpInitializeAssemblyStorageMap
 *     RtlpPlaceActivationContextOnLiveList
 *     RtlpValidateActivationContextData
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlCreateActivationContext(
        ULONG Flags,
        PACTIVATION_CONTEXT_DATA ActivationContextData,
        ULONG ExtraBytes,
        PACTIVATION_CONTEXT_NOTIFY_ROUTINE NotificationRoutine,
        PVOID NotificationContext,
        PACTIVATION_CONTEXT *ActivationContext)
{
  __int64 v6; // rdi
  NTSTATUS v9; // ebx
  int *Heap; // rax
  int *v11; // r14
  __int64 v12; // rdi
  int *v13; // rcx
  void *v14; // r8
  unsigned int v15; // edx
  _QWORD *v16; // rax

  v6 = ExtraBytes;
  if ( ActivationContextData == (PACTIVATION_CONTEXT_DATA)"Actx " )
  {
    DbgPrintEx(0x33u, 0, "SXS: %s() passed the empty activation context data\n", "RtlCreateActivationContext");
    return STATUS_INVALID_PARAMETER;
  }
  if ( ActivationContext )
  {
    *ActivationContext = 0LL;
  }
  if ( Flags || !ActivationContextData || ExtraBytes > 0x10000 || !ActivationContext )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = RtlpValidateActivationContextData(*(__int64 *)&Flags, ActivationContextData);
  if ( v9 >= 0 )
  {
    Heap = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6 + 528);
    v11 = Heap;
    if ( Heap )
    {
      v12 = (__int64)(Heap + 2);
      *(_QWORD *)Heap = 1733124929LL;
      v13 = Heap + 30;
      v14 = 0LL;
      v15 = *(unsigned int *)((char *)&ActivationContextData->FormatVersion + ActivationContextData->AssemblyRosterOffset);
      v16 = Heap + 34;
      if ( v15 <= 0x20 )
      {
        v14 = v16;
      }
      v9 = RtlpInitializeAssemblyStorageMap(v13, v15, v14);
      if ( v9 < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      }
      else
      {
        *(_DWORD *)(v12 + 4) = 0;
        *(_QWORD *)(v12 + 40) = NotificationContext;
        *(_DWORD *)v12 = 1;
        *(_QWORD *)(v12 + 24) = ActivationContextData;
        *(_QWORD *)(v12 + 32) = NotificationRoutine;
        *(_OWORD *)(v12 + 48) = 0LL;
        *(_OWORD *)(v12 + 64) = 0LL;
        *(_OWORD *)(v12 + 80) = 0LL;
        *(_OWORD *)(v12 + 96) = 0LL;
        memset_thunk_772440563353939046((void *)(v12 + 392), 0, 0x80uLL);
        *(_DWORD *)(v12 + 384) = 0;
        if ( g_SxsKeepActivationContextsAlive )
        {
          RtlpPlaceActivationContextOnLiveList(v12);
        }
        *ActivationContext = (PACTIVATION_CONTEXT)v12;
        return 0;
      }
    }
    else
    {
      return STATUS_NO_MEMORY;
    }
  }
  return v9;
}
