/*
 * XREFs of IppStrongPendPacket
 * Callers:
 *     IpGetSessionInformationPend
 * Callees:
 *     IppCopyNetBufferListInfo
 *     IppPendPacket
 *     McTemplateK0z_EtwWriteTransfer
 */

_OWORD *__fastcall IppStrongPendPacket(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  __int64 v4; // r8
  _OWORD *v6; // rdi
  __int64 v7; // [rsp+20h] [rbp-18h]
  __int64 v8; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 8);
  LOBYTE(v8) = 0;
  LOBYTE(v7) = 1;
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, v7, v8);
  if ( !v3 )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"NBL for strong pend packet (IPNG)");
    }
    return 0LL;
  }
  v6 = IppPendPacket(a1);
  if ( !v6 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  *((_QWORD *)v6 + 1) = v3;
  NetioDereferenceNetBufferList(v1, 0LL);
  return v6;
}
