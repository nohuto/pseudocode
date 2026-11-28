/*
 * XREFs of InetStartQoS @ 0x1401B5B54
 * Callers:
 *     TcpStartQoSClientModule @ 0x140155DA0 (TcpStartQoSClientModule.c)
 *     UdpStartQoSClientModule @ 0x1401590B0 (UdpStartQoSClientModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall InetStartQoS(char *ClientContext)
{
  HANDLE *v1; // rdi
  char *v2; // rbx
  NTSTATUS result; // eax

  *((_DWORD *)ClientContext + 102) = 0;
  v1 = (HANDLE *)(ClientContext + 424);
  *((_QWORD *)ClientContext + 55) = 0LL;
  *((_QWORD *)ClientContext + 53) = 0LL;
  v2 = ClientContext + 456;
  *((_QWORD *)ClientContext + 54) = &InetQoSClientDispatch;
  *((_DWORD *)ClientContext + 112) = 1;
  *((_QWORD *)ClientContext + 45) = InetAttachQoSProvider;
  *((_QWORD *)ClientContext + 47) = WfpAlepPeerInformationFree;
  *((_QWORD *)ClientContext + 46) = InetDetachQoSProvider;
  *((_QWORD *)ClientContext + 50) = *((_QWORD *)ClientContext + 1);
  *((_QWORD *)ClientContext + 49) = &NPI_QOS_INTERFACE_ID;
  KeInitializeSpinLock((PKSPIN_LOCK)ClientContext + 57);
  *((_DWORD *)v2 + 2) = 0;
  result = NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)(ClientContext + 352), ClientContext, v1);
  if ( result >= 0 && _InterlockedIncrement64((volatile signed __int64 *)ClientContext) <= 1 )
    __fastfail(0xEu);
  return result;
}
