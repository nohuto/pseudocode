/*
 * XREFs of PspSetJobIoRateControl
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     EtwTracePsIoRateControl
 *     ExAcquireResourceExclusiveLite
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     PspIoRateControlInfoIsAnySet
 *     PspIoRateEntryActivate
 *     PspIoRateEntryDeactivate
 *     PspJobIoRateControlDisable
 *     PspLockJobConditionally
 *     PspLockRootJobExclusive
 *     PspSetJobIoAttribution
 *     PspSetJobIoRateControlForVolume
 *     PspUnlockJob
 */

__int64 __fastcall PspSetJobIoRateControl(_DWORD *Object, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // r12
  unsigned __int64 *v3; // r13
  int v4; // edi
  __int64 *v7; // rax
  __int64 *v8; // r14
  unsigned int v9; // r14d
  __int64 v10; // rdx
  int i; // ecx
  _ERESOURCE *v12; // r12
  int v13; // r15d
  int j; // ecx
  _QWORD *v15; // r15
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // [rsp+30h] [rbp-28h] BYREF
  struct _KTHREAD *v20; // [rsp+38h] [rbp-20h]
  PERESOURCE Resource; // [rsp+40h] [rbp-18h]
  char v22; // [rsp+A0h] [rbp+48h] BYREF
  _QWORD *v23; // [rsp+A8h] [rbp+50h]
  char v24; // [rsp+B0h] [rbp+58h] BYREF
  _DWORD *v25; // [rsp+B8h] [rbp+60h] BYREF

  v23 = (_QWORD *)a2;
  CurrentThread = KeGetCurrentThread();
  v3 = (unsigned __int64 *)(Object + 436);
  v4 = 0;
  v20 = CurrentThread;
  v25 = 0LL;
  v19 = 0LL;
  v22 = 0;
  --CurrentThread->KernelApcDisable;
  v24 = 0;
  v7 = KeAbPreAcquire((__int64)(Object + 436), 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, (char *)v7, (__int64)v3);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  v9 = 1;
  if ( (*(_DWORD *)(a2 + 36) & 1) == 0 )
  {
    v18 = v19;
    if ( *((_QWORD *)Object + 209) )
    {
      v18 = *((_QWORD *)Object + 209);
    }
    v19 = v18;
    v9 = PspJobIoRateControlDisable((_EX_RUNDOWN_REF *)Object);
    Resource = (PERESOURCE)(Object + 14);
LABEL_31:
    v13 = 0;
    if ( !v9 )
    {
      goto LABEL_32;
    }
    goto LABEL_37;
  }
  PspLockRootJobExclusive((__int64)Object, (__int64)CurrentThread, &v25);
  for ( i = 0; ; i = 1 )
  {
    if ( i )
    {
      v12 = (_ERESOURCE *)(Object + 14);
      ExAcquireResourceExclusiveLite((PERESOURCE)(Object + 14), 1u);
      goto LABEL_11;
    }
    if ( Object == v25 )
    {
      break;
    }
  }
  v12 = (_ERESOURCE *)(Object + 14);
LABEL_11:
  LOBYTE(v10) = 1;
  Resource = v12;
  v13 = PspSetJobIoAttribution(Object, v10, 0, 1u);
  if ( v13 < 0 )
  {
    CurrentThread = v20;
    goto LABEL_13;
  }
  for ( j = 0; !j; j = 1 )
  {
    if ( Object == v25 )
    {
      goto LABEL_21;
    }
  }
  ExReleaseResourceLite(v12);
LABEL_21:
  PspUnlockJob((__int64)v25, (__int64)v20);
  v15 = v23;
  if ( v23[3] )
  {
    v17 = PspSetJobIoRateControlForVolume((unsigned __int64)Object, v23, &v22, &v24, (unsigned __int64 *)&v19);
    Resource = v12;
    v13 = v17;
    if ( v17 >= 0 )
    {
      goto LABEL_27;
    }
  }
  else
  {
    if ( !PspIoRateControlInfoIsAnySet(v23) )
    {
      if ( !*((_QWORD *)Object + 209) )
      {
LABEL_30:
        Resource = v12;
        CurrentThread = v20;
        goto LABEL_31;
      }
      v19 = *((_QWORD *)Object + 209);
      PspIoRateEntryDeactivate((_EX_RUNDOWN_REF *)Object + 204);
      goto LABEL_25;
    }
    Resource = v12;
    v13 = PspIoRateEntryActivate((_EX_RUNDOWN_REF *)Object + 204, (unsigned __int64)Object, (__int64)v15, &v22);
    if ( v13 >= 0 )
    {
      v19 = *((_QWORD *)Object + 209);
      v24 = 1;
LABEL_27:
      if ( !v22 )
      {
LABEL_28:
        if ( v24 )
        {
          --v9;
        }
        goto LABEL_30;
      }
LABEL_25:
      v9 = 2;
      goto LABEL_28;
    }
  }
  CurrentThread = v20;
LABEL_37:
  PspLockRootJobExclusive((__int64)Object, (__int64)CurrentThread, &v25);
  PspLockJobConditionally((__int64)Object, (__int64)&v25);
  PspSetJobIoAttribution(Object, 0LL, 0, v9);
LABEL_13:
  while ( !v4 )
  {
    if ( Object == v25 )
    {
      goto LABEL_39;
    }
    v4 = 1;
  }
  ExReleaseResourceLite(Resource);
LABEL_39:
  PspUnlockJob((__int64)v25, (__int64)CurrentThread);
LABEL_32:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  EtwTracePsIoRateControl(Object[367], (__int64)v23, v19, v13);
  return (unsigned int)v13;
}
