/*
 * XREFs of IpNlpInitializeSessionInfo @ 0x14008FAD0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x14008D230 (TcpSetSockOptEndpoint.c)
 *     InetResolveSetSockOptSs @ 0x14008F7B0 (InetResolveSetSockOptSs.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeSessionState @ 0x14008FB74 (IppInitializeSessionState.c)
 */

__int64 __fastcall IpNlpInitializeSessionInfo(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 Pool2; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 result; // rax

  v1 = *a1;
  Pool2 = ExAllocatePool2(64LL, 128LL, 1936937033LL);
  v5 = Pool2;
  if ( Pool2 )
  {
    IppInitializeSessionState(Pool2);
    *(_BYTE *)(v5 + 44) ^= (*(_BYTE *)(v5 + 44) ^ (2 * *(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL))) & 4;
    result = 0LL;
    a1[1] = v5;
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v4,
        L"session state (IPNG)");
    return 3221225626LL;
  }
  return result;
}
