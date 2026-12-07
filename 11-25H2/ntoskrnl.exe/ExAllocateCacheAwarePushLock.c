/*
 * XREFs of ExAllocateCacheAwarePushLock
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExFreeCacheAwarePushLock
 *     KeGetPrcb
 *     KeQueryNodeActiveAffinity
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

PVOID *__fastcall ExAllocateCacheAwarePushLock(char a1)
{
  char v1; // r15
  POOL_FLAGS v2; // rsi
  PVOID *Pool2; // rdi
  PVOID *v4; // rbx
  char *v5; // rax
  PVOID *v6; // rcx
  __int64 v7; // rbp
  unsigned int v8; // r12d
  __int64 i; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  USHORT v11; // cx
  _BYTE *v12; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-58h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+40h] [rbp-48h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+50h] [rbp-38h] BYREF

  v1 = 0;
  Affinity = 0LL;
  v2 = (-(__int64)((a1 & 1) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256;
  ExtendedParameters = 0LL;
  PreviousAffinity = 0LL;
  Pool2 = (PVOID *)ExAllocatePool2(v2, 0x100uLL, 'pclP');
  if ( !Pool2 )
  {
    return 0LL;
  }
  if ( (_WORD)KeNumberNodes == 1 )
  {
    v5 = (char *)ExAllocatePool2(v2, 0x1000uLL, 'lclP');
    if ( !v5 )
    {
      v4 = 0LL;
LABEL_27:
      ExFreeCacheAwarePushLock(Pool2);
      return v4;
    }
    v6 = Pool2;
    v7 = 32LL;
    do
    {
      *(_QWORD *)v5 = 0LL;
      v5[8] = 1;
      *((_QWORD *)v5 + 2) = Pool2;
      *v6 = v5;
      v5 += 128;
      ++v6;
      --v7;
    }
    while ( v7 );
    return Pool2;
  }
  else
  {
    v8 = KeNumberProcessors_0;
    for ( i = 0LL; (unsigned int)i < 0x20; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= v8 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
      }
      else
      {
        CurrentPrcb = (struct _KPRCB *)KeGetPrcb(i);
      }
      v11 = CurrentPrcb->SchedulerSubNode->Affinity.Reserved[0];
      if ( (v2 & 0x40) != 0 )
      {
        *(_BYTE *)&ExtendedParameters.0 = 3;
        ExtendedParameters.PreferredNode = v11 | 0x80000000;
        v12 = ExAllocatePool3(v2, 0x80uLL, 'lclP', &ExtendedParameters, 1u);
      }
      else
      {
        KeQueryNodeActiveAffinity(v11, &Affinity, 0LL);
        if ( v1 )
        {
          KeSetSystemGroupAffinityThread(&Affinity, 0LL);
        }
        else
        {
          KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
          v1 = 1;
        }
        v12 = ExAllocatePool2(v2, 0x80uLL, 'lclP');
      }
      if ( !v12 )
      {
        v4 = 0LL;
        goto LABEL_24;
      }
      *(_QWORD *)v12 = 0LL;
      v12[8] = 0;
      *((_QWORD *)v12 + 2) = Pool2;
      Pool2[i] = v12;
    }
    v4 = Pool2;
    Pool2 = 0LL;
LABEL_24:
    if ( v1 )
    {
      KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
    if ( Pool2 )
    {
      goto LABEL_27;
    }
  }
  return v4;
}
