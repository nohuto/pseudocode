/*
 * XREFs of EQoSPolicyUDPPartialMatch @ 0x14011068C
 * Callers:
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x14004F4D0 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x14004B88C (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x14004C5C4 (EQoSpPolicyUDPPartialMatchByType.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     EQoSDereferenceQoSProfile @ 0x1400A7430 (EQoSDereferenceQoSProfile.c)
 */

void __fastcall EQoSPolicyUDPPartialMatch(__int64 a1, char a2, __int64 a3)
{
  bool v3; // zf
  __int64 v7; // r8
  __int64 v8; // rax
  volatile signed __int32 *v9; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 48) == 0LL;
  NewIrql = 0;
  if ( v3 || !*(_QWORD *)(a1 + 56) || *(_DWORD *)(a1 + 28) != 17 || (*(_BYTE *)a1 & 4) == 0 )
  {
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_DWORD *)(a3 + 24) = EQoSPolicyEpoch;
    return;
  }
  if ( a2 )
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&EQoSPolicyTableListLock);
  else
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  EQoSpPolicyUDPPartialMatchByType(a1, 1, a3);
  if ( (*(_DWORD *)a3 & 3) == 0 )
    EQoSpPolicyUDPPartialMatchByType(a1, 0, a3);
  *(_DWORD *)(a3 + 24) = EQoSPolicyEpoch;
  _InterlockedDecrement(&dword_14022FFB8);
  if ( (*(_DWORD *)a3 & 1) != 0 )
  {
    v8 = EQoSGetQoSProfileFlowHandle(*(_QWORD *)(a3 + 8), *(_QWORD *)(a1 + 8), v7, 0);
    *(_QWORD *)(a3 + 16) = v8;
    if ( v8 )
    {
      if ( v8 != -1 )
        goto LABEL_10;
      --*(_DWORD *)(a3 + 24);
    }
    v9 = *(volatile signed __int32 **)(a3 + 8);
    *(_QWORD *)(a3 + 16) = 0LL;
    EQoSDereferenceQoSProfile(v9);
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_DWORD *)a3 &= 0xFFFFFFFC;
  }
LABEL_10:
  if ( !a2 )
    KeLowerIrql(NewIrql);
}
