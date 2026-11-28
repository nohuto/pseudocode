/*
 * XREFs of BaseFormatObjectAttributes @ 0x180079870
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180078EE0 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     CreateSemaphoreW @ 0x180079320 (CreateSemaphoreW.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180079444 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     CreateWaitableTimerExW @ 0x1800CE210 (CreateWaitableTimerExW.c)
 *     CreatePrivateNamespaceW @ 0x1800F1400 (CreatePrivateNamespaceW.c)
 *     CreateFileMapping2 @ 0x18018E5D0 (CreateFileMapping2.c)
 * Callees:
 *     BasepGetNamedObjectDirectoryForToken @ 0x18007B450 (BasepGetNamedObjectDirectoryForToken.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BaseFormatObjectAttributes(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rbx
  __int64 v9; // r12
  int v10; // ebp
  __int64 v11; // r15
  void (__fastcall *v12)(__int64); // rax
  NTSTATUS NamedObjectDirectoryForToken; // r13d
  HANDLE v14; // rcx
  HANDLE v15; // [rsp+30h] [rbp-68h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-60h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-58h] BYREF
  _QWORD ThreadInformation[10]; // [rsp+48h] [rbp-50h] BYREF
  int v19; // [rsp+A8h] [rbp+10h]

  if ( a2 )
  {
    v9 = *(_QWORD *)(a2 + 8);
    v10 = *(_DWORD *)(a2 + 16) != 0 ? 2 : 0;
    if ( !a3 )
    {
      v11 = 0LL;
      goto LABEL_7;
    }
  }
  else
  {
    v7 = 0LL;
    if ( !a3 )
    {
LABEL_3:
      *a4 = v7;
      return 0LL;
    }
    v10 = 0;
    v9 = 0LL;
  }
  v11 = BaseNamedObjectDirectory;
  v15 = 0LL;
  TokenHandle = 0LL;
  ThreadInformation[0] = 0LL;
  Handle = 0LL;
  if ( BaseNamedObjectDirectory )
  {
LABEL_6:
    v10 |= 0x80u;
LABEL_7:
    v12 = (void (__fastcall *)(__int64))pfnAdjustObjectAttributesForPrivateNamespace;
    *(_DWORD *)a1 = 48;
    *(_QWORD *)(a1 + 8) = v11;
    *(_DWORD *)(a1 + 24) = v10;
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 32) = v9;
    *(_QWORD *)(a1 + 40) = 0LL;
    if ( v12 )
      v12(a1);
    v7 = a1;
    goto LABEL_3;
  }
  v11 = 0LL;
  v19 = 0;
  if ( NtCurrentTeb()->IsImpersonating )
  {
    NamedObjectDirectoryForToken = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 4u, 1u, &v15);
    if ( NamedObjectDirectoryForToken < 0 )
      goto LABEL_16;
    ThreadInformation[0] = 0LL;
    NamedObjectDirectoryForToken = NtSetInformationThread(
                                     (HANDLE)0xFFFFFFFFFFFFFFFELL,
                                     ThreadImpersonationToken,
                                     ThreadInformation,
                                     8u);
    if ( NamedObjectDirectoryForToken < 0 )
      goto LABEL_16;
    v19 = 1;
  }
  NamedObjectDirectoryForToken = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  if ( NamedObjectDirectoryForToken >= 0 )
  {
    NamedObjectDirectoryForToken = BasepGetNamedObjectDirectoryForToken(TokenHandle, (__int64)&Handle);
    if ( NamedObjectDirectoryForToken >= 0 )
    {
      if ( !_InterlockedCompareExchange64(&BaseNamedObjectDirectory, (signed __int64)Handle, 0LL) )
        Handle = 0LL;
      v11 = BaseNamedObjectDirectory;
    }
  }
LABEL_16:
  v14 = v15;
  if ( v15 )
  {
    if ( v19 )
    {
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &v15, 8u);
      v14 = v15;
    }
    NtClose(v14);
  }
  if ( TokenHandle )
    NtClose(TokenHandle);
  if ( Handle )
    NtClose(Handle);
  if ( NamedObjectDirectoryForToken >= 0 )
    goto LABEL_6;
  return (unsigned int)NamedObjectDirectoryForToken;
}
