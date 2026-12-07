/*
 * XREFs of RtlpRemoveUserSubFromNameSub
 * Callers:
 *     RtlUnsubscribeWnfStateChangeNotification
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtSubscribeWnfStateChange
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlpDereferenceWnfNameSubscription
 *     RtlpDereferenceWnfUserSubscription
 *     RtlpWnfETWEventUnsubscribe
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpRemoveUserSubFromNameSub(char *BaseAddress, __int64 a2, _DWORD *a3)
{
  _RTL_SRWLOCK *v5; // rcx
  _BYTE *v7; // rcx
  _DWORD *v8; // rcx
  unsigned int v9; // edx
  int v10; // eax
  ULONG v11; // r8d
  _DWORD *v12; // rdx
  unsigned int i; // ecx
  unsigned __int32 v14; // edi
  NTSTATUS v15; // eax
  unsigned __int64 SubscriptionId; // [rsp+50h] [rbp+8h] BYREF
  void (__fastcall *v18)(__int64); // [rsp+58h] [rbp+10h] BYREF
  __int64 v19; // [rsp+60h] [rbp+18h] BYREF

  SubscriptionId = 0LL;
  v18 = 0LL;
  v5 = (_RTL_SRWLOCK *)(qword_1801D3280 + 8);
  v19 = 0LL;
  *a3 = 0;
  RtlAcquireSRWLockExclusive(v5);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 8);
  if ( *(_DWORD *)(a2 + 76) )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 8);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(qword_1801D3280 + 8));
    return 3221225473LL;
  }
  else
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v7 = (char *)NtCurrentPeb()->SharedData + 564;
    }
    else
    {
      v7 = (_BYTE *)(&SharedUserData + 910);
    }
    if ( *v7 )
    {
      RtlpWnfETWEventUnsubscribe(
        *((_QWORD *)BaseAddress + 2),
        a2,
        (__int64)BaseAddress,
        *((_DWORD *)BaseAddress + 22),
        *(_QWORD *)(a2 + 40),
        *(_DWORD *)(a2 + 72));
    }
    v8 = BaseAddress + 104;
    v9 = 0;
    *(_DWORD *)(a2 + 76) = 1;
    *a3 = 1;
    do
    {
      v10 = *(_DWORD *)(a2 + 72);
      if ( _bittest(&v10, v9) )
      {
        --*v8;
      }
      ++v9;
      ++v8;
    }
    while ( v9 < 5 );
    v11 = 0;
    v12 = BaseAddress + 104;
    for ( i = 0; i < 5; ++i )
    {
      if ( *v12 )
      {
        v11 |= 1 << i;
      }
      ++v12;
    }
    --*((_DWORD *)BaseAddress + 24);
    if ( (*(_BYTE *)(a2 + 68) & 4) != 0 )
    {
      --*((_DWORD *)BaseAddress + 25);
    }
    v14 = 0;
    if ( *((_QWORD *)BaseAddress + 1) )
    {
      v15 = NtSubscribeWnfStateChange(
              (PCWNF_STATE_NAME)BaseAddress + 2,
              *((_DWORD *)BaseAddress + 6),
              v11,
              &SubscriptionId);
      v14 = v15;
      if ( v15 < 0 )
      {
        if ( v15 == STATUS_TOO_LATE || v15 == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          v14 = 0;
        }
      }
      else
      {
        *((_QWORD *)BaseAddress + 1) = SubscriptionId;
      }
    }
    RtlpDereferenceWnfUserSubscription((volatile signed __int64 *)a2, &v18, &v19);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 8);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(qword_1801D3280 + 8));
    if ( v18 )
    {
      v18(v19);
    }
    RtlpDereferenceWnfNameSubscription(BaseAddress);
    return v14;
  }
}
