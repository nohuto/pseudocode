/*
 * XREFs of ?HandleConnectionRequest@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@PEAU_PORT_MESSAGE@@@Z
 * Callers:
 *     ?DrainPort@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@@Z
 * Callees:
 *     ?Release@ClientPortInfo@CoreMessagingK@@QEAAXXZ
 *     ?TraceConnectionRequest@Log@CoreMessagingK@@SAXPEBUServerPortInfo@2@EJII@Z
 *     __security_check_cookie
 *     memset
 */

void __fastcall CoreMessagingK::ServerPorts::HandleConnectionRequest(
        struct CoreMessagingK::ServerPortInfo *a1,
        PPORT_MESSAGE ConnectionRequest)
{
  bool AcceptConnection; // di
  unsigned __int64 v3; // rbx
  unsigned int DoNotUseThisField_low; // r15d
  unsigned int v7; // r12d
  void *v8; // rdx
  NTSTATUS v9; // r14d
  _DWORD *Pool2; // rcx
  int v11; // eax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-59h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+80h] [rbp-29h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  AcceptConnection = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v3 = 0LL;
  DoNotUseThisField_low = LODWORD(ConnectionRequest->DoNotUseThisField);
  v7 = *((_DWORD *)&ConnectionRequest->DoNotUseThisField + 2);
  if ( ConnectionRequest->u1.s1.DataLength == 24 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'ICMC');
    if ( Pool2 )
    {
      v11 = 0;
      Pool2[4] = 1;
      v3 = (unsigned __int64)Pool2;
    }
    else
    {
      v11 = -1073741801;
    }
    AcceptConnection = v11 == 0;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  memset(&PortAttributes, 0, sizeof(PortAttributes));
  v8 = (void *)*((_QWORD *)a1 + 1);
  PortAttributes.Flags = 0x100000;
  PortAttributes.MaxMessageLength = 0xFFFFLL;
  v9 = ZwAlpcAcceptConnectPort(
         (PHANDLE)(v3 & -(__int64)AcceptConnection),
         v8,
         0,
         &ObjectAttributes,
         &PortAttributes,
         (PVOID)(v3 & -(__int64)AcceptConnection),
         ConnectionRequest,
         0LL,
         AcceptConnection);
  if ( v9 >= 0 && AcceptConnection )
  {
    *(_DWORD *)(v3 + 8) = DoNotUseThisField_low;
    *(_DWORD *)(v3 + 12) = v7;
    *(_QWORD *)(v3 + 24) = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = v3;
  }
  else if ( v3 )
  {
    CoreMessagingK::ClientPortInfo::Release((CoreMessagingK::ClientPortInfo *)v3);
  }
  CoreMessagingK::Log::TraceConnectionRequest(a1, AcceptConnection, (unsigned int)v9, DoNotUseThisField_low, v7);
}
