/*
 * XREFs of RtlpTpWorkUnposted
 * Callers:
 *     RtlpTpWorkCallback
 *     RtlQueueWorkItem
 * Callees:
 *     LdrUnloadDll
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpDeleteData
 *     RtlReleaseActivationContext
 *     RtlTpETWCallbackDequeue
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 */

LOGICAL __fastcall RtlpTpWorkUnposted(__int64 a1, __int64 a2)
{
  _BYTE *v4; // rcx
  int v5; // eax
  char *v6; // rcx
  _RTL_SRWLOCK *v7; // rdx
  const void **v8; // rcx
  _ACTIVATION_CONTEXT *v9; // rcx
  void *v10; // rcx

  if ( RtlGetCurrentServiceSessionId() )
  {
    v4 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v4 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v4 )
  {
    RtlTpETWCallbackDequeue((__int64)v4, a1, *(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 96));
  }
  v5 = 0;
  if ( !a2 && (*(_BYTE *)(a1 + 48) & 0xC0) != 0 )
  {
    v5 = 2;
  }
  v6 = *(char **)(a1 + 32);
  if ( !v6 )
  {
    v6 = (char *)TppPoolpGlobalPool;
    if ( v5 )
    {
      v6 = (char *)TppPoolpSerializedPool;
    }
  }
  if ( v6 == (char *)TppPoolpGlobalPool )
  {
    v7 = &TppPoolpGlobalPoolLock;
    v8 = (const void **)&TppPoolpGlobalPool;
LABEL_16:
    TppPoolpDereferenceGlobalPool(v8, v7);
    goto LABEL_17;
  }
  if ( v6 == TppPoolpSerializedPool )
  {
    v7 = &TppPoolpSerializedPoolLock;
    v8 = (const void **)&TppPoolpSerializedPool;
    goto LABEL_16;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6, 0xFFFFFFFF) == 1 )
  {
    TppPoolpFree(v6);
  }
LABEL_17:
  RtlpTpDeleteData((void **)(a1 + 40));
  v9 = *(_ACTIVATION_CONTEXT **)(a1 + 72);
  if ( v9 != (_ACTIVATION_CONTEXT *)-1LL )
  {
    RtlReleaseActivationContext(v9);
  }
  v10 = *(void **)(a1 + 80);
  if ( v10 )
  {
    LdrUnloadDll(v10);
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
