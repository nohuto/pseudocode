/*
 * XREFs of BaseGetNamedObjectDirectory @ 0x18007B140
 * Callers:
 *     CreateEventExW @ 0x180025BA0 (CreateEventExW.c)
 *     CreateEventW @ 0x180026310 (CreateEventW.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     CreateSemaphoreExW @ 0x180078D10 (CreateSemaphoreExW.c)
 *     CreateEventExA @ 0x180079BB0 (CreateEventExA.c)
 *     CreateDBWinMutex @ 0x180079EA0 (CreateDBWinMutex.c)
 *     OpenFileMappingW @ 0x18007A800 (OpenFileMappingW.c)
 *     CreateMutexExW @ 0x18007A980 (CreateMutexExW.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18007AB38 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     CreateMutexW @ 0x18007AE90 (CreateMutexW.c)
 *     OpenSemaphoreW @ 0x18007B030 (OpenSemaphoreW.c)
 *     CreateFileMappingNumaW @ 0x1800A3B90 (CreateFileMappingNumaW.c)
 *     CreateFileMappingW @ 0x1800C18E0 (CreateFileMappingW.c)
 *     OpenWaitableTimerW @ 0x18010FBB0 (OpenWaitableTimerW.c)
 * Callees:
 *     BasepGetNamedObjectDirectoryForToken @ 0x18007B450 (BasepGetNamedObjectDirectoryForToken.c)
 */

__int64 __fastcall BaseGetNamedObjectDirectory(_QWORD *a1)
{
  int v3; // esi
  NTSTATUS NamedObjectDirectoryForToken; // edi
  HANDLE v5; // rcx
  HANDLE v6; // [rsp+60h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp+18h] BYREF
  __int64 ThreadInformation; // [rsp+78h] [rbp+20h] BYREF

  ThreadInformation = 0LL;
  if ( !a1 )
    return 3221225485LL;
  if ( BaseNamedObjectDirectory )
  {
    *a1 = BaseNamedObjectDirectory;
    return 0LL;
  }
  *a1 = 0LL;
  Handle = 0LL;
  TokenHandle = 0LL;
  v6 = 0LL;
  v3 = 0;
  if ( !NtCurrentTeb()->IsImpersonating )
    goto LABEL_6;
  NamedObjectDirectoryForToken = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 4u, 1u, &v6);
  if ( NamedObjectDirectoryForToken >= 0 )
  {
    ThreadInformation = 0LL;
    NamedObjectDirectoryForToken = NtSetInformationThread(
                                     (HANDLE)0xFFFFFFFFFFFFFFFELL,
                                     ThreadImpersonationToken,
                                     &ThreadInformation,
                                     8u);
    if ( NamedObjectDirectoryForToken >= 0 )
    {
      v3 = 1;
LABEL_6:
      NamedObjectDirectoryForToken = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
      if ( NamedObjectDirectoryForToken >= 0 )
      {
        NamedObjectDirectoryForToken = BasepGetNamedObjectDirectoryForToken(TokenHandle, (__int64)&Handle);
        if ( NamedObjectDirectoryForToken >= 0 )
        {
          if ( !_InterlockedCompareExchange64(&BaseNamedObjectDirectory, (signed __int64)Handle, 0LL) )
            Handle = 0LL;
          *a1 = BaseNamedObjectDirectory;
        }
      }
    }
  }
  v5 = v6;
  if ( v6 )
  {
    if ( v3 )
    {
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &v6, 8u);
      v5 = v6;
    }
    NtClose(v5);
  }
  if ( TokenHandle )
    NtClose(TokenHandle);
  if ( Handle )
    NtClose(Handle);
  return (unsigned int)NamedObjectDirectoryForToken;
}
