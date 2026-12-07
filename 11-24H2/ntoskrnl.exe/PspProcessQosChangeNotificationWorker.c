/*
 * XREFs of PspProcessQosChangeNotificationWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeCalculateProcessDefaultQos
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     PsGetProcessId
 */

void PspProcessQosChangeNotificationWorker()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rdi
  unsigned __int64 ExtensionTable; // rsi
  struct _KPROCESS *v5; // rdi
  char v6; // r14
  unsigned int ProcessId; // eax
  __int16 *v8; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v9; // rax
  unsigned int v10; // eax
  __int64 *v11; // rax
  __int64 *v12; // rdi
  _QWORD *v13; // rcx
  char v14; // [rsp+38h] [rbp-89h] BYREF
  char v15; // [rsp+39h] [rbp-88h] BYREF
  unsigned int v16; // [rsp+3Ch] [rbp-85h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-81h] BYREF
  __int64 v18; // [rsp+48h] [rbp-79h] BYREF
  __int64 v19; // [rsp+50h] [rbp-71h] BYREF
  char v20; // [rsp+58h] [rbp-69h] BYREF
  unsigned int *v21; // [rsp+78h] [rbp-49h]
  int v22; // [rsp+80h] [rbp-41h]
  int v23; // [rsp+84h] [rbp-3Dh]
  char *v24; // [rsp+88h] [rbp-39h]
  int v25; // [rsp+90h] [rbp-31h]
  int v26; // [rsp+94h] [rbp-2Dh]
  __int64 *v27; // [rsp+98h] [rbp-29h]
  int v28; // [rsp+A0h] [rbp-21h]
  int v29; // [rsp+A4h] [rbp-1Dh]
  char v30; // [rsp+A8h] [rbp-19h] BYREF
  unsigned int *v31; // [rsp+C8h] [rbp+7h]
  int v32; // [rsp+D0h] [rbp+Fh]
  int v33; // [rsp+D4h] [rbp+13h]
  char *v34; // [rsp+D8h] [rbp+17h]
  int v35; // [rsp+E0h] [rbp+1Fh]
  int v36; // [rsp+E4h] [rbp+23h]
  __int64 *v37; // [rsp+E8h] [rbp+27h]
  int v38; // [rsp+F0h] [rbp+2Fh]
  int v39; // [rsp+F4h] [rbp+33h]

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = KeAbPreAcquire((__int64)&qword_140F06968, 0LL, 0LL);
  v2 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F06968, 0LL);
  v3 = v1;
  if ( v2 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F06968, (char *)v1, (__int64)&qword_140F06968);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)PspDxgExtensionHost);
  while ( 1 )
  {
    v13 = (_QWORD *)qword_140F06970;
    if ( !qword_140F06970 )
    {
      break;
    }
    v5 = (struct _KPROCESS *)(qword_140F06970 - 2088);
    qword_140F06970 = *(_QWORD *)qword_140F06970;
    *v13 = 1LL;
    v6 = KeCalculateProcessDefaultQos((__int64)(v13 - 261));
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F06968, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F06968);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140F06968);
    if ( ExtensionTable )
    {
      guard_dispatch_icall_no_overrides(v5);
      if ( (unsigned int)dword_140E08650 > 5 && tlgKeywordOn((__int64)&dword_140E08650, 1LL) )
      {
        ProcessId = (unsigned int)PsGetProcessId(v5);
        v23 = 0;
        v8 = &word_140052BC6;
        v26 = 0;
        v29 = 0;
        v16 = ProcessId;
        v21 = &v16;
        v24 = &v14;
        v27 = &v18;
        v9 = (struct _EVENT_DATA_DESCRIPTOR *)&v20;
        v22 = 4;
        v14 = v6;
        v25 = 1;
        v18 = 0x1000000LL;
        v28 = 8;
LABEL_15:
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E08650, (unsigned __int8 *)v8, 0LL, 0LL, 5u, v9);
      }
    }
    else if ( (unsigned int)dword_140E08650 > 5 && tlgKeywordOn((__int64)&dword_140E08650, 1LL) )
    {
      v10 = (unsigned int)PsGetProcessId(v5);
      v33 = 0;
      v8 = word_140052B5A;
      v36 = 0;
      v39 = 0;
      v17 = v10;
      v31 = &v17;
      v34 = &v15;
      v37 = &v19;
      v9 = (struct _EVENT_DATA_DESCRIPTOR *)&v30;
      v32 = 4;
      v15 = v6;
      v35 = 1;
      v19 = 0x1000000LL;
      v38 = 8;
      goto LABEL_15;
    }
    ObfDereferenceObjectWithTag(v5, 'qDsP');
    v11 = KeAbPreAcquire((__int64)&qword_140F06968, 0LL, 0LL);
    v2 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F06968, 0LL);
    v12 = v11;
    if ( v2 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140F06968, (char *)v11, (__int64)&qword_140F06968);
    }
    if ( v12 )
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  PspQosChangeNotifyWorkGlobals &= ~1uLL;
  if ( ExtensionTable )
  {
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspDxgExtensionHost);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F06968, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F06968);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F06968);
  KeLeaveCriticalRegion();
}
