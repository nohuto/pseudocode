/*
 * XREFs of IPSecInitalizeCNGAuthAlgorithms
 * Callers:
 *     IPSecInitializeCryptoService
 * Callees:
 *     wcscmp_0
 *     WfpCreateLookasideListSimple
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 IPSecInitalizeCNGAuthAlgorithms()
{
  __int64 v0; // rbx
  __int64 i; // rsi
  __int64 v2; // rdi
  const WCHAR *v3; // rbp
  wchar_t **v4; // r14
  int v5; // eax
  NTSTATUS Property; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  __int64 v9; // rax
  ULONG pcbResult; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0LL;
  pcbResult = 0;
  for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
  {
    v2 = 24 * i;
    v3 = (&off_140229640)[24 * i];
    if ( v3 )
    {
      v4 = &(&off_140229640)[v2];
      if ( !(&off_140229640)[v2 + 1] )
      {
        v5 = wcscmp_0((&off_140229640)[24 * i], L"AES-GMAC");
        Property = BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)v4 + 2, v3, 0LL, v5 != 0 ? 9 : 1);
        if ( Property )
        {
          v8 = "BCryptOpenAlgorithmProvider";
LABEL_12:
          v9 = WfpReportSysErrorAsNtStatus(v7, v8, Property);
          v0 = v9;
          if ( v9 )
          {
            WfpReportErrorIPSec(v9, "IPSecInitalizeCNGAuthAlgorithms", 1220LL);
          }
          return v0;
        }
        Property = BCryptGetProperty(
                     v4[2],
                     L"HashDigestLength",
                     (PUCHAR)&off_140229640 + v2 * 8 + 24,
                     4u,
                     &pcbResult,
                     0);
        if ( Property
          || (Property = BCryptGetProperty(
                           v4[2],
                           L"ObjectLength",
                           (PUCHAR)&off_140229640 + 8 * v2 + 28,
                           4u,
                           &pcbResult,
                           0)) != 0 )
        {
          v8 = "BCryptGetProperty";
          goto LABEL_12;
        }
        WfpCreateLookasideListSimple(
          (_NPAGED_LOOKASIDE_LIST *)&(&off_140229640)[v2 + 4],
          *((unsigned int *)&off_140229640 + 2 * v2 + 7),
          'OaHI');
      }
    }
  }
  return v0;
}
