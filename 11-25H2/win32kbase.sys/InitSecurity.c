/*
 * XREFs of InitSecurity
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     AllocAce
 *     CreateSecurityDescriptor
 *     GreDeleteFastMutex
 */

__int64 InitSecurity()
{
  PSID SeWorldSid; // rbp
  ULONG v1; // r14d
  __int64 v2; // rcx
  __int64 v3; // rax
  unsigned int v4; // edi
  void *v5; // rbx
  char *v6; // rax
  char *v7; // rsi
  void *v8; // rax
  char *v9; // rax
  char *v10; // rcx
  void *v12; // rax
  char *v13; // rax
  char *v14; // rax
  char *v15; // rbp
  _ACL *SecurityDescriptor; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  _DWORD *UserSessionState; // rax
  __int64 v24; // rdx
  _DWORD *v25; // rcx
  ULONG AceListLength; // [rsp+50h] [rbp+8h] BYREF

  SeWorldSid = SeExports->SeWorldSid;
  v1 = RtlLengthSid(SeWorldSid);
  v3 = Win32AllocPoolWithQuotaZInitImpl(v2, v1 + 8, 1702064981LL);
  v4 = 0;
  v5 = (void *)v3;
  if ( !v3 )
  {
    return 0LL;
  }
  *(_WORD *)(v3 + 2) = v1 + 8;
  AceListLength = v1 + 8;
  *(_WORD *)v3 = 3584;
  *(_DWORD *)(v3 + 4) = 983935;
  RtlCopySid(v1, (PSID)(v3 + 8), SeWorldSid);
  v6 = (char *)AllocAce(v5, 0, 14, 983935, SeExports->SeRestrictedSid, &AceListLength);
  v7 = v6;
  if ( !v6 )
  {
    goto LABEL_5;
  }
  v8 = (void *)AllocAce(v6, 0, 9, 0x10000000, SeExports->SeWorldSid, &AceListLength);
  v5 = v8;
  if ( !v8 )
  {
    goto LABEL_11;
  }
  v9 = (char *)AllocAce(v8, 0, 9, 0x10000000, SeExports->SeRestrictedSid, &AceListLength);
  v7 = v9;
  if ( !v9 )
  {
LABEL_5:
    v10 = (char *)v5;
LABEL_6:
    GreDeleteFastMutex(v10);
    return 0LL;
  }
  v12 = (void *)AllocAce(v9, 0, 0, 5, SeExports->SeAliasAdminsSid, &AceListLength);
  v5 = v12;
  if ( !v12 )
  {
    goto LABEL_11;
  }
  v13 = (char *)AllocAce(v12, 0, 0, 2, SeExports->SeWorldSid, &AceListLength);
  v7 = v13;
  if ( !v13 )
  {
    goto LABEL_5;
  }
  v14 = (char *)AllocAce(v13, 0, 0, 2, SeExports->SeRestrictedSid, &AceListLength);
  v15 = v14;
  if ( !v14 )
  {
LABEL_11:
    v10 = v7;
    goto LABEL_6;
  }
  SecurityDescriptor = CreateSecurityDescriptor(v14, AceListLength, 0);
  *(_QWORD *)(W32GetUserSessionState(v18, v17) + 51048) = SecurityDescriptor;
  GreDeleteFastMutex(v15);
  W32GetUserSessionState(v20, v19);
  UserSessionState = (_DWORD *)W32GetUserSessionState(v22, v21);
  v24 = 25LL;
  v25 = UserSessionState + 10944;
  do
  {
    *(v25 - 2) = 0x20000;
    *(v25 - 1) = 0x20000;
    *v25 = 0x20000;
    v25[1] = 2031616;
    v25 += 4;
    --v24;
  }
  while ( v24 );
  UserSessionState[10950] = 131079;
  UserSessionState[10951] = 135160;
  UserSessionState[10952] = 0x20000;
  UserSessionState[10953] = 2035711;
  UserSessionState[11038] = 131079;
  UserSessionState[11039] = 135160;
  UserSessionState[11040] = 0x20000;
  UserSessionState[11041] = 2035711;
  LOBYTE(v4) = *(_QWORD *)(W32GetUserSessionState(2035711LL, 135160LL) + 51048) != 0LL;
  return v4;
}
