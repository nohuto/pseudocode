/*
 * XREFs of ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z
 * Callers:
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z
 *     SHGetUserSid
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z
 */

int __fastcall SHQueryToken<_TOKEN_USER>(void *a1, __int64 a2, DWORD a3, _QWORD *a4)
{
  int result; // eax
  HANDLE v6; // r14
  void *v7; // rdi
  signed int v8; // ebx
  signed int LastError; // eax
  void *v10; // rcx
  int v11; // eax
  LPVOID TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  TokenInformationLength = a3;
  TokenInformation = a1;
  *a4 = 0LL;
  TokenHandle = 0LL;
  result = SHOpenEffectiveToken((__int64)a1, a2, &TokenHandle);
  if ( result < 0 )
  {
    return result;
  }
  v6 = TokenHandle;
  TokenInformationLength = 2048;
  TokenInformation = LocalAlloc(0x40u, 0x800uLL);
  v7 = TokenInformation;
  if ( !TokenInformation )
  {
    v8 = -2147024882;
    goto LABEL_5;
  }
  v8 = 0;
  if ( !GetTokenInformation(v6, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError == 122 )
    {
      LocalFree(v7);
      v11 = CTLocalAllocPolicy::Alloc(v10, 64, TokenInformationLength, &TokenInformation);
      v7 = TokenInformation;
      v8 = v11;
      if ( v11 < 0 )
      {
        goto LABEL_11;
      }
      if ( GetTokenInformation(v6, TokenUser, TokenInformation, TokenInformationLength, &TokenInformationLength) )
      {
        goto LABEL_4;
      }
      LastError = GetLastError();
      v8 = LastError;
    }
    if ( LastError > 0 )
    {
      v8 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v8 >= 0 )
    {
      goto LABEL_4;
    }
LABEL_11:
    LocalFree(v7);
    goto LABEL_5;
  }
LABEL_4:
  *a4 = v7;
LABEL_5:
  if ( TokenHandle )
  {
    CloseHandle(TokenHandle);
  }
  return v8;
}
