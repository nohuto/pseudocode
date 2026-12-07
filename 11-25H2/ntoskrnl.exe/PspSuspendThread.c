/*
 * XREFs of PspSuspendThread
 * Callers:
 *     NtChangeThreadState
 *     PsSuspendThread
 * Callees:
 *     EtwTiLogSuspendResumeThread
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeSetKernelStackSwapEnable
 *     KeSuspendThread
 *     KeWaitForSynchronousSuspend
 *     KiLeaveCriticalRegionUnsafe
 */

__int64 __fastcall PspSuspendThread(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  _BYTE *v6; // rbp
  int v7; // ebx
  struct _KTHREAD *CurrentThread; // rsi
  _EX_RUNDOWN_REF *v9; // r15
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  BOOLEAN v13; // cl
  _DWORD v15[4]; // [rsp+30h] [rbp-38h] BYREF
  char v16; // [rsp+78h] [rbp+10h] BYREF

  v15[0] = 0;
  v16 = 0;
  v6 = 0LL;
  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    return 3221225485LL;
  }
  v7 = a2 & 1;
  if ( a3 )
  {
    if ( (a2 & 1) == 0 )
    {
      return 3221225485LL;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v9 = (_EX_RUNDOWN_REF *)(a1 + 1416);
  --CurrentThread->KernelApcDisable;
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1416)) )
  {
    if ( (*(_DWORD *)(a1 + 1440) & 1) != 0 )
    {
      v10 = -1073741749;
    }
    else
    {
      v6 = (_BYTE *)((unsigned __int64)&v16 & -(__int64)(v7 != 0));
      v10 = KeSuspendThread((struct _KTHREAD *)a1, v6, v15);
      if ( v10 < 0 )
      {
        v6 = 0LL;
      }
    }
    ExReleaseRundownProtection_0(v9);
  }
  else
  {
    v10 = -1073741749;
  }
  if ( a4 )
  {
    v11 = v15[0];
    *a4 = v15[0];
    if ( !v11 && (*(_DWORD *)(*(_QWORD *)(a1 + 544) + 1532LL) & 0x100000) != 0 )
    {
      EtwTiLogSuspendResumeThread(v10, (__int64)CurrentThread, a1, 1);
    }
  }
  KiLeaveCriticalRegionUnsafe(CurrentThread);
  if ( v6 )
  {
    LOBYTE(v12) = KeSetKernelStackSwapEnable(0);
    v10 = KeWaitForSynchronousSuspend(v12);
    KeSetKernelStackSwapEnable(v13);
  }
  return (unsigned int)v10;
}
