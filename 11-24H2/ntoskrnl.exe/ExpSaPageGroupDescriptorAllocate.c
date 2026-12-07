/*
 * XREFs of ExpSaPageGroupDescriptorAllocate
 * Callers:
 *     ExpSaAllocatorAllocate
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpSaBinaryArrayInsert
 *     ExpSaBinaryArrayRemove
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGetPrcb
 *     KeQueryMaximumProcessorCountEx
 *     KeQueryNodeActiveAffinity
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     memset_0
 */

PVOID __fastcall ExpSaPageGroupDescriptorAllocate(__int64 a1, char a2)
{
  char v4; // r15
  __int64 v5; // r14
  unsigned int v6; // esi
  POOL_FLAGS v7; // r12
  PVOID result; // rax
  __int64 v9; // rdi
  __int64 *v10; // rax
  __int64 *v11; // rbx
  int v12; // eax
  unsigned int v13; // edx
  __int64 v14; // r13
  struct _KPRCB *v15; // rax
  unsigned __int16 v16; // si
  PVOID Pool2; // rbx
  char v18; // si
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 v20; // rbx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  ULONG MaximumProcessorCount; // [rsp+34h] [rbp-4Ch]
  unsigned int v25; // [rsp+38h] [rbp-48h]
  _GROUP_AFFINITY Affinity; // [rsp+40h] [rbp-40h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+50h] [rbp-30h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+60h] [rbp-20h] BYREF

  Affinity = 0LL;
  v4 = 0;
  PreviousAffinity = 0LL;
  ExtendedParameters = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v5 = 0LL;
  v6 = MaximumProcessorCount;
  v7 = a2 != 0 ? POOL_FLAG_PAGED : POOL_FLAG_NON_PAGED;
  result = ExAllocatePool2(v7, 0x80uLL, 'aSxE');
  v9 = (__int64)result;
  if ( !result )
  {
    return result;
  }
  memset_0(result, 0, 0x80uLL);
  *(_QWORD *)(v9 + 48) = 512LL;
  *(_QWORD *)(v9 + 56) = v9 + 64;
  *(_DWORD *)(v9 + 36) = 512;
  *(_QWORD *)(v9 + 16) = a1;
  v10 = KeAbPreAcquire((__int64)&ExSaPageGroupDescriptorArrayLock, 0LL, 0LL);
  v11 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExSaPageGroupDescriptorArrayLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      &ExSaPageGroupDescriptorArrayLock,
      (char *)v10,
      (__int64)&ExSaPageGroupDescriptorArrayLock);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  v12 = ExpSaBinaryArrayInsert(
          ExSaPageGroupDescriptorArray,
          v9,
          KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0]);
  *(_DWORD *)(v9 + 32) = v12;
  if ( v12 == -1 )
  {
    goto LABEL_28;
  }
  v13 = KeNumberProcessors_0;
  v25 = KeNumberProcessors_0;
  while ( 1 )
  {
    if ( (unsigned int)v5 >= v6 )
    {
      Pool2 = 0LL;
      v18 = 1;
      goto LABEL_17;
    }
    v14 = *(_QWORD *)(ExSaPageArrays + 8 * v5);
    v15 = (unsigned int)v5 >= v13 ? KeGetCurrentPrcb() : (struct _KPRCB *)KeGetPrcb(v5);
    v16 = v15->SchedulerSubNode->Affinity.Reserved[0];
    if ( a2 )
    {
      break;
    }
    *(_BYTE *)&ExtendedParameters.0 = 3;
    ExtendedParameters.PreferredNode = v16 | 0x80000000;
    Pool2 = ExAllocatePool3(v7, 0x1000uLL, 'aSxE', &ExtendedParameters, 1u);
    if ( !Pool2 )
    {
      goto LABEL_27;
    }
LABEL_13:
    if ( (unsigned int)ExpSaBinaryArrayInsert(v14, (__int64)Pool2, v16) == -1 )
    {
      goto LABEL_27;
    }
    v13 = v25;
    v5 = (unsigned int)(v5 + 1);
    v6 = MaximumProcessorCount;
  }
  KeQueryNodeActiveAffinity(v16, &Affinity, 0LL);
  if ( v4 )
  {
    p_PreviousAffinity = 0LL;
  }
  else
  {
    v4 = 1;
    p_PreviousAffinity = &PreviousAffinity;
  }
  KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
  Pool2 = ExAllocatePool2(v7, 0x1000uLL, 'aSxE');
  if ( Pool2 )
  {
    goto LABEL_13;
  }
LABEL_27:
  v18 = 0;
LABEL_17:
  if ( v4 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( !v18 )
  {
LABEL_28:
    if ( *(_DWORD *)(v9 + 32) != -1 )
    {
      while ( (_DWORD)v5 )
      {
        v5 = (unsigned int)(v5 - 1);
        v20 = *(_QWORD *)(ExSaPageArrays + 8 * v5);
        v21 = *(_DWORD *)(v9 + 32);
        _BitScanReverse(&v22, v21);
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(v20 + 8LL * (v22 - 2)) + 8LL * ((1 << v22) ^ v21) + 8), 0);
        ExpSaBinaryArrayRemove(v20, *(_DWORD *)(v9 + 32));
      }
      ExpSaBinaryArrayRemove(ExSaPageGroupDescriptorArray, *(_DWORD *)(v9 + 32));
    }
    ExFreePoolWithTag((PVOID)v9, 0);
    v9 = 0LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExSaPageGroupDescriptorArrayLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExSaPageGroupDescriptorArrayLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExSaPageGroupDescriptorArrayLock);
  return (PVOID)v9;
}
