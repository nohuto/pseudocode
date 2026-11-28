/*
 * XREFs of FlpTryToEnqueuePmRemoveOid @ 0x1400FFDAC
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1400FE074 (FlpSetDirectTcpPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x14019BAD4 (FlpSetLocalPortWakePattern.c)
 *     FlpSetIpAddress @ 0x1401A2F8C (FlpSetIpAddress.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x14004EB3C (FlpAllocateMemory.c)
 */

__int64 __fastcall FlpTryToEnqueuePmRemoveOid(__int64 a1, int a2, int a3, int a4)
{
  _DWORD *Memory; // rax
  __int64 v9; // r8
  _QWORD *v10; // rbx
  __int64 v12; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-18h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  Memory = (_DWORD *)FlpAllocateMemory(24LL);
  v10 = Memory;
  if ( Memory )
  {
    Memory[3] = a3;
    Memory[2] = a2;
    Memory[4] = a4;
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
    v12 = *(_QWORD *)(a1 + 968);
    if ( v12 )
    {
      *v10 = v12;
      *(_QWORD *)(a1 + 968) = v10;
    }
    else
    {
      *(_QWORD *)(a1 + 968) = v10;
      *v10 = 0LL;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
    return 0LL;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v9,
        L"failed when queueing a REMOVE_OID request (FLNG)");
    return 3221225626LL;
  }
}
