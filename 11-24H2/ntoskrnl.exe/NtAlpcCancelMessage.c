/*
 * XREFs of NtAlpcCancelMessage
 * Callers:
 *     SepRmCommandServerThread
 * Callees:
 *     AlpcpCancelMessage
 *     AlpcpLookupMessage
 *     AlpcpUnlockMessage
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcCancelMessage(HANDLE PortHandle, ULONG Flags, PALPC_CONTEXT_ATTR MessageContext)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r9
  ULONG MessageId; // edi
  ULONG CallbackId; // r15d
  PVOID PortContext_high; // rsi
  NTSTATUS v9; // ebx
  __int64 v10; // r9
  int v11; // edx
  _DWORD *v12; // rdi
  PVOID Object[6]; // [rsp+38h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp+20h] BYREF

  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( (Flags & 0xFFFFFFF0) != 0 )
  {
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_11;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode )
  {
    MessageId = MessageContext->MessageId;
    CallbackId = MessageContext->CallbackId;
    PortContext_high = MessageContext->MessageContext;
    goto LABEL_4;
  }
  if ( (Flags & 4) != 0 )
  {
    if ( ((unsigned __int8)MessageContext & 3) != 0 )
    {
      goto LABEL_14;
    }
    MessageId = HIDWORD(MessageContext->MessageContext);
    CallbackId = MessageContext->Sequence;
    PortContext_high = (PVOID)HIDWORD(MessageContext->PortContext);
  }
  else
  {
    if ( ((unsigned __int8)MessageContext & 3) != 0 )
    {
LABEL_14:
      ExRaiseDatatypeMisalignment();
    }
    MessageId = MessageContext->MessageId;
    CallbackId = MessageContext->CallbackId;
    PortContext_high = MessageContext->MessageContext;
  }
  Object[1] = PortContext_high;
LABEL_4:
  if ( !MessageId )
  {
    v9 = STATUS_MESSAGE_NOT_FOUND;
    goto LABEL_11;
  }
  Object[0] = 0LL;
  v9 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, Object, 0LL);
  if ( v9 >= 0 )
  {
    v11 = MessageId;
    v12 = Object[0];
    v9 = AlpcpLookupMessage((__int64)Object[0], v11, CallbackId, v10, &BugCheckParameter2);
    if ( v9 >= 0 )
    {
      if ( (Flags & 8) == 0 )
      {
        goto LABEL_8;
      }
      if ( (v12[104] & 6) == 4 )
      {
        if ( PortContext_high == *(PVOID *)(BugCheckParameter2 + 104) )
        {
LABEL_8:
          if ( (*(_DWORD *)(BugCheckParameter2 + 40) & 0x80u) != 0 )
          {
            AlpcpUnlockMessage(BugCheckParameter2);
            v9 = STATUS_REQUEST_CANCELED;
          }
          else
          {
            v9 = AlpcpCancelMessage(v12, BugCheckParameter2, Flags);
          }
          goto LABEL_10;
        }
      }
      else if ( PortContext_high == *(PVOID *)(BugCheckParameter2 + 112) )
      {
        goto LABEL_8;
      }
      AlpcpUnlockMessage(BugCheckParameter2);
      v9 = STATUS_CONTEXT_MISMATCH;
    }
LABEL_10:
    ObfDereferenceObject(v12);
  }
LABEL_11:
  KeLeaveCriticalRegion();
  return v9;
}
