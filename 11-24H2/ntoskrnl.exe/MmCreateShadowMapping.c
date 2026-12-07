/*
 * XREFs of MmCreateShadowMapping
 * Callers:
 *     KeAllocateProcessorProfileStructures
 *     KiShadowKernelSectionByAddress
 *     KiShadowProcessorAllocation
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
 *     MiCleanupPageTablePages
 *     MiGetPageTablePages
 *     MiGetPteAddress
 *     MiInitializeColorBase
 *     MiInitializeLargePfnList
 *     MiMakeShadowPageTableRange
 *     MiPageTablesNeeded
 *     MiUnlinkPageChainHead
 */

__int64 __fastcall MmCreateShadowMapping(unsigned __int64 PteAddress, __int64 a2)
{
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rax
  __int64 **v7; // rcx
  __int64 *v8; // rax
  char *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 *v12; // rdx
  __int64 v13; // r8
  struct _KTHREAD *CurrentThread; // rbx
  PEPROCESS v15; // rdi
  struct _KPROCESS *Process; // r12
  __int64 *v17; // rax
  signed __int8 v18; // cf
  __int64 *v19; // rsi
  bool v20; // zf
  __int128 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  _QWORD v23[9]; // [rsp+50h] [rbp-B0h] BYREF
  char v24; // [rsp+98h] [rbp-68h] BYREF
  __int64 *v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  ULONG *v27; // [rsp+B0h] [rbp-50h]
  int v28; // [rsp+C8h] [rbp-38h]
  int v29; // [rsp+D0h] [rbp-30h]
  _BYTE v30[40]; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v31[3]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v32[8]; // [rsp+140h] [rbp+40h] BYREF
  char v33; // [rsp+148h] [rbp+48h] BYREF

  v22 = 0LL;
  v21 = 0LL;
  memset(v31, 0, sizeof(v31));
  memset_0(v23, 0, 0xB8uLL);
  v4 = a2 + PteAddress - 1;
  MiInitializeLargePfnList(v23);
  v28 = 11;
  v27 = &MiSystemPartition;
  v29 = 1;
  MiInitializeColorBase(PteAddress, 0, (__int64)v30);
  v5 = MiPageTablesNeeded(PteAddress, v4);
  if ( (int)MiGetPageTablePages((__int64)v23, v5, 0, (__int64)&v21) < 0 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v8 = MiUnlinkPageChainHead((__int64)&v21);
    if ( !v8 )
    {
      break;
    }
    v7 = (__int64 **)v25;
    if ( (char *)*v25 != &v24 )
    {
      __fastfail(3u);
    }
    v8[1] = (__int64)v25;
    *v8 = (__int64)&v24;
    *v7 = v8;
    ++v26;
    v25 = v8;
  }
  v9 = &v33;
  v10 = 4LL;
  do
  {
    PteAddress = MiGetPteAddress(PteAddress, v9, v10);
    v11 = MiGetPteAddress(v4);
    *v12 = v11;
    v4 = v11;
    *(v12 - 1) = PteAddress;
    v9 = (char *)(v12 + 2);
    v10 = v13 - 1;
  }
  while ( v10 );
  CurrentThread = KeGetCurrentThread();
  v15 = PsInitialSystemProcess;
  Process = CurrentThread->ApcState.Process;
  if ( Process != PsInitialSystemProcess )
  {
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v31);
  }
  --CurrentThread->SpecialApcDisable;
  v17 = KeAbPreAcquire((__int64)&qword_140E2EEF0, 0LL, 0LL);
  v18 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2EEF0, 0LL);
  v19 = v17;
  if ( v18 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E2EEF0, (char *)v17, (__int64)&qword_140E2EEF0);
  }
  if ( v19 )
  {
    *((_BYTE *)v19 + 10) = 1;
  }
  MiMakeShadowPageTableRange(PteAddress, v4, (__int64)v32, 3, (__int64)v23);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2EEF0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2EEF0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2EEF0);
  v20 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v20 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( Process != v15 )
  {
    KiUnstackDetachProcess((__int64)v31, 0);
  }
  MiCleanupPageTablePages((__int64)v23);
  return 1LL;
}
