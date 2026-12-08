/*
 * XREFs of EtwRegisterEventCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpReleaseLoggerContext
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwRegisterEventCallback(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  struct _ETW_SILODRIVERSTATE *v6; // rcx
  unsigned int v7; // r9d
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v9; // rdi
  _QWORD *Pool2; // rax

  v4 = 0;
  v6 = (struct _ETW_SILODRIVERSTATE *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  if ( !v5 || v5 != qword_140FC8408 )
  {
    return 3221225506LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = EtwpAcquireLoggerContextByLoggerId(v6, v7, 0);
  if ( v9 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'CwtE');
    if ( Pool2 )
    {
      Pool2[1] = a3;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9 + 196, (signed __int64)Pool2, 0LL) )
      {
        v4 = -1073741811;
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else
    {
      v4 = -1073741670;
    }
    EtwpReleaseLoggerContext(v9, 0);
  }
  else
  {
    v4 = -1073741162;
  }
  KeLeaveCriticalRegion();
  return v4;
}
