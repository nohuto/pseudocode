/*
 * XREFs of MmDeleteShadowMapping
 * Callers:
 *     KeAllocateProcessorProfileStructures
 *     KiShadowProcessorAllocation
 *     KiUnshadowKernelSectionByAddress
 *     KiUnshadowProcessorAllocation
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiFlushTbList
 *     MiGetPteAddress
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiReadWriteAnyLevelShadowPte
 *     MiVaToFlushVm
 */

_QWORD *__fastcall MmDeleteShadowMapping(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 PteAddress; // rbp
  __int64 v5; // rax
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 v7; // r14
  struct _KPROCESS *Process; // r15
  char *v9; // rax
  PEPROCESS v10; // rdi
  __int64 *v11; // rax
  signed __int8 v12; // cf
  __int64 *v13; // rbx
  _QWORD *result; // rax
  _OWORD v16[3]; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v17[208]; // [rsp+60h] [rbp-118h] BYREF

  memset(v16, 0, sizeof(v16));
  memset_0(v17, 0, 0xC8uLL);
  PteAddress = MiGetPteAddress(a1);
  v5 = MiGetPteAddress(a2 + a1 - 1);
  CurrentThread = KeGetCurrentThread();
  v7 = v5;
  Process = CurrentThread->ApcState.Process;
  v9 = MiVaToFlushVm(a1);
  MiInitializeTbFlushList((__int64)v17, (__int64)v9, 20, 8, 1);
  MiInsertTbFlushEntry((__int64)v17, a1 & 0xFFFFFFFFFFFFF000uLL, a2 >> 12, 0);
  v10 = PsInitialSystemProcess;
  if ( Process != PsInitialSystemProcess )
  {
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v16);
  }
  --CurrentThread->SpecialApcDisable;
  v11 = KeAbPreAcquire((__int64)&qword_140E2EEF0, 0LL, 0LL);
  v12 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2EEF0, 0LL);
  v13 = v11;
  if ( v12 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E2EEF0, (char *)v11, (__int64)&qword_140E2EEF0);
  }
  if ( v13 )
  {
    *((_BYTE *)v13 + 10) = 1;
  }
  while ( PteAddress <= v7 )
  {
    MiReadWriteAnyLevelShadowPte(PteAddress, 0, 1, CLFS_LSN_NULL_EXT);
    PteAddress += 8LL;
  }
  MiFlushTbList((__int64)v17);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2EEF0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2EEF0);
  }
  result = (_QWORD *)KeAbPostRelease((ULONG_PTR)&qword_140E2EEF0);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = &CurrentThread->152;
    if ( (_QWORD *)*result != result )
    {
      result = (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  if ( Process != v10 )
  {
    return (_QWORD *)KiUnstackDetachProcess((__int64)v16, 0);
  }
  return result;
}
