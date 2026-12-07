/*
 * XREFs of PspApplyWorkingSetLimitsToProcess
 * Callers:
 *     PspAssignProcessToJob
 *     PspImplicitAssignProcessToJob
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseResourceLite
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAdjustWorkingSetSize
 *     MmEnforceWorkingSetLimit
 */

__int64 __fastcall PspApplyWorkingSetLimitsToProcess(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v3; // r14
  int v4; // edi
  int v5; // r12d
  __int64 *v6; // rax
  __int64 *v7; // r15
  bool v8; // zf
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 *v11; // rcx
  unsigned __int64 v13; // [rsp+20h] [rbp-78h]
  unsigned __int64 v14; // [rsp+28h] [rbp-70h]
  _OWORD v15[3]; // [rsp+30h] [rbp-68h] BYREF

  memset(v15, 0, sizeof(v15));
  CurrentThread = KeGetCurrentThread();
  v3 = *(_QWORD *)(a1 + 672);
  v4 = 0;
  KiStackAttachProcess((_KPROCESS *)a1, 0, (__int64)v15);
  --CurrentThread->SpecialApcDisable;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v3 + 56), 1u);
  v13 = *(_QWORD *)(v3 + 1000);
  v14 = *(_QWORD *)(v3 + 1008);
  v5 = ((*(_DWORD *)(v3 + 1056) & 1) == 0) + 1;
  v6 = KeAbPreAcquire((__int64)&qword_140FC80F8, 0LL, 0LL);
  v7 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140FC80F8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140FC80F8, (char *)v6, (__int64)&qword_140FC80F8);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  _InterlockedOr((volatile signed __int32 *)(v3 + 1552), 0x100u);
  ExReleaseResourceLite((PERESOURCE)(v3 + 56));
  if ( v5 == 2 || (v4 = MmAdjustWorkingSetSize(v13, v14, 0, 1), v4 >= 0) )
  {
    MmEnforceWorkingSetLimit((_KPROCESS *)a1, v5);
    _InterlockedAnd((volatile signed __int32 *)(v3 + 1552), 0xFFFFFEFF);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140FC80F8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140FC80F8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140FC80F8);
    v8 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v8 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v9 = *(_QWORD *)(a1 + 736);
    if ( v9 )
    {
      if ( (*(_DWORD *)(a1 + 500) & 8) != 0 )
      {
        v4 = 0;
      }
      else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 488)) )
      {
        v10 = 0LL;
        v11 = *(__int64 **)(a1 + 784);
        if ( v11 )
        {
          v10 = *v11;
        }
        _interlockedbittestandset((volatile signed __int32 *)(v9 + 80), 0);
        if ( v10 )
        {
          _interlockedbittestandset((volatile signed __int32 *)(v10 + 40), 0);
        }
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 488));
      }
      else
      {
        v4 = -1073741558;
      }
    }
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 1552), 0xFFFFFEFF);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140FC80F8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140FC80F8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140FC80F8);
    v8 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v8 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  KiUnstackDetachProcess((__int64)v15, 0);
  return (unsigned int)v4;
}
