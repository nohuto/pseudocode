/*
 * XREFs of InetInitializeSessionInformationAf @ 0x14008F620
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     RawSetSockOptEndpoint @ 0x14008AC70 (RawSetSockOptEndpoint.c)
 *     TcpTryToEnterBHMode @ 0x1400E6630 (TcpTryToEnterBHMode.c)
 *     TcpApplySynOptionsToTcb @ 0x1401011E4 (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeSessionState @ 0x14008F7B4 (IppInitializeSessionState.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetInitializeSessionInformationAf(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 (__fastcall *v5)(__int64 *); // rax
  __int64 Pool2; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 40);
  v11 = 0LL;
  v10 = v3;
  v5 = *(__int64 (__fastcall **)(__int64 *))(v2 + 240);
  if ( (char *)v5 == (char *)IpNlpInitializeSessionInfo )
  {
    Pool2 = ExAllocatePool2(64LL, 128LL, 1936937033LL);
    v8 = Pool2;
    if ( !Pool2 )
    {
      if ( byte_1402339C3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v7,
          L"session state (IPNG)");
      result = 3221225626LL;
      goto LABEL_6;
    }
    IppInitializeSessionState(Pool2);
    result = 0LL;
    *(_BYTE *)(v8 + 44) ^= (*(_BYTE *)(v8 + 44) ^ (2 * *(_BYTE *)(*(_QWORD *)(v3 + 40) + 14LL))) & 4;
  }
  else
  {
    result = v5(&v10);
    v8 = v11;
  }
  if ( (int)result >= 0 )
  {
    *a2 = v8;
    return result;
  }
LABEL_6:
  *a2 = 0LL;
  return result;
}
