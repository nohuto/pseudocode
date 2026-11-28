/*
 * XREFs of FlpSerializedNdisSetPacketFilterWorker @ 0x1401007B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1400FF070 (FlpNdisRequestUnderReference.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpSerializedNdisSetPacketFilterWorker(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v4; // r12d
  struct _NDIS_RW_LOCK_EX *v6; // rcx
  int v7; // r15d
  int v8; // r15d
  int v9; // r14d
  int v10; // ebx
  __int64 (__fastcall *v11)(_QWORD *); // rax
  _QWORD v13[2]; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+50h] [rbp-10h]
  int v15; // [rsp+54h] [rbp-Ch]
  struct _LOCK_STATE_EX LockState; // [rsp+A0h] [rbp+40h] BYREF
  int v17; // [rsp+A8h] [rbp+48h] BYREF

  v2 = *(_DWORD *)(a1 + 1192);
  v15 = 0;
  v4 = *(_DWORD *)(a1 + 316);
  v6 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
  v7 = *(_DWORD *)(a2 + 32) ^ v2;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v8 = v2 ^ v7 & 0x10024;
  v9 = 0;
  v17 = v8 | v4;
  NdisAcquireRWLockRead(v6, &LockState, 0);
  v10 = *(_DWORD *)(a1 + 196) >> 3;
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  if ( (v10 & 1) != 0
    || (v4 | v2) == v17
    || (v9 = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)&v17, 4, 0LL), v9 >= 0) )
  {
    *(_DWORD *)(a1 + 1192) = v8;
  }
  v11 = *(__int64 (__fastcall **)(_QWORD *))(a2 + 48);
  v13[0] = *(_QWORD *)(a1 + 296);
  v13[1] = *(_QWORD *)(a2 + 40);
  v14 = v9;
  return v11(v13);
}
