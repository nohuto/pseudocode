/*
 * XREFs of MiLockAddressSpaceToo
 * Callers:
 *     MiDeleteVad
 *     MiPrepareVadDelete
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     LOCK_ADDRESS_SPACE
 *     MiUnlockNestedVad
 *     MiUnlockVad
 */

__int64 __fastcall MiLockAddressSpaceToo(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rbx
  volatile signed __int32 *v4; // rsi
  __int64 *v8; // rax
  unsigned __int64 *v10; // rbp
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 *v16; // rsi
  bool v17; // zf
  unsigned __int64 *v18; // rdi
  __int64 *v19; // rax
  __int64 *v20; // rsi

  CurrentThread = KeGetCurrentThread();
  v4 = (volatile signed __int32 *)(a1 + 600);
  --CurrentThread->SpecialApcDisable;
  v8 = KeAbPreAcquire(a1 + 600, 0LL, 1LL);
  if ( _interlockedbittestandset64(v4, 0LL) )
  {
    if ( v8 )
    {
      KeAbPostReleaseEx((ULONG_PTR)v4, (ULONG_PTR)v8);
    }
    if ( a3 )
    {
      MiUnlockNestedVad(a3);
    }
    MiUnlockVad((__int64)CurrentThread, a2);
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, a1);
    --CurrentThread->SpecialApcDisable;
    v10 = (unsigned __int64 *)(a2 + 40);
    v11 = KeAbPreAcquire((__int64)v10, 0LL, 0LL);
    v16 = v11;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v10, (char *)v11, (__int64)v10);
    }
    if ( v16 )
    {
      *((_BYTE *)v16 + 10) = 1;
    }
    LODWORD(CurrentThread[1].Queue) |= 0x80u;
    if ( a3 )
    {
      v18 = (unsigned __int64 *)(a3 + 40);
      v19 = KeAbPreAcquire((__int64)v18, 0LL, 0LL);
      v20 = v19;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v18, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v18, (char *)v19, (__int64)v18);
      }
      if ( v20 )
      {
        *((_BYTE *)v20 + 10) = 1;
      }
    }
    v17 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v17 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v13, v12, v14, v15);
    }
    return 0LL;
  }
  else
  {
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    LOBYTE(CurrentThread[1].Queue) |= 1u;
    return 1LL;
  }
}
