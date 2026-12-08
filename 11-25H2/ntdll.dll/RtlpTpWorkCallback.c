/*
 * XREFs of RtlpTpWorkCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrUnloadDll
 *     NtSetInformationThread
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     RtlpTpImpersonate
 *     RtlpTpWorkUnposted
 *     RtlReleaseActivationContext
 *     RtlSetThreadSubProcessTag
 *     RtlTpETWCallbackDequeue
 *     TpCallbackMayRunLong
 *     TpDereferenceGlobalPool
 *     TppCompleteThreadData
 *     TpPoolReferenceExistingGlobalPool
 */

void __fastcall RtlpTpWorkCallback(PTP_CALLBACK_INSTANCE Instance, __int64 a2)
{
  __int64 v4; // r15
  _BYTE *v5; // r13
  _BYTE *v6; // rcx
  _TP_POOL *v7; // rax
  __int64 v8; // rcx
  void (*v9)(PRTL_SRWLOCK); // r12
  _ACTIVATION_CONTEXT *v10; // rdi
  void *v11; // r14
  void *v12; // rsi
  _BYTE *v13; // rcx
  void *SubProcessTag; // rdx
  _QWORD *ThreadPoolData; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  _QWORD ThreadInformation[4]; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v20; // [rsp+60h] [rbp-78h]
  __int128 v21; // [rsp+70h] [rbp-68h]
  __int128 v22; // [rsp+80h] [rbp-58h]
  __int64 v23; // [rsp+90h] [rbp-48h]
  PRTL_SRWLOCK SRWLock; // [rsp+E8h] [rbp+10h]
  void (**v25)(PRTL_SRWLOCK); // [rsp+F0h] [rbp+18h]

  v19[0] = 72LL;
  v19[1] = 1LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v4 = 0LL;
  v5 = (_BYTE *)(&SharedUserData + 902);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v6 )
  {
    RtlTpETWCallbackDequeue((__int64)v6, a2, *(_QWORD *)(a2 + 56), *(_QWORD *)(a2 + 64), *(_QWORD *)(a2 + 96));
  }
  if ( (*(_DWORD *)(a2 + 48) & 0xD0) == 0x10 )
  {
    v7 = *(_TP_POOL **)(a2 + 32);
    if ( !v7 )
    {
      v7 = (_TP_POOL *)TpPoolReferenceExistingGlobalPool();
      v4 = (__int64)v7;
    }
    Instance->Pool = v7;
    TpCallbackMayRunLong(Instance);
  }
  v8 = *(_QWORD *)(a2 + 40);
  if ( v8 )
  {
    RtlpTpImpersonate(v8);
  }
  v9 = *(void (**)(PRTL_SRWLOCK))(a2 + 56);
  SRWLock = *(PRTL_SRWLOCK *)(a2 + 64);
  v10 = *(_ACTIVATION_CONTEXT **)(a2 + 72);
  ThreadInformation[1] = v10;
  v11 = *(void **)(a2 + 80);
  ThreadInformation[2] = v11;
  v12 = *(void **)(a2 + 96);
  ThreadInformation[3] = v12;
  if ( v12 )
  {
    RtlSetThreadSubProcessTag(v12);
  }
  NtCurrentTeb()->ActivityId = *(_GUID *)(a2 + 104);
  if ( v10 != (_ACTIVATION_CONTEXT *)-1LL )
  {
    *(_QWORD *)(a2 + 72) = -1LL;
  }
  if ( v11 )
  {
    *(_QWORD *)(a2 + 80) = 0LL;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 88), 0xFFFFFFFF) == 1 )
  {
    RtlpTpWorkUnposted(a2, *(_QWORD *)(a2 + 32));
  }
  if ( v10 != (_ACTIVATION_CONTEXT *)-1LL )
  {
    RtlActivateActivationContextUnsafeFast((PTP_CALLBACK_INSTANCE)v19, (__int64)v10);
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v13 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v13 )
  {
    RtlpTpETWCallbackStart(0LL, a2, (__int64)v9, (__int64)SRWLock, (__int64)v12);
  }
  SubProcessTag = NtCurrentTeb()->SubProcessTag;
  ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
  if ( ThreadPoolData )
  {
    ++ThreadPoolData[2];
    v16 = ((unsigned __int8)*((_DWORD *)ThreadPoolData + 3) - 1) & 1;
    *((_DWORD *)ThreadPoolData + 3) = v16;
    v17 = (unsigned int)v16;
    v16 *= 32LL;
    v25 = (void (**)(PRTL_SRWLOCK))((char *)ThreadPoolData + v16 + 32);
    *v25 = v9;
    *(_QWORD *)((char *)ThreadPoolData + v16 + 40) = SRWLock;
    *(_QWORD *)((char *)ThreadPoolData + v16 + 48) = SubProcessTag;
    ThreadPoolData[4 * v17 + 7] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  }
  else
  {
    v25 = 0LL;
  }
  if ( v9 == RtlAcquireSRWLockShared )
  {
    RtlAcquireSRWLockShared(SRWLock);
  }
  else if ( v9 == RtlAcquireSRWLockExclusive )
  {
    RtlAcquireSRWLockExclusive(SRWLock);
  }
  else
  {
    ((void (__fastcall *)(PRTL_SRWLOCK))v9)(SRWLock);
  }
  if ( v10 != (_ACTIVATION_CONTEXT *)-1LL )
  {
    RtlDeactivateActivationContextUnsafeFast((__int64)v19);
    RtlReleaseActivationContext(v10);
  }
  if ( v11 )
  {
    LdrUnloadDll(v11);
  }
  if ( NtCurrentTeb()->IsImpersonating )
  {
    ThreadInformation[0] = 0LL;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, ThreadInformation, 8u);
  }
  if ( v4 )
  {
    TpDereferenceGlobalPool(v4);
  }
  if ( v12 )
  {
    RtlSetThreadSubProcessTag(0LL);
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v5 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  if ( *v5 )
  {
    RtlpTpETWCallbackStop(0LL, a2, (__int64)v9, (__int64)SRWLock, (__int64)v12);
  }
  TppCompleteThreadData((__int64)v25);
}
