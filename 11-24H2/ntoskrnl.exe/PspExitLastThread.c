/*
 * XREFs of PspExitLastThread
 * Callers:
 *     PspExitThread
 *     PsTerminateMinimalProcess
 * Callees:
 *     ExCallCallBack
 *     ExFreePoolWithTag
 *     ExpWnfDeleteProcessContext
 *     KeForceResumeProcess
 *     KeLeaveCriticalRegion
 *     KeQuerySystemTimePrecise
 *     KeQuerySystemTimeUnsafe
 *     KeWaitForSingleObject
 *     LpcExitProcess
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsGetProcessServerSilo
 *     PspCatchCriticalBreak
 *     PspExitProcess
 *     PspLockProcessExclusive
 *     PspRundownSingleProcess
 *     PspUnlockProcessExclusive
 *     PspUpdateCalloutParameters
 *     PsReferencePrimaryTokenWithTag
 *     PsSessionGetWin32Callouts
 *     SeAuditingWithTokenForSubcategory
 *     SeAuditProcessExit
 */

void __fastcall PspExitLastThread(int a1, char a2, ULONG_PTR a3, LARGE_INTEGER *a4, int a5)
{
  _QWORD *v5; // rsi
  LARGE_INTEGER v7; // rax
  void *v8; // rdi
  struct _KTHREAD *CurrentThread; // rax
  char *v10; // rcx
  void *v11; // rcx
  struct _KTHREAD *v12; // r12
  _QWORD *v13; // rdi
  LONGLONG *v14; // rax
  _EJOB *ProcessServerSilo; // rax
  _RTL_RUN_ONCE *Win32Callouts; // rax
  int v17; // eax
  LARGE_INTEGER CurrentTime; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+38h] [rbp-28h]
  _QWORD v20[3]; // [rsp+40h] [rbp-20h] BYREF
  int v21; // [rsp+58h] [rbp-8h]

  v5 = 0LL;
  CurrentTime.QuadPart = 0LL;
  v20[0] = 0LL;
  v20[1] = 0LL;
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        if ( (*(_DWORD *)(a3 + 500) & 0x2000) != 0 )
        {
          ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(a3);
          PspCatchCriticalBreak(
            (__int64)"Critical process 0x%p (%s) exited\n",
            a3,
            (const char *)(a3 + 824),
            ProcessServerSilo,
            a5);
        }
        break;
      case 2:
        if ( *(_QWORD *)(a3 + 664) )
        {
          v20[2] = a3;
          v19 = 0;
          CurrentTime.QuadPart = 0LL;
          v21 = 0;
          if ( (unsigned int)PspUpdateCalloutParameters(0, (__int64)v20, 0, 0LL) )
          {
            Win32Callouts = PsSessionGetWin32Callouts();
            ExCallCallBack((signed __int64 *)Win32Callouts, 0LL, (__int64)v20);
          }
        }
        break;
      case 3:
        if ( a4 )
        {
          v7 = a4[153];
        }
        else if ( KeQuerySystemTimeUnsafe() )
        {
          KeQuerySystemTimePrecise(&CurrentTime);
          v7 = CurrentTime;
        }
        else
        {
          v7 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
        }
        *(LARGE_INTEGER *)(a3 + 1472) = v7;
        PspExitProcess(1, a3);
        v8 = (void *)PsReferencePrimaryTokenWithTag(a3, 0x65547350u);
        if ( SeAuditingWithTokenForSubcategory(135, v8) )
        {
          SeAuditProcessExit(a3, *(_DWORD *)(a3 + 1364));
        }
        ObFastDereferenceObject((signed __int64 *)(a3 + 584), (ULONG_PTR)v8, 1700033360LL);
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v10 = *(char **)(a3 + 1512);
        if ( v10 )
        {
          ExpWnfDeleteProcessContext(v10, 0);
        }
        KeLeaveCriticalRegion();
        PspRundownSingleProcess((char *)a3, 1);
        LpcExitProcess(a3);
        v11 = *(void **)(a3 + 1480);
        if ( v11 )
        {
          ExFreePoolWithTag(v11, 0);
          *(_QWORD *)(a3 + 1480) = 0LL;
        }
        break;
    }
  }
  else
  {
    v12 = KeGetCurrentThread();
    if ( !a2 )
    {
      PspLockProcessExclusive(a3, (__int64)v12);
    }
    KeForceResumeProcess(a3);
    if ( *(_DWORD *)(a3 + 1364) == 259 )
    {
      v17 = a5;
      if ( a5 == -1073741749 )
      {
        v17 = *(_DWORD *)(a3 + 908);
      }
      *(_DWORD *)(a3 + 1364) = v17;
    }
    v13 = *(_QWORD **)(a3 + 880);
    if ( v13 != (_QWORD *)(a3 + 880) )
    {
      v14 = (LONGLONG *)a4;
      do
      {
        if ( v13 - 175 != v14 && !*((_BYTE *)v13 - 1396) )
        {
          if ( ObReferenceObjectSafeWithTag(v13 - 175, 'eTsP') )
          {
            PspUnlockProcessExclusive(a3, (__int64)v12);
            KeWaitForSingleObject(v13 - 175, Executive, 0, 0, 0LL);
            if ( v5 )
            {
              ObfDereferenceObjectWithTag(v5, 'eTsP');
            }
            v5 = v13 - 175;
            PspLockProcessExclusive(a3, (__int64)v12);
          }
          v14 = (LONGLONG *)a4;
        }
        v13 = (_QWORD *)*v13;
      }
      while ( v13 != (_QWORD *)(a3 + 880) );
    }
    PspUnlockProcessExclusive(a3, (__int64)v12);
    if ( v5 )
    {
      ObfDereferenceObjectWithTag(v5, 'eTsP');
    }
  }
}
