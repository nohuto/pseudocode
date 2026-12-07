/*
 * XREFs of Bbr2OnSend
 * Callers:
 *     TcpBeginTcbSend
 *     TcpSendTrackerMarkTransmits
 * Callees:
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall Bbr2OnSend(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r9
  int v3; // eax
  _DWORD *v4; // rcx
  _DWORD *v5; // r8
  NTSTATUS result; // eax

  v2 = (_DWORD *)(a1 - 968);
  v3 = *(_DWORD *)(a1 - 968 + 144);
  v4 = (_DWORD *)(a1 - 968 + 1092);
  v5 = v2 + 272;
  if ( v2[34] == v3 )
  {
    *v4 = *(_DWORD *)(a2 + 12);
    *v5 = *(_DWORD *)(a2 + 12);
  }
  *(_DWORD *)(a2 + 76) = *v4;
  *(_DWORD *)(a2 + 60) = *v5;
  *(_DWORD *)(a2 + 56) = v2[268];
  *(_DWORD *)(a2 + 68) = v2[270];
  *(_BYTE *)(a2 + 72) = v2[271] != 0;
  result = v2[262];
  *(_DWORD *)(a2 + 64) = result;
  if ( (unk_1402339C2 & 0x40) != 0 )
  {
    return McTemplateK0pqqqqqqqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &TCP_BBR2,
             &MICROSOFT_TCPIP_PROVIDER);
  }
  return result;
}
