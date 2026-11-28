/*
 * XREFs of ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x180062608
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x180061F40 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x180063038 (-LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x180063188 (-GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRY.c)
 *     ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@PEAXU_FILETIME@@@Z @ 0x1800632DC (-ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEBU_CERT_CONTEXT@@P6AHPEBU1@@Z$1?CertFreeCertificateContext@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEBU1@PEBU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18014D830 (--1-$unique_storage@U-$resource_policy@PEBU_CERT_CONTEXT@@P6AHPEBU1@@Z$1-CertFreeCertificateCont.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?BCryptDestroyKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180151780 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-BCryptDestroyKey@@YAJ0@ZU-$integral_cons.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180177474 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CertCloseStoreNoParam@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180191A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CertCloseStoreNoParam@details@wil@@YAX0.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(__int64 *a1, __int64 LastError)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  int v8; // eax
  __int64 v9; // rax
  void (*v10)(void); // rax
  __int64 *v11; // rax
  __int64 v12; // rsi
  const struct _CRYPT_XML_KEY_INFO *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  PCCERT_CONTEXT CertificateContext; // rdi
  const char *v17; // r9
  struct _FILETIME v18; // r8
  int v19; // eax
  unsigned int v20; // r14d
  __int64 v21; // rcx
  const char *v22; // r9
  int v23; // eax
  int v24; // eax
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // [rsp+40h] [rbp-69h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+48h] [rbp-61h] BYREF
  HCERTSTORE hCertStore; // [rsp+50h] [rbp-59h] BYREF
  PCCERT_CONTEXT v32; // [rsp+58h] [rbp-51h] BYREF
  int v33; // [rsp+60h] [rbp-49h] BYREF
  __int64 v34; // [rsp+68h] [rbp-41h] BYREF
  __int64 v35; // [rsp+70h] [rbp-39h] BYREF
  __int64 v36; // [rsp+78h] [rbp-31h] BYREF
  int v37[2]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v38; // [rsp+88h] [rbp-21h]
  int v39; // [rsp+90h] [rbp-19h] BYREF
  int *v40; // [rsp+98h] [rbp-11h]
  int v41; // [rsp+A0h] [rbp-9h]
  __int64 *v42; // [rsp+A8h] [rbp-1h]
  char *v43; // [rsp+B0h] [rbp+7h]
  char v44; // [rsp+B8h] [rbp+Fh]
  __int64 v45; // [rsp+C0h] [rbp+17h] BYREF
  int v46; // [rsp+C8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180472CA0);
  if ( !qword_180472D80 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180472CA0);
  if ( !qword_180472D88 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180472CA0);
  if ( !qword_180472D90 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180472CA0);
  if ( !qword_180472D98 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180472CA0);
  if ( !qword_180472DA0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180472CA0);
  if ( !qword_180472DA8 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180472CA0);
  if ( !qword_180472DB0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  v33 = 1;
  v39 = 3;
  v40 = &v33;
  v41 = 4;
  v37[0] = 0;
  v4 = *a1;
  v37[1] = a1[1] - *a1;
  v38 = v4;
  v29 = 0LL;
  v42 = &v29;
  v43 = &byte_180472CA0;
  v44 = 1;
  if ( qword_180472D88 )
  {
    v5 = qword_180472D88(0LL, 0x10000000LL, &v39, 1LL, v37, &v29);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF8,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v5);
      if ( !v29 )
        return v6;
      if ( qword_180472D80 )
      {
        qword_180472D80();
        return v6;
      }
      _o_terminate(v29);
    }
    v34 = 0LL;
    if ( qword_180472D90 )
    {
      v8 = qword_180472D90(v29, &v34);
      v6 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFB,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)(unsigned int)v8);
        if ( !v29 )
          return v6;
        if ( qword_180472D80 )
        {
          qword_180472D80();
          return v6;
        }
        _o_terminate(v29);
      }
      v9 = v34;
      if ( *(_DWORD *)(v34 + 24) != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFC,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)0x8007000DLL);
        if ( !v29 )
          return 2147942413LL;
        v10 = (void (*)(void))qword_180472D80;
        if ( qword_180472D80 )
          goto LABEL_33;
        v9 = _o_terminate(v29);
      }
      v11 = *(__int64 **)(v9 + 32);
      v12 = *v11;
      v13 = *(const struct _CRYPT_XML_KEY_INFO **)(*v11 + 152);
      if ( v13 )
      {
LABEL_30:
        if ( v13->cKeyInfo )
        {
LABEL_36:
          hCertStore = 0LL;
          v14 = Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(v13, &hCertStore);
          v6 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x104,
              (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
              (const char *)(unsigned int)v14);
            __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&hCertStore);
            if ( !v29 )
              return v6;
            if ( qword_180472D80 )
            {
              qword_180472D80();
              return v6;
            }
            _o_terminate(v29);
          }
          v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 152) + 24LL) + 144LL);
          CertificateContext = CertCreateCertificateContext(1u, *(const BYTE **)(v15 + 16), *(_DWORD *)(v15 + 8));
          v32 = CertificateContext;
          if ( !CertificateContext )
          {
            LastError = (unsigned int)wil::details::in1diag3::Return_GetLastError(
                                        retaddr,
                                        (void *)0x10B,
                                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                                        v17);
            wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v32);
            __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&hCertStore);
            if ( !v29 )
              return (unsigned int)LastError;
            if ( qword_180472D80 )
            {
              qword_180472D80();
              return (unsigned int)LastError;
            }
            _o_terminate(v29);
          }
          v18 = (struct _FILETIME)LastError;
          LastError = (__int64)hCertStore;
          v19 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(
                  CertificateContext,
                  hCertStore,
                  v18);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10C,
              (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
              (const char *)(unsigned int)v19);
            CertFreeCertificateContext(CertificateContext);
            if ( LastError )
              CertCloseStore((HCERTSTORE)LastError, 0);
            if ( !v29 )
              return v20;
            if ( qword_180472D80 )
            {
              qword_180472D80();
              return v20;
            }
            _o_terminate(v29);
          }
          hKey = 0LL;
          if ( !CryptImportPublicKeyInfoEx2(
                  1u,
                  &CertificateContext->pCertInfo->SubjectPublicKeyInfo,
                  0x80000000,
                  0LL,
                  &hKey) )
          {
            v12 = (unsigned int)wil::details::in1diag3::Return_GetLastError(
                                  retaddr,
                                  (void *)0x115,
                                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                                  v22);
            if ( hKey )
              BCryptDestroyKey(hKey);
            CertFreeCertificateContext(CertificateContext);
            if ( LastError )
              CertCloseStore((HCERTSTORE)LastError, 0);
            if ( !v29 )
              return (unsigned int)v12;
            if ( qword_180472D80 )
            {
              qword_180472D80();
              return (unsigned int)v12;
            }
            _o_terminate(v29);
          }
          if ( qword_180472D98 )
          {
            v23 = qword_180472D98(*(_QWORD *)(v12 + 8), hKey, 0x10000000LL);
            v20 = v23;
            if ( v23 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x118,
                (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                (const char *)(unsigned int)v23);
              wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
              wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v32);
              __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&hCertStore);
              if ( !v29 )
                return v20;
              if ( qword_180472D80 )
              {
                qword_180472D80();
                return v20;
              }
              _o_terminate(v29);
            }
            v35 = 0LL;
            if ( qword_180472DA0 )
            {
              v24 = qword_180472DA0(*(_QWORD *)(v12 + 8), &v35);
              v20 = v24;
              if ( v24 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x11C,
                  (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  (const char *)(unsigned int)v24);
                wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
                wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v32);
                __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&hCertStore);
                if ( !v29 )
                  return v20;
                if ( qword_180472D80 )
                {
                  qword_180472D80();
                  return v20;
                }
                _o_terminate(v29);
              }
              v25 = v35;
              if ( *(_DWORD *)(v35 + 104) != 1 )
              {
                LastError = 2147944190LL;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x11D,
                  (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  (const char *)0x800706FELL);
                wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
                wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v32);
                __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&hCertStore);
                if ( !v29 )
                  return (unsigned int)LastError;
                if ( qword_180472D80 )
                {
                  qword_180472D80();
                  return (unsigned int)LastError;
                }
                v25 = _o_terminate(v29);
              }
              v36 = 0LL;
              v21 = **(_QWORD **)(v25 + 112);
              if ( qword_180472DA8 )
              {
                v26 = qword_180472DA8(*(_QWORD *)(v21 + 8), &v36);
                v20 = v26;
                if ( v26 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x124,
                    (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                    (const char *)(unsigned int)v26);
                  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
                  wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v32);
                  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&hCertStore);
                  if ( !v29 )
                    return v20;
                  if ( qword_180472D80 )
                  {
                    qword_180472D80();
                    return v20;
                  }
                  _o_terminate(v29);
                }
                v21 = *(_QWORD *)(v36 + 24);
                if ( v21 )
                {
                  v27 = -1LL;
                  do
                    ++v27;
                  while ( *(_WORD *)(v21 + 2 * v27) );
                  if ( v27 )
                  {
                    LastError = (unsigned int)wil::details::in1diag3::Return_Win32(
                                                retaddr,
                                                (void *)0x127,
                                                (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                                                (const char *)0x6FE);
                    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
                    wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v32);
                    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&hCertStore);
                    if ( !v29 )
                      return (unsigned int)LastError;
                    if ( qword_180472D80 )
                    {
                      qword_180472D80();
                      return (unsigned int)LastError;
                    }
                    _o_terminate(v29);
                  }
                }
                v45 = 0LL;
                v46 = 0;
                if ( qword_180472DB0 )
                {
                  v28 = qword_180472DB0(*(_QWORD *)(v12 + 8), &v45);
                  LODWORD(v12) = v28;
                  if ( v28 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x12B,
                      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                      (const char *)(unsigned int)v28);
                    if ( hKey )
                      BCryptDestroyKey(hKey);
                    CertFreeCertificateContext(CertificateContext);
                    if ( LastError )
                      CertCloseStore((HCERTSTORE)LastError, 0);
                    if ( !v29 )
                      return (unsigned int)v12;
                    if ( qword_180472D80 )
                    {
                      qword_180472D80();
                      return (unsigned int)v12;
                    }
                    _o_terminate(v29);
                  }
                  if ( HIDWORD(v45) )
                  {
                    if ( (v45 & 0x200000000LL) == 0 && (v45 & 0x100000000LL) == 0 )
                    {
                      LODWORD(LastError) = -2147467259;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x135,
                        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                        (const char *)0x80004005LL);
                      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
                      wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v32);
                      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&hCertStore);
                      if ( !v29 )
                        return (unsigned int)LastError;
                      if ( qword_180472D80 )
                      {
                        qword_180472D80();
                        return (unsigned int)LastError;
                      }
                      _o_terminate(v29);
                    }
                    LastError = (unsigned int)wil::details::in1diag3::Return_Win32(
                                                retaddr,
                                                (void *)0x132,
                                                (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                                                (const char *)0x6FE);
                    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
                    wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v32);
                    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&hCertStore);
                    if ( !v29 )
                      return (unsigned int)LastError;
                    if ( qword_180472D80 )
                    {
                      qword_180472D80();
                      return (unsigned int)LastError;
                    }
                    _o_terminate(v29);
                  }
                  if ( hKey )
                    BCryptDestroyKey(hKey);
                  CertFreeCertificateContext(CertificateContext);
                  if ( LastError )
                    CertCloseStore((HCERTSTORE)LastError, 0);
                  if ( !v29 )
                    return 0LL;
                  if ( qword_180472D80 )
                  {
                    qword_180472D80();
                    return 0LL;
                  }
                  _o_terminate(v29);
                }
              }
            }
          }
          _o_terminate(v21);
          goto LABEL_136;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x100,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)0x8007000DLL);
        if ( v29 )
        {
          v10 = (void (*)(void))qword_180472D80;
          if ( qword_180472D80 )
            goto LABEL_33;
          _o_terminate(v29);
          goto LABEL_36;
        }
        return 2147942413LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFF,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)0x8007000DLL);
      if ( !v29 )
        return 2147942413LL;
      v10 = (void (*)(void))qword_180472D80;
      if ( !qword_180472D80 )
      {
        _o_terminate(v29);
        goto LABEL_30;
      }
LABEL_33:
      v10();
      return 2147942413LL;
    }
  }
LABEL_136:
  _o_terminate(v4);
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xDA,
           (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
           (const char *)0x7F);
}
