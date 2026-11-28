/*
 * XREFs of FlpMulticastListSet @ 0x14013F46C
 * Callers:
 *     FlpSerializedNdisAddGroupWorker @ 0x1401157F0 (FlpSerializedNdisAddGroupWorker.c)
 *     FlpSerializedNdisDeleteGroupWorker @ 0x140125280 (FlpSerializedNdisDeleteGroupWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1400FEDD0 (FlpNdisRequestUnderReference.c)
 *     FlpCoalesceMulticastSet @ 0x140124030 (FlpCoalesceMulticastSet.c)
 *     FlpPCFLogEvent @ 0x14019B73C (FlpPCFLogEvent.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpMulticastListSet(__int64 a1)
{
  int v1; // r15d
  int v2; // ebp
  void *v3; // r14
  __int64 result; // rax
  unsigned int v6; // edi
  bool v7; // si
  int v8; // eax
  int v9; // edx
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+8h] BYREF
  int v11; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 1162);
  *(_WORD *)&LockState.OldIrql = 0;
  v2 = 0;
  LockState.Flags = 0;
  v3 = 0LL;
  if ( (*(_DWORD *)(a1 + 196) & 8) != 0 )
    return 3221225558LL;
  if ( (*(_DWORD *)(a1 + 976) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 632LL))(a1, 2LL);
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
  v6 = *(_DWORD *)(a1 + 328);
  if ( *(_DWORD *)(a1 + 940) && v6 <= *(_DWORD *)(a1 + 320) )
  {
    v7 = 1;
    if ( v6 )
    {
      v3 = (void *)FlpCoalesceMulticastSet(a1, v1);
      v7 = v3 != 0LL;
    }
  }
  else
  {
    v7 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  if ( v7 )
  {
    v2 = FlpNdisRequestUnderReference(a1, 0, 1u, *(_DWORD *)(a1 + 940), (__int64)v3, v6 * v1, 0LL);
    if ( v6 )
      ExFreePoolWithTag(v3, 0);
  }
  if ( (*(_DWORD *)(a1 + 976) & 1) != 0 )
  {
    if ( v6 <= *(_DWORD *)(a1 + 320) && v7 )
    {
      if ( v2 >= 0 )
        goto LABEL_22;
      if ( (*(_DWORD *)(a1 + 196) & 4) != 0 )
        goto LABEL_21;
    }
    FlpPCFLogEvent(a1, 2147487938LL, (unsigned int)v2, v6);
  }
  if ( v7 && v2 >= 0 )
  {
LABEL_22:
    v8 = *(_DWORD *)(a1 + 316);
    if ( (v8 & 0x10024) != 0
      && ((v8 & *(_DWORD *)(a1 + 1192)) != 0
       || (int)FlpNdisRequestUnderReference(a1, 0, 1u, 65806, a1 + 1192, 4, 0LL) >= 0) )
    {
      *(_DWORD *)(a1 + 316) = 0;
    }
    return 0LL;
  }
LABEL_21:
  if ( !v6 )
    goto LABEL_22;
  if ( *(_DWORD *)(a1 + 316) )
    return 0LL;
  v9 = *(_DWORD *)(a1 + 1192);
  *(_DWORD *)(a1 + 316) = (v9 & 0x24) != 0;
  if ( (v9 & 0x24) != 0 )
    return 0LL;
  v11 = v9 | 4;
  *(_DWORD *)(a1 + 316) = 4;
  result = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)&v11, 4, 0LL);
  if ( (int)result < 0 )
  {
    v11 = *(_DWORD *)(a1 + 1192) | 0x20;
    *(_DWORD *)(a1 + 316) = 32;
    result = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)&v11, 4, 0LL);
    if ( (int)result < 0 )
      *(_DWORD *)(a1 + 316) = 0;
  }
  return result;
}
