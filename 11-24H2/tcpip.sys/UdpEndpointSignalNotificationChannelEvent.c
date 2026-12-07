/*
 * XREFs of UdpEndpointSignalNotificationChannelEvent
 * Callers:
 *     UdpCloseEndpoint
 *     UdpDeliverDatagrams
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall UdpEndpointSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2)
{
  __int64 *v2; // rdi
  int v3; // esi
  NTSTATUS result; // eax
  unsigned int ProcessId; // eax
  __int64 v7; // [rsp+20h] [rbp-48h]
  unsigned int v8; // [rsp+28h] [rbp-40h]
  int v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+38h] [rbp-30h]
  GUID v11; // [rsp+40h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 184);
  v3 = a2;
  result = NetioNcmTlObjectRequest(a1 + 184, 3LL);
  if ( dword_140229424 )
  {
    if ( (unk_1402339C7 & 1) != 0 )
    {
      ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
      *(_QWORD *)v11.Data4 = 0LL;
      v10 = v3;
      v9 = 1;
      v8 = ProcessId;
      v7 = *v2;
      *(_QWORD *)&v11.Data1 = a1;
      return McTemplateK0ppqqq_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &UDP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
               &v11,
               a1,
               v7,
               v8,
               v9,
               v10);
    }
  }
  return result;
}
