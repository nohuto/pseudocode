/*
 * XREFs of IpNlpInitializeSessionInfo
 * Callers:
 *     InetResolveSetSockOptSs
 *     TcpSetSockOptEndpoint
 * Callees:
 *     IppInitializeSessionState
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IpNlpInitializeSessionInfo(__int64 *a1)
{
  __int64 v1; // rsi
  _BYTE *Pool2; // rax
  __int64 v4; // r8
  _BYTE *v5; // rbx
  __int64 result; // rax

  v1 = *a1;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'ssPI');
  v5 = Pool2;
  if ( Pool2 )
  {
    IppInitializeSessionState((__int64)Pool2);
    v5[44] ^= (v5[44] ^ (2 * *(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL))) & 4;
    result = 0LL;
    a1[1] = (__int64)v5;
  }
  else
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"session state (IPNG)");
    }
    return 3221225626LL;
  }
  return result;
}
