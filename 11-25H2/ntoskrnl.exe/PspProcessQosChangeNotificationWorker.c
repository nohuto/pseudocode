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
  __int64 v7; // rdx
  unsigned int ProcessId; // eax
  unsigned __int8 *v9; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v10; // rax
  unsigned int v11; // eax
  __int64 *v12; // rax
  __int64 *v13; // rdi
  _QWORD *v14; // rcx
  char v15; // [rsp+38h] [rbp-89h] BYREF
  char v16; // [rsp+39h] [rbp-88h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-85h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-81h] BYREF
  __int64 v19; // [rsp+48h] [rbp-79h] BYREF
  __int64 v20; // [rsp+50h] [rbp-71h] BYREF
  char v21; // [rsp+58h] [rbp-69h] BYREF
  unsigned int *v22; // [rsp+78h] [rbp-49h]
  int v23; // [rsp+80h] [rbp-41h]
  int v24; // [rsp+84h] [rbp-3Dh]
  char *v25; // [rsp+88h] [rbp-39h]
  int v26; // [rsp+90h] [rbp-31h]
  int v27; // [rsp+94h] [rbp-2Dh]
  __int64 *v28; // [rsp+98h] [rbp-29h]
  int v29; // [rsp+A0h] [rbp-21h]
  int v30; // [rsp+A4h] [rbp-1Dh]
  char v31; // [rsp+A8h] [rbp-19h] BYREF
  unsigned int *v32; // [rsp+C8h] [rbp+7h]
  int v33; // [rsp+D0h] [rbp+Fh]
  int v34; // [rsp+D4h] [rbp+13h]
  char *v35; // [rsp+D8h] [rbp+17h]
  int v36; // [rsp+E0h] [rbp+1Fh]
  int v37; // [rsp+E4h] [rbp+23h]
  __int64 *v38; // [rsp+E8h] [rbp+27h]
  int v39; // [rsp+F0h] [rbp+2Fh]
  int v40; // [rsp+F4h] [rbp+33h]

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = KeAbPreAcquire((__int64)&qword_140F06988, 0LL, 0LL);
  v2 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F06988, 0LL);
  v3 = v1;
  if ( v2 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F06988, (char *)v1, (__int64)&qword_140F06988);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)PspDxgExtensionHost);
  while ( 1 )
  {
    v14 = (_QWORD *)qword_140F06990;
    if ( !qword_140F06990 )
    {
      break;
    }
    v5 = (struct _KPROCESS *)(qword_140F06990 - 2088);
    qword_140F06990 = *(_QWORD *)qword_140F06990;
    *v14 = 1LL;
    v6 = KeCalculateProcessDefaultQos((__int64)(v14 - 261));
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F06988, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F06988);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140F06988);
    if ( ExtensionTable )
    {
      LOBYTE(v7) = v6;
      guard_dispatch_icall_no_overrides((__int64)v5, v7);
      if ( (unsigned int)dword_140E086B0 > 5 && tlgKeywordOn((__int64)&dword_140E086B0, 1LL) )
      {
        ProcessId = (unsigned int)PsGetProcessId(v5);
        v24 = 0;
        v9 = (unsigned __int8 *)word_140052DDA;
        v27 = 0;
        v30 = 0;
        v17 = ProcessId;
        v22 = &v17;
        v25 = &v15;
        v28 = &v19;
        v10 = (struct _EVENT_DATA_DESCRIPTOR *)&v21;
        v23 = 4;
        v15 = v6;
        v26 = 1;
        v19 = 0x1000000LL;
        v29 = 8;
LABEL_15:
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E086B0, v9, 0LL, 0LL, 5u, v10);
      }
    }
    else if ( (unsigned int)dword_140E086B0 > 5 && tlgKeywordOn((__int64)&dword_140E086B0, 1LL) )
    {
      v11 = (unsigned int)PsGetProcessId(v5);
      v34 = 0;
      v9 = (unsigned __int8 *)byte_140052E43;
      v37 = 0;
      v40 = 0;
      v18 = v11;
      v32 = &v18;
      v35 = &v16;
      v38 = &v20;
      v10 = (struct _EVENT_DATA_DESCRIPTOR *)&v31;
      v33 = 4;
      v16 = v6;
      v36 = 1;
      v20 = 0x1000000LL;
      v39 = 8;
      goto LABEL_15;
    }
    ObfDereferenceObjectWithTag(v5, 'qDsP');
    v12 = KeAbPreAcquire((__int64)&qword_140F06988, 0LL, 0LL);
    v2 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F06988, 0LL);
    v13 = v12;
    if ( v2 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140F06988, (char *)v12, (__int64)&qword_140F06988);
    }
    if ( v13 )
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  PspQosChangeNotifyWorkGlobals &= ~1uLL;
  if ( ExtensionTable )
  {
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspDxgExtensionHost);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F06988, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F06988);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F06988);
  KeLeaveCriticalRegion();
}
