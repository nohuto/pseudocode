/*
 * XREFs of FlpAcceptPacket @ 0x14019C0CC
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x14003A110 (FlpValidateNetBufferListChain.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x14003AC2C (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     FlpLogPacketDiscardWithType @ 0x14003B370 (FlpLogPacketDiscardWithType.c)
 *     FlpLookupGroup @ 0x1401132F8 (FlpLookupGroup.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

bool __fastcall FlpAcceptPacket(const void *a1, int a2, __int64 a3, char a4, char a5, __int64 a6)
{
  size_t v6; // r14
  char v8; // bp
  bool v10; // si
  bool v11; // zf
  struct _NDIS_RW_LOCK_EX *v12; // rcx
  _QWORD *v13; // rbx
  struct _LOCK_STATE_EX LockState; // [rsp+68h] [rbp+10h] BYREF

  v6 = *(unsigned __int8 *)(a3 + 1162);
  v8 = a2;
  v10 = 1;
  if ( !a2 )
  {
    if ( *(_DWORD *)(a3 + 316) != 32 )
      return v10;
    if ( *(_DWORD *)(a3 + 1168) != 3 )
    {
      v11 = memcmp(a1, (const void *)(a3 + 1464), v6) == 0;
      goto LABEL_4;
    }
LABEL_9:
    if ( (*(_DWORD *)(a3 + 1192) & 4) != 0 )
      return v10;
    v12 = *(struct _NDIS_RW_LOCK_EX **)(a3 + 40);
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    NdisAcquireRWLockRead(v12, &LockState, a4 != 0);
    v13 = FlpLookupGroup(a3 + 328, a1, v6);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a3 + 40), &LockState);
    v10 = v13 != 0LL;
    if ( v13 )
      return v10;
    goto LABEL_11;
  }
  if ( a2 == 1 )
    goto LABEL_9;
  v11 = a2 == 2;
LABEL_4:
  if ( v11 )
    return v10;
  v10 = 0;
LABEL_11:
  if ( !a5 )
    FlpLogPacketDiscardWithType(
      *(_QWORD *)(a3 + 288),
      a6,
      1LL,
      1,
      6u,
      v8,
      *(_DWORD *)(*(_QWORD *)(a3 + 288) + 204LL),
      -536854522);
  return v10;
}
