/*
 * XREFs of InetInitializeSessionInformationAf
 * Callers:
 *     RawSetSockOptEndpoint
 *     TcpApplySynOptionsToTcb
 *     TcpSetSockOptTcb
 *     TcpTryToEnterBHMode
 * Callees:
 *     _guard_dispatch_icall
 *     IppInitializeSessionState
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall InetInitializeSessionInformationAf(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 (__fastcall *v5)(); // rax
  _BYTE *Pool2; // rax
  __int64 v7; // r8
  _BYTE *v8; // rbx
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  _BYTE *v11; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 40);
  v11 = 0LL;
  v10 = v3;
  v5 = *(__int64 (__fastcall **)())(v2 + 240);
  if ( v5 == IpNlpInitializeSessionInfo )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'ssPI');
    v8 = Pool2;
    if ( !Pool2 )
    {
      if ( unk_1402339C3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"session state (IPNG)");
      }
      result = 3221225626LL;
      goto LABEL_6;
    }
    IppInitializeSessionState((__int64)Pool2);
    result = 0LL;
    v8[44] ^= (v8[44] ^ (2 * *(_BYTE *)(*(_QWORD *)(v3 + 40) + 14LL))) & 4;
  }
  else
  {
    result = ((__int64 (__fastcall *)(__int64 *))v5)(&v10);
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
