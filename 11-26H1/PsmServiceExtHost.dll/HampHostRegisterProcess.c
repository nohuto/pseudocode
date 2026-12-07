/*
 * XREFs of ?HampHostRegisterProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1PEA_K@Z
 * Callers:
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 *     PsmHamRegisterProcess
 * Callees:
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCanRegisterProcess@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostChangeAppTerminateReason@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostStartProcessPresenceChange@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostUpdateUsageInfoProcesses@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPkgPushUpdate@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampSystemRegisterProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostReference@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     CempLockSleepConditionVariableExclusive
 *     CempQueryUnbiasedInterruptTimeMs64
 */

__int64 __fastcall HampHostRegisterProcess(
        struct _RM_HAM_ACTIVITY_HOST *a1,
        void *a2,
        void *a3,
        struct _PSM_APP_IDENTITY *a4,
        unsigned __int64 a5,
        unsigned int a6,
        void *a7,
        unsigned __int64 *a8)
{
  int v11; // r15d
  int v12; // edi
  int UnbiasedInterruptTimeMs64; // ebp
  unsigned int i; // ecx
  char v15; // dl
  NTSTATUS v16; // esi
  char v17; // di
  unsigned int v18; // ebp
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  LARGE_INTEGER v24; // [rsp+70h] [rbp+8h] BYREF
  void *v25; // [rsp+78h] [rbp+10h]

  v25 = a2;
  v24.QuadPart = 0LL;
  v11 = 0;
  v12 = 0;
  HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a1, 0);
  if ( (*((_QWORD *)a1 + 83) & 0x200000000000000LL) != 0 )
  {
    UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
    for ( i = 0; i <= 0xEA60; i = CempQueryUnbiasedInterruptTimeMs64() - UnbiasedInterruptTimeMs64 )
    {
      if ( *((struct _RM_HAM_ACTIVITY_HOST **)a1 + 76) == (struct _RM_HAM_ACTIVITY_HOST *)((char *)a1 + 608) )
      {
        break;
      }
      if ( (*((_QWORD *)a1 + 83) & 0x2000000000LL) != 0 )
      {
        break;
      }
      v24.QuadPart = -10000LL * (60000 - i);
      CempLockSleepConditionVariableExclusive((PRTL_SRWLOCK)a1, (PRTL_CONDITION_VARIABLE)a1 + 2, &v24);
    }
  }
  HampHostStartProcessPresenceChange((PRTL_SRWLOCK)a1);
  v15 = a6;
  *a8 = *((_QWORD *)a1 + 101);
  if ( (unsigned int)HampHostCanRegisterProcess(a1, v15) )
  {
    if ( *((_BYTE *)a1 + 592) == 1 && (*((_QWORD *)a1 + 83) & 0x2000000000000LL) == 0 )
    {
      *((_DWORD *)a1 + 210) = -1;
    }
    if ( *((_DWORD *)a1 + 210) == -1
      || *((_QWORD *)a1 + 104)
      || (v16 = TpAllocTimer((PTP_TIMER *)a1 + 104, HampHostCacheTimeoutCallback, a1, 0LL), v16 >= 0) )
    {
      v17 = ~(*((_QWORD *)a1 + 83) >> 49);
      HampHostReleaseLockExclusive(a1);
      v12 = v17 & 1;
      if ( v12 )
      {
        RmpAcquireGlobalLock();
        RmHamHostReference(a1);
        RmpReleaseGlobalLock();
        HampHostUpdateUsageInfoProcesses(a1);
      }
      v18 = a6 & 0xFFFFFFFE;
      if ( a7 )
      {
        v18 = a6;
      }
      v16 = HampSystemRegisterProcess(a1, v25, a3, a4, a5, v18, a7);
      if ( v16 >= 0 )
      {
        HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a1, 0);
        v19 = *((_QWORD *)a1 + 84);
        v20 = 1LL;
        v21 = 2LL;
        do
        {
          v19 |= v20++;
          --v21;
        }
        while ( v21 );
        *((_QWORD *)a1 + 84) = v19;
        HampHostChangeAppTerminateReason((__int64)a1, 6912, 0LL);
        if ( !(unsigned int)HampHostCanRegisterProcess(a1, v18) )
        {
          LODWORD(a8) = 0;
          HampHostQueueTerminateEx(v22, 3, 2304, 0LL, 1, 0, 0LL, &a8);
          v11 = (int)a8;
        }
        *((_QWORD *)a1 + 83) |= 0x80000000000000uLL;
        HampHostCheckQueueStateWorker(a1, 0);
        *((_QWORD *)a1 + 83) |= 0x2000000000000uLL;
        v16 = 0;
      }
      else
      {
        if ( v12 )
        {
          RmHamHostDereference(a1);
        }
        HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)a1, 0);
      }
    }
  }
  else
  {
    v16 = STATUS_APPEXEC_UNEXPECTED_PROCESS_REGISTRATION;
  }
  *((_QWORD *)a1 + 83) &= ~0x1000000000000uLL;
  RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)a1 + 87);
  HampHostReleaseLockExclusive(a1);
  if ( v12 )
  {
    HampPkgPushUpdate(*(struct _HAM_PACKAGE **)(*((_QWORD *)a1 + 99) + 88LL));
  }
  if ( v11 )
  {
    HampDepGroupRunStateChangeWorker(*((struct _HAM_DEPENDENCY_GROUP **)a1 + 88));
  }
  return (unsigned int)v16;
}
