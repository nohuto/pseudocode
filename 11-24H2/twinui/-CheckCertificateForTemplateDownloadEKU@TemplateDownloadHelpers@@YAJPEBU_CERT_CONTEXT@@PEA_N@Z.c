/*
 * XREFs of ?CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YAJPEBU_CERT_CONTEXT@@PEA_N@Z @ 0x1801918C0
 * Callers:
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x180193C48 (-ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     strcmp_0 @ 0x1803B62B4 (strcmp_0.c)
 */

__int64 __fastcall TemplateDownloadHelpers::CheckCertificateForTemplateDownloadEKU(
        PCCERT_CONTEXT pCertContext,
        const struct _CERT_CONTEXT *a2,
        bool *a3)
{
  signed int Error; // ebx
  struct _CTL_USAGE *v6; // rax
  struct _CTL_USAGE *v7; // rdi
  const char **rgpszUsageIdentifier; // rax
  const char *v9; // rbp
  const char **v10; // rsi
  SIZE_T cb; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(cb) = 0;
  LOBYTE(a2->dwCertEncodingType) = 0;
  if ( CertGetEnhancedKeyUsage(pCertContext, 0, 0LL, (DWORD *)&cb) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  v6 = (struct _CTL_USAGE *)CoTaskMemAlloc((unsigned int)cb);
  v7 = v6;
  if ( v6 )
  {
    if ( CertGetEnhancedKeyUsage(pCertContext, 0, v6, (DWORD *)&cb) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_14:
        CoTaskMemFree(v7);
        return (unsigned int)Error;
      }
    }
    if ( v7->cUsageIdentifier == 2 )
    {
      if ( (rgpszUsageIdentifier = (const char **)v7->rgpszUsageIdentifier,
            v9 = *rgpszUsageIdentifier,
            v10 = rgpszUsageIdentifier + 1,
            !strcmp_0(*rgpszUsageIdentifier, "1.3.6.1.4.1.311.76.14.1"))
        && !strcmp_0(*v10, "1.3.6.1.5.5.7.3.3")
        || !strcmp_0(v9, "1.3.6.1.5.5.7.3.3") && !strcmp_0(*v10, "1.3.6.1.4.1.311.76.14.1") )
      {
        LOBYTE(a2->dwCertEncodingType) = 1;
      }
    }
    goto LABEL_14;
  }
  return (unsigned int)Error;
}
