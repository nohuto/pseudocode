/*
 * XREFs of ExpLeaveWorkerFactoryAwayMode
 * Callers:
 *     ExpShutdownWorkerFactory
 *     ExpWorkerFactoryCheckCreate
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall ExpLeaveWorkerFactoryAwayMode(char *Object)
{
  LONG_PTR result; // rax
  char *v3; // rdi
  char v4; // r14
  volatile signed __int32 *v5; // rsi
  unsigned __int8 CurrentIrql; // bp
  __int64 v7; // rcx
  char **v8; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (LONG_PTR)&retaddr;
  if ( (*((_DWORD *)Object + 102) & 0x400) != 0 )
  {
    v3 = Object + 616;
    v4 = 0;
    v5 = *(volatile signed __int32 **)(*((_QWORD *)Object + 2) + 8LL);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    KiAcquireKobjectLockSafe(v5);
    if ( v3[17] == 4 )
    {
      v7 = *(_QWORD *)v3;
      if ( *(char **)(*(_QWORD *)v3 + 8LL) != v3 || (v8 = (char **)*((_QWORD *)v3 + 1), *v8 != v3) )
      {
        __fastfail(3u);
      }
      *v8 = (char *)v7;
      v4 = 1;
      *(_QWORD *)(v7 + 8) = v8;
      v3[17] = 5;
    }
    _InterlockedAnd(v5, 0xFFFFFF7F);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
    if ( v4 )
    {
      result = ObfDereferenceObjectWithTag(Object, 'tlfD');
      *((_DWORD *)Object + 102) &= ~0x400u;
    }
  }
  *((_DWORD *)Object + 102) &= ~0x200u;
  return result;
}
