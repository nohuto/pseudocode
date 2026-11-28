/*
 * XREFs of IPSecInitializeCNGCipherAlgorithms @ 0x14026D02C
 * Callers:
 *     IPSecInitializeCryptoService @ 0x14026D16C (IPSecInitializeCryptoService.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 */

__int64 IPSecInitializeCNGCipherAlgorithms()
{
  __int64 v0; // rbx
  unsigned int i; // edi
  __int64 v2; // rsi
  const WCHAR *v3; // rdx
  BCRYPT_ALG_HANDLE *v4; // r14
  NTSTATUS Property; // eax
  __int64 v6; // rcx
  BCRYPT_ALG_HANDLE v7; // rcx
  const char *v8; // rdx
  __int64 v9; // rax
  ULONG pcbResult; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0LL;
  pcbResult = 0;
  for ( i = 1; i < 9; ++i )
  {
    v2 = 48LL * i;
    v3 = *(const WCHAR **)((char *)&unk_140229AC0 + v2);
    if ( v3 )
    {
      v4 = (BCRYPT_ALG_HANDLE *)((char *)&unk_140229AC0 + v2);
      if ( !*(_QWORD *)((char *)&unk_140229AC0 + v2 + 32) )
      {
        Property = BCryptOpenAlgorithmProvider(v4 + 4, v3, 0LL, 1u);
        if ( Property )
        {
          v8 = "BCryptOpenAlgorithmProvider";
LABEL_12:
          v9 = WfpReportSysErrorAsNtStatus(v6, (int)v8, Property);
          v0 = v9;
          if ( v9 )
            WfpReportErrorIPSec(v9, "IPSecInitializeCNGCipherAlgorithms", 1128LL);
          return v0;
        }
        Property = BCryptSetProperty(
                     v4[4],
                     L"ChainingMode",
                     *(PUCHAR *)((char *)&unk_140229AC0 + v2 + 8),
                     *(_DWORD *)((char *)&unk_140229AC0 + v2 + 16),
                     0);
        if ( Property )
        {
          v8 = "BCryptSetProperty";
          goto LABEL_12;
        }
        v7 = v4[4];
        pcbResult = 4;
        Property = BCryptGetProperty(v7, L"ObjectLength", (PUCHAR)&unk_140229AC0 + v2 + 40, 4u, &pcbResult, 0);
        if ( Property )
        {
          v8 = "BCryptGetProperty";
          goto LABEL_12;
        }
      }
    }
  }
  return v0;
}
