/*
 * XREFs of NtSetIoCompletionEx
 * Callers:
 *     <none>
 * Callees:
 *     IoSetIoCompletionEx
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtSetIoCompletionEx(
        HANDLE IoCompletionHandle,
        HANDLE IoCompletionPacketHandle,
        PVOID KeyContext,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        ULONG_PTR IoStatusInformation)
{
  NTSTATUS result; // eax
  PVOID v10; // rdi
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v12; // eax
  char *v13; // rsi
  int v14; // ebx
  PVOID IoCompletion; // [rsp+40h] [rbp-28h] BYREF
  PVOID Object; // [rsp+48h] [rbp-20h] BYREF

  IoCompletion = 0LL;
  result = ObReferenceObjectByHandle(
             IoCompletionHandle,
             2u,
             IoCompletionObjectType,
             KeGetCurrentThread()->PreviousMode,
             &IoCompletion,
             0LL);
  v10 = IoCompletion;
  if ( result < 0 )
  {
    return result;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(IoCompletionPacketHandle, 2u, qword_140FC8380, PreviousMode, &Object, 0LL);
  v13 = (char *)Object;
  v14 = v12;
  if ( v12 >= 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)Object, 1, 0) )
    {
      v14 = -1073741584;
    }
    else
    {
      v14 = IoSetIoCompletionEx(
              IoCompletion,
              KeyContext,
              ApcContext,
              IoStatus,
              IoStatusInformation,
              0,
              (PIO_MINI_COMPLETION_PACKET_USER)(v13 + 8));
      if ( v14 >= 0 )
      {
        goto LABEL_5;
      }
      *(_DWORD *)Object = 0;
    }
    if ( v13 )
    {
      ObfDereferenceObject(v13);
    }
  }
LABEL_5:
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  return v14;
}
