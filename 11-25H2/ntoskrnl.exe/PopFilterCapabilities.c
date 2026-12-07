/*
 * XREFs of PopFilterCapabilities
 * Callers:
 *     NtPowerInformation
 *     PopCaptureSleepStudyStatistics
 *     PopIdleArmAoAcDozeS4Timer
 *     PopPowerAggregatorDetermineTargetSystemPowerState
 *     PopSmartSuspendMakePredictions
 *     PopTransitionSystemPowerStateEx
 *     PopUpdateSystemIdleContext
 *     PopVerifyPowerActionPolicy
 *     PoTtmInitiatePowerStateTransition
 * Callees:
 *     EmClientQueryRuleState
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopAppendLegacyVeto
 *     IopGetLegacyVetoListDeviceNode
 *     IopGetLegacyVetoListDrivers
 *     KeLeaveCriticalRegion
 *     PopCheckDisabledState
 *     PopGetReasonListByReasonCode
 *     PopLogDisabledSleepReason
 *     PopLogSleepDisabled
 *     PopRemoveReasonRecordByReasonCode
 */

__int64 __fastcall PopFilterCapabilities(__int64 a1, __int64 a2)
{
  bool v3; // zf
  char v4; // di
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  int v7; // eax
  struct _KTHREAD *CurrentThread; // rax
  char *v9; // rcx
  char v10; // r9
  char v11; // r10
  unsigned int v12; // r11d
  _DWORD *Pool2; // rax
  _QWORD *v15; // rcx
  __int64 v16; // r9
  char *v17; // rdx
  __int64 v18; // rax
  _DWORD *v19; // rax
  _QWORD *v20; // rcx
  const void *v21[2]; // [rsp+20h] [rbp-30h] BYREF
  PVOID *p_P; // [rsp+30h] [rbp-20h] BYREF
  int v23; // [rsp+38h] [rbp-18h]
  int v24; // [rsp+3Ch] [rbp-14h]
  int *v25; // [rsp+40h] [rbp-10h]
  int *v26; // [rsp+48h] [rbp-8h]
  int v27; // [rsp+80h] [rbp+30h] BYREF
  int v28; // [rsp+88h] [rbp+38h] BYREF
  PVOID P; // [rsp+90h] [rbp+40h] BYREF

  v3 = PnPInitialized == 0;
  v4 = 0;
  *(_OWORD *)a2 = *(_OWORD *)a1;
  v24 = 0;
  v5 = *(_OWORD *)(a1 + 16);
  HIDWORD(v21[0]) = 0;
  P = 0LL;
  *(_OWORD *)(a2 + 16) = v5;
  v28 = 0;
  v6 = *(_OWORD *)(a1 + 32);
  v27 = 0;
  *(_OWORD *)(a2 + 32) = v6;
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 48);
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(a1 + 64);
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(a1 + 72);
  if ( v3 )
  {
    goto LABEL_11;
  }
  v23 = 0;
  p_P = &P;
  v25 = &v28;
  v26 = &v27;
  IopGetLegacyVetoListDrivers((__int64)&p_P);
  v7 = v27;
  if ( v27 < 0 )
  {
    goto LABEL_42;
  }
  if ( !v28 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
    IopGetLegacyVetoListDeviceNode((__int64)IopRootDeviceNode, (__int64)&p_P);
    ExReleaseResourceLite(&IopDeviceTreeLock);
    KeLeaveCriticalRegion();
    v7 = v27;
  }
  if ( v7 < 0 )
  {
    goto LABEL_42;
  }
  if ( v28 )
  {
    LODWORD(v21[0]) = 0x20000;
    v21[1] = &word_140B02D10;
    IopAppendLegacyVeto((const void ***)&p_P, v21);
    v7 = v27;
  }
  if ( v7 < 0 )
  {
LABEL_42:
    v9 = (char *)P;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      v7 = v27;
      v9 = 0LL;
      P = 0LL;
    }
  }
  else
  {
    v9 = (char *)P;
  }
  if ( v7 < 0 )
  {
    goto LABEL_11;
  }
  if ( v28 )
  {
    v4 = 1;
    v16 = 0LL;
    v17 = v9;
    if ( *(_WORD *)v9 )
    {
      do
      {
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( *(_WORD *)&v17[2 * v18] );
        v16 += 2 * v18 + 2;
        v17 = &v9[v16];
      }
      while ( *(_WORD *)&v9[v16] );
    }
    PopLogSleepDisabled(4, 31, v9, v16 + 2);
    v9 = (char *)P;
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( !v4 )
  {
LABEL_11:
    PopRemoveReasonRecordByReasonCode(4);
  }
  v27 = 1;
  EmClientQueryRuleState(EM_RULE_DISABLE_FASTS4_GUID, &v27);
  if ( v27 == 2 )
  {
    if ( !PopGetReasonListByReasonCode(7) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'fubc');
      if ( Pool2 )
      {
        Pool2[6] = 7;
        *((_BYTE *)Pool2 + 22) = 1;
        v15 = (_QWORD *)qword_140F0CD48;
        if ( *(__int64 **)qword_140F0CD48 != &PowerStateDisableReasonListHead )
        {
          goto LABEL_52;
        }
        *(_QWORD *)Pool2 = &PowerStateDisableReasonListHead;
        *((_QWORD *)Pool2 + 1) = v15;
        *v15 = Pool2;
        qword_140F0CD48 = (__int64)Pool2;
      }
    }
  }
  else
  {
    PopRemoveReasonRecordByReasonCode(7);
  }
  if ( !byte_140F0CEDD )
  {
    PopRemoveReasonRecordByReasonCode(14);
    goto LABEL_16;
  }
  if ( !PopGetReasonListByReasonCode(14) )
  {
    v19 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'fubc');
    if ( v19 )
    {
      v19[6] = 14;
      *((_WORD *)v19 + 8) = 257;
      *((_BYTE *)v19 + 18) = 1;
      v20 = (_QWORD *)qword_140F0CD48;
      if ( *(__int64 **)qword_140F0CD48 == &PowerStateDisableReasonListHead )
      {
        *(_QWORD *)v19 = &PowerStateDisableReasonListHead;
        *((_QWORD *)v19 + 1) = v20;
        *v20 = v19;
        qword_140F0CD48 = (__int64)v19;
        goto LABEL_16;
      }
LABEL_52:
      __fastfail(3u);
    }
  }
LABEL_16:
  PopLogDisabledSleepReason();
  if ( PopCheckDisabledState(0) )
  {
    *(_BYTE *)(a2 + 3) = 0;
  }
  if ( PopCheckDisabledState(1) )
  {
    *(_BYTE *)(a2 + 4) = 0;
  }
  if ( PopCheckDisabledState(2) )
  {
    *(_BYTE *)(a2 + 5) = 0;
  }
  if ( PopCheckDisabledState(3) )
  {
    *(_BYTE *)(a2 + 6) = 0;
  }
  if ( PopCheckDisabledState(6) )
  {
    *(_BYTE *)(a2 + 17) = 0;
  }
  if ( !*(_BYTE *)(a2 + 5) || (v11 = v10) == 0 )
  {
    *(_BYTE *)(a2 + 17) = 0;
    if ( !v11 )
    {
      *(_BYTE *)(a2 + 18) = 0;
    }
  }
  return v12;
}
