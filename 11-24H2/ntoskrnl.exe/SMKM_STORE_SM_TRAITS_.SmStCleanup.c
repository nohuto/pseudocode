/*
 * XREFs of ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callers:
 *     ?SmStoreMgrCallback@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_LIST@@PEAXW4_SMKM_CALLBACK_TYPE@@@Z
 *     SmProcessCreateRequest
 * Callees:
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeStackAttachProcess
 *     KeWaitForSingleObject
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     PspUserApcKernelRoutine
 *     SmAcquireReleaseCharges
 *     SmFpCleanup
 *     SmKmFileInfoCleanup
 *     SmKmStoreHelperCheckWaitCommand
 *     SmKmStoreHelperCleanup
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStCleanup(__int64 a1)
{
  bool v1; // zf
  void *v3; // rcx
  struct _KTHREAD *CurrentThread; // rax
  char v5; // al
  __int64 v6; // rdx
  _KPROCESS *v7; // rcx
  void **v8; // rdi
  void *v9; // rdi
  void *v10; // rcx
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-48h] BYREF

  *(_BYTE *)(a1 + 6821) |= 1u;
  v1 = *(_QWORD *)(a1 + 7016) == 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( !v1 )
  {
    KeSetEvent((PRKEVENT)(a1 + 6968), 0, 1u);
    KeWaitForSingleObject(*(PVOID *)(a1 + 7016), Executive, 0, 0, 0LL);
  }
  v3 = *(void **)(a1 + 7016);
  if ( v3 )
  {
    ObfDereferenceObjectWithTag(v3, 'tlfD');
  }
  SmKmStoreHelperCheckWaitCommand(a1 + 7048, 1);
  if ( (*(_BYTE *)(a1 + 6821) & 4) != 0 )
  {
    if ( *(_QWORD *)(a1 + 7336) )
    {
      KeSetEvent((PRKEVENT)(a1 + 7344), 0, 0);
      KeWaitForSingleObject(*(PVOID *)(a1 + 7336), Executive, 0, 0, 0LL);
      ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 7336), 'tlfD');
    }
    if ( (*(_BYTE *)(a1 + 6821) & 4) != 0 )
    {
      v7 = *(_KPROCESS **)(a1 + 7440);
      if ( v7 )
      {
        KeStackAttachProcess(v7, &ApcState);
      }
      if ( (*(_BYTE *)(a1 + 6821) & 4) != 0 && *(_QWORD *)(a1 + 7424) )
      {
        v8 = *(void ***)(a1 + 7424);
        if ( *v8 )
        {
          PspUserApcKernelRoutine(*v8);
        }
        ExFreePoolWithTag(v8, 0);
      }
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(a1);
  ST_STORE<SM_TRAITS>::StCleanup(a1);
  SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(a1);
  KeLeaveCriticalRegion();
  if ( (*(_BYTE *)(a1 + 6821) & 4) != 0 && *(_QWORD *)(a1 + 7440) )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  v5 = *(_BYTE *)(a1 + 6820);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      SmKmFileInfoCleanup(a1 + 7032);
    }
  }
  else
  {
    v9 = *(void **)(a1 + 7032);
    if ( (*(_BYTE *)(a1 + 6821) & 4) != 0 )
    {
      v10 = *(void **)(a1 + 7040);
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
      }
      SmKmStoreHelperCleanup((PVOID *)(a1 + 7048));
      SmKmStoreHelperCleanup((PVOID *)(a1 + 7192));
    }
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
  }
  SmFpCleanup(a1 + 7464);
  if ( (*(_BYTE *)(a1 + 6821) & 0x10) != 0 )
  {
    SmAcquireReleaseCharges(*(_QWORD *)(a1 + 7584), *(unsigned int *)(a1 + 7024), 1, 1);
  }
  if ( *(char *)(a1 + 6821) < 0 )
  {
    v6 = *(unsigned __int8 *)(a1 + 7604);
    if ( (_BYTE)v6 != 0xFF
      && _InterlockedDecrement64((volatile signed __int64 *)(**(_QWORD **)(*(_QWORD *)(a1 + 7584) + 2096LL)
                                                           + 8 * v6
                                                           + 17752)) <= -1 )
    {
      __fastfail(0xEu);
    }
  }
}
