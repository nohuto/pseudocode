/*
 * XREFs of CompareClientSidToLoggedOnUserSid @ 0x1400A430C
 * Callers:
 *     WlSecureDesktopGenericRequestHandler @ 0x1400A448C (WlSecureDesktopGenericRequestHandler.c)
 *     WlSecureDesktoprSimulateSAS @ 0x1400A49C0 (WlSecureDesktoprSimulateSAS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareClientSidToLoggedOnUserSid(int a1)
{
  NTSTATUS v2; // ebx
  ULONG v3; // ebx
  HANDLE ProcessHeap; // rax
  PSID *v5; // rdi
  HANDLE v6; // rax
  ULONG TokenInformationLength; // [rsp+58h] [rbp+28h] BYREF
  int TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+38h] BYREF

  TokenHandle = 0LL;
  TokenInformation = 0;
  v2 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
  if ( v2 >= 0 )
  {
    TokenInformationLength = 0;
    if ( NtQueryInformationToken(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) != -1073741789 )
      goto LABEL_12;
    v3 = TokenInformationLength;
    ProcessHeap = GetProcessHeap();
    v5 = (PSID *)HeapAlloc(ProcessHeap, 0, v3);
    if ( v5 )
    {
      v2 = NtQueryInformationToken(TokenHandle, TokenUser, v5, TokenInformationLength, &TokenInformationLength);
      if ( v2 >= 0 )
        v2 = !EqualSid(SecureDesktopLoggedOnUserSid, *v5) ? 0xC0000022 : 0;
      v6 = GetProcessHeap();
      HeapFree(v6, 0, v5);
    }
    else
    {
      v2 = -1073741801;
    }
    if ( a1 )
    {
      if ( v2 >= 0 )
      {
        TokenInformationLength = 4;
        v2 = NtQueryInformationToken(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &TokenInformationLength);
        if ( v2 >= 0 && !TokenInformation )
LABEL_12:
          v2 = -1073741790;
      }
    }
    NtClose(TokenHandle);
  }
  return (unsigned int)v2;
}
