/*
 * XREFs of WfpAlepCreateTokenFromLogonId @ 0x140115944
 * Callers:
 *     WfpAleCreateTokenFromLogonId @ 0x1401158DC (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleTokenCreationWorkQueueRoutine @ 0x140169950 (WfpAleTokenCreationWorkQueueRoutine.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpReportSysErrorAsWinError @ 0x140115CB4 (WfpReportSysErrorAsWinError.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepCreateTokenFromLogonId(__int64 a1, void **a2)
{
  __int64 v3; // rbx
  char v4; // r15
  char v5; // r14
  struct _SecHandle *p_phNewContext; // rsi
  struct _SecHandle *p_phContext; // rdi
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int pfContextAttr; // [rsp+60h] [rbp-A0h] BYREF
  SECURITY_INTEGER ptsExpiry; // [rsp+68h] [rbp-98h] BYREF
  PVOID v13[2]; // [rsp+70h] [rbp-90h] BYREF
  PVOID pvContextBuffer[2]; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING pPackage; // [rsp+90h] [rbp-70h] BYREF
  struct _SecBufferDesc v16; // [rsp+A0h] [rbp-60h] BYREF
  struct _SecBufferDesc pInput; // [rsp+B0h] [rbp-50h] BYREF
  __int64 pvLogonId; // [rsp+C0h] [rbp-40h] BYREF
  struct _SecHandle phContext; // [rsp+C8h] [rbp-38h] BYREF
  struct _SecHandle v20; // [rsp+D8h] [rbp-28h] BYREF
  struct _SecHandle phCredential; // [rsp+E8h] [rbp-18h] BYREF
  struct _SecHandle phNewContext; // [rsp+F8h] [rbp-8h] BYREF

  pvLogonId = a1;
  *(_QWORD *)&pPackage.Length = 655368LL;
  pfContextAttr = 0;
  ptsExpiry.QuadPart = 0LL;
  pPackage.Buffer = (PWCH)L"NTLM";
  pInput.cBuffers = 1;
  v16.cBuffers = 1;
  pInput.pBuffers = (PSecBuffer)pvContextBuffer;
  pInput.ulVersion = 0;
  v16.pBuffers = (PSecBuffer)v13;
  v16.ulVersion = 0;
  v3 = 0LL;
  v4 = 0;
  *(_OWORD *)pvContextBuffer = 0LL;
  v5 = 0;
  *(_OWORD *)v13 = 0LL;
  p_phNewContext = 0LL;
  phCredential = 0LL;
  p_phContext = 0LL;
  HIDWORD(pvContextBuffer[0]) = 2;
  v20 = 0LL;
  HIDWORD(v13[0]) = 2;
  phNewContext = 0LL;
  phContext = 0LL;
  v8 = AcquireCredentialsHandleW(0LL, &pPackage, 2u, &pvLogonId, 0LL, 0LL, 0LL, &phCredential, &ptsExpiry);
  if ( !v8 )
  {
    v4 = 1;
    v8 = AcquireCredentialsHandleW(0LL, &pPackage, 1u, 0LL, 0LL, 0LL, 0LL, &v20, &ptsExpiry);
    if ( !v8 )
    {
      v5 = 1;
      while ( 1 )
      {
        if ( pvContextBuffer[1] )
        {
          FreeContextBuffer(pvContextBuffer[1]);
          LODWORD(pvContextBuffer[0]) = 0;
          pvContextBuffer[1] = 0LL;
        }
        v8 = InitializeSecurityContextW(
               &phCredential,
               p_phNewContext,
               0LL,
               0x100u,
               0,
               0x10u,
               (PSecBufferDesc)((unsigned __int64)&v16 & -(__int64)(v13[1] != 0LL)),
               0,
               &phNewContext,
               &pInput,
               &pfContextAttr,
               &ptsExpiry);
        if ( v8 )
        {
          if ( v8 != 590610 )
            break;
        }
        p_phNewContext = &phNewContext;
        if ( v13[1] )
        {
          FreeContextBuffer(v13[1]);
          LODWORD(v13[0]) = 0;
          v13[1] = 0LL;
        }
        v8 = AcceptSecurityContext(
               &v20,
               p_phContext,
               &pInput,
               0x100u,
               0x10u,
               &phContext,
               &v16,
               &pfContextAttr,
               &ptsExpiry);
        if ( v8 )
        {
          if ( v8 != 590610 )
            break;
        }
        p_phContext = &phContext;
        if ( v8 != 590610 )
        {
          v8 = QuerySecurityContextToken(&phContext, a2);
          if ( !v8 )
            goto LABEL_15;
          break;
        }
      }
    }
  }
  v3 = WfpReportSysErrorAsWinError(v9, "WfpAlepCreateTokenFromLogonId", v8);
LABEL_15:
  if ( v13[1] )
    FreeContextBuffer(v13[1]);
  if ( pvContextBuffer[1] )
    FreeContextBuffer(pvContextBuffer[1]);
  if ( p_phContext )
    DeleteSecurityContext(p_phContext);
  if ( p_phNewContext )
    DeleteSecurityContext(p_phNewContext);
  if ( v5 )
    FreeCredentialsHandle(&v20);
  if ( v4 )
    FreeCredentialsHandle(&phCredential);
  if ( v3 )
    WfpReportError(v3, (int)"WfpAlepCreateTokenFromLogonId");
  return v3;
}
