/*
 * XREFs of RtlpCSparseBitmapPageCommit
 * Callers:
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlSparseArrayElementAllocate
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlCSparseBitmapLeaveLockingRegion
 *     RtlpCSparseBitmapUnlock
 *     RtlpCSparseBitmapWaitOnAddress
 *     RtlpHpEnvAllocVA
 */

__int64 __fastcall RtlpCSparseBitmapPageCommit(__int64 a1, unsigned __int64 a2, __int64 a3, __int128 *a4)
{
  unsigned __int64 v5; // r14
  unsigned __int64 v7; // rdi
  unsigned __int8 CurrentIrql; // si
  LONG *v10; // rcx
  KIRQL v11; // al
  int v12; // esi
  __int64 v14; // rdx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v16; // rax
  __int64 *v17; // rdi
  __int64 v18; // r8
  ULONG_PTR v19; // [rsp+20h] [rbp-60h]
  int v20; // [rsp+28h] [rbp-58h]
  unsigned __int64 v21; // [rsp+38h] [rbp-48h]
  int v22[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v23; // [rsp+60h] [rbp-20h]
  __int128 v24; // [rsp+70h] [rbp-10h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+30h] BYREF
  unsigned __int64 v26; // [rsp+B8h] [rbp+38h] BYREF

  v26 = a2;
  v5 = a2 >> 15;
  v7 = a2;
  if ( !_bittest64((const signed __int64 *)(a1 + 56), a2 >> 15) )
  {
    v25 = 4096LL;
    *(_QWORD *)v22 = *(_QWORD *)a1 + (v5 << 12);
    LODWORD(v19) = 4;
    v12 = RtlpHpEnvAllocVA(
            (unsigned __int64 *)v22,
            &v25,
            0LL,
            1073745920,
            v19,
            v20,
            *(unsigned __int8 *)(a1 + 50),
            v21,
            0);
    if ( v12 < 0 )
    {
      return (unsigned int)v12;
    }
    _interlockedbittestandset64((volatile signed __int32 *)(a1 + 56), v5);
    v7 = v26;
  }
  *(_QWORD *)&v23 = 0LL;
  *((_QWORD *)&v23 + 1) = a1;
  if ( *(_BYTE *)(a1 + 48) )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    LOBYTE(v23) = CurrentIrql;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v7 = v26;
    LOBYTE(v23) = -1;
    --CurrentThread->SpecialApcDisable;
  }
  *a4 = v23;
  while ( 1 )
  {
    v10 = (LONG *)(a1 + 24);
    if ( *(_BYTE *)(a1 + 48) )
    {
      v11 = ExAcquireSpinLockShared(v10);
    }
    else
    {
      v16 = KeGetCurrentThread();
      --v16->SpecialApcDisable;
      v17 = KeAbPreAcquire((__int64)v10, 0LL, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)(a1 + 24), 0, v17, a1 + 24);
      }
      if ( v17 )
      {
        *((_BYTE *)v17 + 10) = 1;
      }
      v7 = v26;
      v11 = -1;
    }
    *(_BYTE *)(a3 + 4) = v11;
    *(_DWORD *)a3 = 0;
    *(_QWORD *)(a3 + 8) = a1;
    if ( *(_QWORD *)(a1 + 32) != v7 )
    {
      break;
    }
    RtlpCSparseBitmapUnlock((int *)a3);
    RtlpCSparseBitmapWaitOnAddress((_QWORD *)(a1 + 32), &v26, v18, a1);
  }
  if ( !_bittest64(*(const signed __int64 **)a1, v7) )
  {
    v25 = 4096LL;
    *(_QWORD *)v22 = *(_QWORD *)(a1 + 8) + (v7 << 12);
    LODWORD(v19) = 4;
    v12 = RtlpHpEnvAllocVA(
            (unsigned __int64 *)v22,
            &v25,
            0LL,
            1073745920,
            v19,
            v20,
            *(unsigned __int8 *)(a1 + 50),
            v21,
            0);
    if ( v12 < 0 )
    {
      RtlpCSparseBitmapUnlock((int *)a3);
      v24 = *a4;
      RtlCSparseBitmapLeaveLockingRegion((unsigned __int8 *)&v24, v14);
      return (unsigned int)v12;
    }
    _interlockedbittestandset64(*(volatile signed __int32 **)a1, v7);
  }
  return 0;
}
