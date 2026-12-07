/*
 * XREFs of PopPropogateCoolingChangeV2
 * Callers:
 *     PopPropogateCoolingChange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceCoolingExtensionActiveUpdate
 *     PopDiagTraceCoolingExtensionPassiveUpdate
 *     PopReleaseRwLock
 */

void __fastcall PopPropogateCoolingChangeV2(__int64 a1, char a2)
{
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v3; // rsi
  __int64 *v6; // rax
  char v7; // bp
  unsigned __int8 v8; // bl
  __int64 *i; // rcx
  unsigned __int8 v10; // r8
  char v11; // r13
  char v12; // r14
  __int64 *v13; // r14
  __int64 v14; // rdx

  CurrentThread = KeGetCurrentThread();
  v3 = a1 + 48;
  --CurrentThread->KernelApcDisable;
  v6 = KeAbPreAcquire(a1 + 48, 0LL, 1LL);
  if ( !_interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    if ( v6 )
    {
      *((_BYTE *)v6 + 10) = 1;
    }
    *(_QWORD *)(v3 + 8) = KeGetCurrentThread();
    goto LABEL_9;
  }
  if ( v6 )
  {
    KeAbPostReleaseEx(v3, (ULONG_PTR)v6);
  }
  KeLeaveCriticalRegion();
  if ( a2 )
  {
    PopReleaseRwLock((signed __int64 *)(a1 + 32));
    PopAcquireRwLockExclusive((unsigned __int64 *)v3);
    PopAcquireRwLockExclusive((unsigned __int64 *)(a1 + 32));
    while ( 1 )
    {
LABEL_9:
      v7 = 0;
      v8 = 100;
      if ( *(_BYTE *)(a1 + 80) )
      {
        for ( i = *(__int64 **)(a1 + 16); i != (__int64 *)(a1 + 16); i = (__int64 *)*i )
        {
          v10 = v8;
          if ( *((_BYTE *)i + 18) )
          {
            v8 = *((_BYTE *)i + 16);
            if ( v8 >= v10 )
            {
              v8 = v10;
            }
            if ( *((_BYTE *)i + 17) )
            {
              v7 = 1;
            }
          }
        }
      }
      v11 = *(_BYTE *)(a1 + 81);
      v12 = *(_BYTE *)(a1 + 82);
      if ( v7 == v11 && v8 == v12 )
      {
        break;
      }
      *(_BYTE *)(a1 + 81) = v7;
      *(_BYTE *)(a1 + 82) = v8;
      PopReleaseRwLock((signed __int64 *)(a1 + 32));
      if ( v8 == v12 )
      {
        v13 = (__int64 *)(a1 + 112);
      }
      else
      {
        PopDiagTraceCoolingExtensionPassiveUpdate(a1);
        v13 = (__int64 *)(a1 + 112);
        guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 112), v8);
      }
      if ( v7 != v11 )
      {
        PopDiagTraceCoolingExtensionActiveUpdate(a1);
        LOBYTE(v14) = v7;
        guard_dispatch_icall_no_overrides(*v13, v14);
      }
      PopAcquireRwLockExclusive((unsigned __int64 *)(a1 + 32));
    }
    PopReleaseRwLock((signed __int64 *)v3);
  }
}
