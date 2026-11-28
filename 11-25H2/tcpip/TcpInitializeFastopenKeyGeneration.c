/*
 * XREFs of TcpInitializeFastopenKeyGeneration @ 0x14014EE5C
 * Callers:
 *     TcpStartModule @ 0x14014E110 (TcpStartModule.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1401180B4 (TcpUpdateFastopenKey.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013476C (McTemplateK0qq_EtwWriteTransfer.c)
 *     RtlInitializeScalableMrswLock @ 0x14014E79C (RtlInitializeScalableMrswLock.c)
 */

NTSTATUS TcpInitializeFastopenKeyGeneration()
{
  NTSTATUS result; // eax
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // [rsp+20h] [rbp-18h]
  int pbInput; // [rsp+40h] [rbp+8h] BYREF

  pbInput = 128;
  RtlInitializeScalableMrswLock((__int64)&qword_14022D540);
  result = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RNG", 0LL, 1u);
  if ( result >= 0 )
  {
    result = BCryptOpenAlgorithmProvider(&hAlgorithm, L"AES", 0LL, 1u);
    if ( result >= 0 )
    {
      BCryptSetProperty(hAlgorithm, L"KeyLength", (PUCHAR)&pbInput, 4u, 0);
      BCryptSetProperty(hAlgorithm, L"ChainingMode", (PUCHAR)L"ChainingModeECB", 0x20u, 0);
      return TcpUpdateFastopenKey(0LL, 0, v1, v2);
    }
    else
    {
      if ( (byte_1402338A2 & 1) != 0 )
      {
        LODWORD(v3) = result;
        result = McTemplateK0qq_EtwWriteTransfer(
                   MICROSOFT_TCPIP_PROVIDER_Context,
                   &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                   &MICROSOFT_TCPIP_PROVIDER,
                   4,
                   v3);
      }
      hAlgorithm = 0LL;
    }
  }
  else
  {
    if ( (byte_1402338A2 & 1) != 0 )
    {
      LODWORD(v3) = result;
      result = McTemplateK0qq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                 &MICROSOFT_TCPIP_PROVIDER,
                 3,
                 v3);
    }
    phAlgorithm = 0LL;
  }
  return result;
}
