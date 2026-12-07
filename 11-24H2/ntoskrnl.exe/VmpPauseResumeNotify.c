/*
 * XREFs of VmpPauseResumeNotify
 * Callers:
 *     VmPauseResumeNotify
 * Callees:
 *     FsRtlAcquirePushLockExclusive
 *     KeLeaveCriticalRegion
 *     MiGetProcessPartition
 *     MmProcessWorkingSetControl
 *     SmStoreExistsForProcess
 *     VmpReleasePushLockExclusive
 */

__int64 __fastcall VmpPauseResumeNotify(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v3; // r13
  int v6; // r12d
  unsigned int v7; // eax
  int v8; // edi
  int v9; // edi
  int i; // esi
  bool v11; // zf
  int v12; // edi
  unsigned int v13; // edx
  int v15; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+24h] [rbp-Ch]

  CurrentThread = KeGetCurrentThread();
  v3 = (volatile signed __int64 *)(a1 + 144);
  v6 = 4;
  --CurrentThread->KernelApcDisable;
  FsRtlAcquirePushLockExclusive((unsigned __int64 *)(a1 + 144));
  v7 = *(_DWORD *)(a1 + 152);
  if ( (v7 & 1) != 0 )
  {
    v8 = -1073740682;
    goto LABEL_29;
  }
  v9 = (v7 >> 1) & 3;
  if ( a2 )
  {
    if ( v9 >= a2 )
    {
      v8 = -1073741811;
      goto LABEL_29;
    }
  }
  else if ( !v9 )
  {
    v8 = 1075380276;
    goto LABEL_29;
  }
  *(_DWORD *)(a1 + 152) = v7 | 1;
  VmpReleasePushLockExclusive(v3);
  v16 = 0LL;
  v15 = 3;
  if ( a2 )
  {
    for ( i = v9 + 1; ; ++i )
    {
      if ( i > a2 )
      {
        v6 = a2;
        goto LABEL_26;
      }
      if ( i == 1 )
      {
        if ( (unsigned __int64)(KeGetCurrentThread()->ApcState.Process[2].SchedulerAssistYieldBoostAllowedTime << 12) >> 20 > (unsigned int)VmPauseOutswapSizeCapMB )
        {
          continue;
        }
        v16 = 0LL;
      }
      else
      {
        if ( (unsigned int)(i - 2) > 1
          || *(_DWORD *)(MiGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process) + 1204) == -1 && i != 3 )
        {
          continue;
        }
        v11 = (*(_BYTE *)(a1 + 136) & 1) == 0;
        v12 = 3;
        LODWORD(v16) = 1;
        if ( !v11 )
        {
          v12 = 35;
        }
        HIDWORD(v16) = v12;
        if ( SmStoreExistsForProcess((__int64)KeGetCurrentThread()->ApcState.Process) )
        {
          HIDWORD(v16) = v12 | 8;
          if ( i == 3 )
          {
            HIDWORD(v16) = v12 | 0x18;
          }
        }
      }
      v8 = MmProcessWorkingSetControl(0xFFFFFFFFFFFFFFFFuLL, (__int64 *)&v15, 0xCu, 0);
      if ( v8 < 0 )
      {
        goto LABEL_27;
      }
    }
  }
  HIDWORD(v16) = 1;
  MmProcessWorkingSetControl(0xFFFFFFFFFFFFFFFFuLL, (__int64 *)&v15, 0xCu, 0);
  v6 = 0;
LABEL_26:
  v8 = 0;
LABEL_27:
  FsRtlAcquirePushLockExclusive((unsigned __int64 *)v3);
  v13 = *(_DWORD *)(a1 + 152) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 152) = v13;
  if ( v6 != 4 )
  {
    *(_DWORD *)(a1 + 152) = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(2 * v6)) & 6;
  }
LABEL_29:
  VmpReleasePushLockExclusive(v3);
  KeLeaveCriticalRegion();
  return (unsigned int)v8;
}
