/*
 * XREFs of ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x1801932B8
 * Callers:
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801925A0 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YAJPEBU_CERT_CONTEXT@@PEA_N@Z @ 0x180190F30 (-CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YAJPEBU_CERT_CONTEXT@@PEA_N@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::ValidateDllSignature(
        TemplateDownloadHelpers *this,
        unsigned __int16 *a2,
        bool *a3)
{
  char v4; // si
  LONG v5; // edi
  CRYPT_PROVIDER_DATA *v6; // rax
  CRYPT_PROVIDER_SGNR *ProvSignerFromChain; // rax
  CRYPT_PROVIDER_SGNR *v8; // rbx
  CRYPT_PROVIDER_CERT *ProvCertFromChain; // rax
  bool *v10; // r8
  const CERT_CONTEXT *pCert; // rcx
  const CERT_CHAIN_CONTEXT *pChainContext; // rdx
  _CERT_CONTEXT v14; // [rsp+20h] [rbp-99h] BYREF
  __int64 v15; // [rsp+48h] [rbp-71h]
  __int64 v16; // [rsp+50h] [rbp-69h]
  int v17; // [rsp+58h] [rbp-61h]
  int v18; // [rsp+5Ch] [rbp-5Dh]
  __int64 v19; // [rsp+60h] [rbp-59h]
  _QWORD *v20; // [rsp+68h] [rbp-51h]
  __int64 v21; // [rsp+70h] [rbp-49h]
  HANDLE hStateData; // [rsp+78h] [rbp-41h]
  __int64 v23; // [rsp+80h] [rbp-39h]
  __int64 v24; // [rsp+88h] [rbp-31h]
  __int64 v25; // [rsp+90h] [rbp-29h]
  _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+A0h] [rbp-19h] BYREF
  _QWORD v27[2]; // [rsp+B8h] [rbp-1h] BYREF
  __int128 v28; // [rsp+C8h] [rbp+Fh]
  GUID pgActionID; // [rsp+D8h] [rbp+1Fh] BYREF

  v27[1] = this;
  *(_BYTE *)a2 = 0;
  v25 = 0LL;
  v14.hCertStore = (HCERTSTORE)88;
  v19 = 1LL;
  v4 = 1;
  v21 = 1LL;
  v27[0] = 32LL;
  v20 = v27;
  pgActionID.Data1 = 11191659;
  *(_DWORD *)&pgActionID.Data2 = 298896708;
  *(_DWORD *)pgActionID.Data4 = -1073692020;
  *(_DWORD *)&pgActionID.Data4[4] = -292175281;
  v28 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 2;
  v18 = 1;
  hStateData = 0LL;
  v23 = 0LL;
  v24 = 4228LL;
  v5 = WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, &v14.hCertStore);
  if ( v5 >= 0 )
  {
    v6 = WTHelperProvDataFromStateData(hStateData);
    if ( v6 )
    {
      ProvSignerFromChain = WTHelperGetProvSignerFromChain(v6, 0, 0, 0);
      v8 = ProvSignerFromChain;
      if ( ProvSignerFromChain )
      {
        ProvCertFromChain = WTHelperGetProvCertFromChain(ProvSignerFromChain, 0);
        if ( ProvCertFromChain )
        {
          pCert = ProvCertFromChain->pCert;
          if ( pCert )
          {
            LOBYTE(v14.dwCertEncodingType) = 0;
            v5 = TemplateDownloadHelpers::CheckCertificateForTemplateDownloadEKU(pCert, &v14, v10);
            if ( v5 >= 0 )
            {
              pChainContext = v8->pChainContext;
              *(_QWORD *)&v14.cbCertEncoded = 0LL;
              v14.pbCertEncoded = (BYTE *)0x2000000000018LL;
              memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
              pPolicyStatus.cbSize = 24;
              if ( !CertVerifyCertificateChainPolicy(
                      (LPCSTR)7,
                      pChainContext,
                      (PCERT_CHAIN_POLICY_PARA)&v14.pbCertEncoded,
                      &pPolicyStatus)
                || pPolicyStatus.dwError
                || !LOBYTE(v14.dwCertEncodingType) )
              {
                v4 = 0;
              }
              *(_BYTE *)a2 = v4;
            }
          }
        }
      }
    }
  }
  LODWORD(v21) = 2;
  WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, &v14.hCertStore);
  return (unsigned int)v5;
}
