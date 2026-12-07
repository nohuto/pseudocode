/*
 * XREFs of SepRmLsaConnectRequest
 * Callers:
 *     SepRmCommandServerThread
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     PsIsHostSilo
 *     RtlInitUnicodeString
 *     SepRmCleanupRmLsaState
 *     SepRmVerifyLsaProtectionLevel
 *     ZwAlpcAcceptConnectPort
 *     ZwAlpcConnectPort
 *     ZwClose
 *     ZwOpenProcess
 */

__int64 __fastcall SepRmLsaConnectRequest(PPORT_MESSAGE ConnectionRequest)
{
  PVOID v2; // rsi
  NTSTATUS v3; // ebx
  NTSTATUS v4; // eax
  _EJOB *ProcessServerSilo; // rbx
  _EJOB *v7; // rcx
  void **v8; // rdi
  BOOLEAN IsHostSilo; // r15
  __int64 v10; // rax
  NTSTATUS v11; // r14d
  _EJOB *v12; // rbx
  HANDLE ProcessHandle; // [rsp+60h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+B0h] [rbp-50h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ProcessHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  v2 = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenProcess(&ProcessHandle, 0x28u, &ObjectAttributes, &ConnectionRequest->ClientId);
  if ( v3 < 0 )
  {
LABEL_4:
    ZwAlpcAcceptConnectPort(0LL, Handle, 0, 0LL, 0LL, 0LL, ConnectionRequest, 0LL, 0);
    if ( v2 )
    {
      ObfDereferenceObject(v2);
    }
    return (unsigned int)v3;
  }
  Object = 0LL;
  v4 = ObReferenceObjectByHandle(ProcessHandle, 0, (POBJECT_TYPE)PsProcessType, 0, &Object, 0LL);
  v2 = Object;
  v3 = v4;
  if ( v4 < 0 )
  {
    ZwClose(ProcessHandle);
    goto LABEL_4;
  }
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)Object);
  v8 = (void **)((char *)PsGetServerSiloGlobals((__int64)ProcessServerSilo) + 784);
  if ( *v8 )
  {
    ZwClose(ProcessHandle);
    v3 = STATUS_UNSUCCESSFUL;
    goto LABEL_4;
  }
  *v8 = ProcessHandle;
  IsHostSilo = PsIsHostSilo(v7);
  if ( IsHostSilo )
  {
    SepRmVerifyLsaProtectionLevel(v8);
    v10 = -8LL;
  }
  else
  {
    ObfReferenceObjectWithTag(ProcessServerSilo, 'tSeS');
    v10 = (__int64)ProcessServerSilo;
  }
  v11 = ZwAlpcAcceptConnectPort(v8 + 3, Handle, 0, 0LL, 0LL, (PVOID)v10, ConnectionRequest, 0LL, 1u);
  if ( v11 < 0 )
  {
    if ( !IsHostSilo )
    {
      ObfDereferenceObjectWithTag(ProcessServerSilo, 'tSeS');
    }
    goto LABEL_16;
  }
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  PortAttributes.MaxMessageLength = 512LL;
  PortAttributes.SecurityQos.Length = 12;
  PortAttributes.SecurityQos.ImpersonationLevel = SecurityImpersonation;
  *(_WORD *)&PortAttributes.SecurityQos.ContextTrackingMode = 257;
  v12 = PsAttachSiloToCurrentThread(ProcessServerSilo);
  RtlInitUnicodeString(&DestinationString, L"\\SeLsaCommandPort");
  v11 = ZwAlpcConnectPort(v8 + 1, &DestinationString, 0LL, &PortAttributes, 0x20000u, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  PsDetachSiloFromCurrentThread(v12);
  if ( v11 < 0 )
  {
LABEL_16:
    SepRmCleanupRmLsaState((__int64)v8);
  }
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  return (unsigned int)v11;
}
