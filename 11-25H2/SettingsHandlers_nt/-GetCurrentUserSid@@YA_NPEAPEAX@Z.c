/*
 * XREFs of ?GetCurrentUserSid@@YA_NPEAPEAX@Z @ 0x1802B5910
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802B5C90 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall GetCurrentUserSid(void **a1)
{
  HANDLE CurrentProcess; // rax
  HANDLE v3; // rcx
  PSID *v4; // rax
  PSID *v5; // rbx
  PSID v6; // rsi
  DWORD LengthSid; // r14d
  HLOCAL v8; // rax
  DWORD TokenInformationLength; // [rsp+58h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF

  TokenInformationLength = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    return 0;
  GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( GetLastError() != 122 )
    goto LABEL_3;
  v4 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
  v3 = TokenHandle;
  v5 = v4;
  if ( !v4 )
    goto LABEL_4;
  if ( !GetTokenInformation(TokenHandle, TokenUser, v4, TokenInformationLength, &TokenInformationLength) )
  {
    LocalFree(v5);
LABEL_3:
    v3 = TokenHandle;
LABEL_4:
    CloseHandle(v3);
    return 0;
  }
  CloseHandle(TokenHandle);
  v6 = *v5;
  LengthSid = GetLengthSid(*v5);
  v8 = LocalAlloc(0x40u, LengthSid);
  *a1 = v8;
  if ( v8 && CopySid(LengthSid, v8, v6) )
  {
    LocalFree(v5);
    return 1;
  }
  LocalFree(*a1);
  *a1 = 0LL;
  LocalFree(v5);
  return 0;
}
