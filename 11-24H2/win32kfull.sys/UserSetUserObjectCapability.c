/*
 * XREFs of ?UserSetUserObjectCapability@@YA_NPEAXK0_N@Z
 * Callers:
 *     NtUserSetUserObjectCapability
 * Callees:
 *     ?AddCapabilityToDescriptor@@YA_NPEAXK0@Z
 *     ?RemoveCapabilityFromDescriptor@@YA_NPEAXK0@Z
 */

char __fastcall UserSetUserObjectCapability(void *a1, ACCESS_MASK a2, void *a3, char a4)
{
  __int64 v5; // rdi
  __int64 UserSessionState; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v17; // rdx
  void *v18; // rcx

  v5 = (unsigned __int16)a1;
  UserSessionState = W32GetUserSessionState(a1);
  v10 = W32GetUserSessionState(v9);
  v11 = *(_QWORD *)(UserSessionState + 21072);
  v12 = (unsigned int)(*(_DWORD *)(v10 + 21080) * v5);
  v14 = *(_QWORD *)(W32GetUserSessionState(v13) + 21016) + 40 * v5;
  if ( !(unsigned __int16)*(_DWORD *)(W32GetUserSessionState(v15) + 16LL * *(unsigned __int8 *)(v12 + v11 + 24) + 43780) )
  {
    return 1;
  }
  if ( !*(_QWORD *)(v14 + 24) )
  {
    if ( a4 || !(unsigned int)HMAllocateObjectSecurity(v14, *(unsigned __int8 *)(v12 + v11 + 24)) )
    {
      return 0;
    }
    LOBYTE(v17) = *(_BYTE *)(v12 + v11 + 24);
    if ( !(unsigned int)HMInitializeObjectSecurity(v14, v17) )
    {
      Win32FreePool(*(void **)(v14 + 24));
      *(_QWORD *)(v14 + 24) = 0LL;
      return 0;
    }
    *(_BYTE *)(v12 + v11 + 25) |= 4u;
  }
  v18 = *(void **)(v14 + 24);
  if ( a4 )
  {
    return RemoveCapabilityFromDescriptor(v18, a2, a3);
  }
  else
  {
    return AddCapabilityToDescriptor(v18, a2, a3);
  }
}
