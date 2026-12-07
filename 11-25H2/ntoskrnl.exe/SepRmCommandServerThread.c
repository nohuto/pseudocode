/*
 * XREFs of SepRmCommandServerThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 *     memset_0
 *     NtAlpcCancelMessage
 *     ObfDereferenceObjectWithTag
 *     PdcCreateWatchdogAroundClientCall
 *     PopRequestShutdownWait
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     PsIsHostSilo
 *     PsReferenceSiloContext
 *     SepAdtInitLsaDeadEventForNonPagedList
 *     SepAuditFailed
 *     SepRmCleanupRmLsaState
 *     SepRmLsaConnectRequest
 *     ZwAlpcSendWaitReceivePort
 *     ZwClose
 */

void __fastcall SepRmCommandServerThread(PVOID StartContext)
{
  signed int v1; // ebx
  NTSTATUS v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  _PORT_MESSAGE *v7; // rsi
  _EJOB *v8; // rdi
  _EJOB *v9; // rbx
  BOOLEAN IsHostSilo; // r14
  void *ServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rax
  bool v13; // bl
  char inited; // al
  struct _KTHREAD *v15; // rcx
  char v16; // r15
  bool v17; // r12
  ULONG_PTR BufferLength; // [rsp+48h] [rbp-C0h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-B8h] BYREF
  _KEVENT Object; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+80h] [rbp-88h] BYREF
  __int64 v22; // [rsp+90h] [rbp-78h]
  _ALPC_MESSAGE_ATTRIBUTES ReceiveMessageAttributes[6]; // [rsp+98h] [rbp-70h] BYREF
  _PORT_MESSAGE ConnectionRequest; // [rsp+C8h] [rbp-40h] BYREF
  int v25; // [rsp+F0h] [rbp-18h]
  int v26; // [rsp+2C8h] [rbp+1C0h] BYREF
  $182811CB278C7C132B87B6F4BED74C90 v27; // [rsp+2D0h] [rbp+1C8h]
  unsigned int MessageId; // [rsp+2E0h] [rbp+1D8h]

  memset_0(&ConnectionRequest, 0, 0x200uLL);
  memset_0(&v26, 0, 0x200uLL);
  SepRmLsaCallProcess = KeGetCurrentThread()->ApcState.Process;
  PsReferenceSiloContext(SepRmLsaCallProcess);
  v1 = PopRequestShutdownWait(KeGetCurrentThread());
  if ( v1 >= 0 )
  {
    v7 = 0LL;
    while ( 1 )
    {
      do
      {
        BufferLength = 512LL;
        memset(ReceiveMessageAttributes, 0, 40);
        ReceiveMessageAttributes[0].AllocatedAttributes = 0x20000000;
        v2 = ZwAlpcSendWaitReceivePort(
               Handle,
               v7 != 0LL ? 0x10000 : 0,
               v7,
               0LL,
               &ConnectionRequest,
               &BufferLength,
               ReceiveMessageAttributes,
               0LL);
        v7 = 0LL;
      }
      while ( v2 < 0 );
      v8 = (_EJOB *)ReceiveMessageAttributes[1];
      if ( *(_QWORD *)&ReceiveMessageAttributes[1] == -8LL )
      {
        v8 = (_EJOB *)PdcCreateWatchdogAroundClientCall(v4, v3, v5, v6);
      }
      switch ( LOBYTE(ConnectionRequest.u2.ZeroInit) )
      {
        case 1u:
          if ( (unsigned int)(v25 - 1) > 0xB )
          {
LABEL_18:
            NtAlpcCancelMessage(Handle, 0, (PALPC_CONTEXT_ATTR)&ReceiveMessageAttributes[1]);
          }
          else
          {
            memset_0(&v26, 0, 0x200uLL);
            v26 = 33554904;
            v27 = ConnectionRequest.8;
            MessageId = ConnectionRequest.MessageId;
            v9 = PsAttachSiloToCurrentThread(v8);
            guard_dispatch_icall_no_overrides((__int64)&ConnectionRequest, &v26);
            PsDetachSiloFromCurrentThread(v9);
            v7 = (_PORT_MESSAGE *)&v26;
          }
          break;
        case 5u:
          IsHostSilo = PsIsHostSilo(v8);
          if ( IsHostSilo )
          {
            SepRmAuditingEnabled = 0;
            v22 = 0LL;
            memset(&Event, 0, sizeof(Event));
            v21 = 0LL;
            memset(&Object, 0, sizeof(Object));
            KeInitializeEvent(&Event, NotificationEvent, 0);
            KeInitializeEvent((PRKEVENT)&v21, NotificationEvent, 0);
            KeInitializeEvent(&Object, NotificationEvent, 0);
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceExclusiveLite(&stru_140E67FE0, 1u);
            qword_140E68080 = (__int64)&Event;
            v13 = SepLsaAuditQueueInfo == (_QWORD)&SepLsaAuditQueueInfo;
            ExReleaseResourceLite(&stru_140E67FE0);
            KeLeaveCriticalRegion();
            inited = SepAdtInitLsaDeadEventForNonPagedList((__int64)&Object);
            v15 = KeGetCurrentThread();
            v16 = inited;
            --v15->KernelApcDisable;
            ExAcquireResourceExclusiveLite(&stru_140E67DB0, 1u);
            qword_140E67E50 = (__int64)&v21;
            v17 = SepLsaDeletedLogonQueueInfo == (_QWORD)&SepLsaDeletedLogonQueueInfo;
            ExReleaseResourceLite(&stru_140E67DB0);
            KeLeaveCriticalRegion();
            if ( !v13 )
            {
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            }
            if ( v16 )
            {
              KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
            }
            if ( !v17 )
            {
              KeWaitForSingleObject(&v21, Executive, 0, 0, 0LL);
            }
            ZwClose(Handle);
            Handle = 0LL;
          }
          ServerSiloGlobals = PsGetServerSiloGlobals((__int64)v8);
          SepRmCleanupRmLsaState((__int64)ServerSiloGlobals + 784);
          if ( IsHostSilo )
          {
            return;
          }
          ObfDereferenceObjectWithTag(v8, 'tSeS');
          break;
        case 0xAu:
          SepRmLsaConnectRequest(&ConnectionRequest);
          break;
        default:
          if ( (ConnectionRequest.u2.s2.Type & 0x2000) != 0 )
          {
            goto LABEL_18;
          }
          break;
      }
    }
  }
  ZwClose(Handle);
  Handle = 0LL;
  SepAuditFailed(v1);
}
