/*
 * XREFs of DbgkpSendErrorMessage
 * Callers:
 *     DbgkForwardException
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     AlpcGetMessageAttribute
 *     AlpcInitializeMessageAttribute
 *     DbgkForwardException
 *     DbgkpDereferenceErrorPort
 *     DbgkpRemoveErrorPort
 *     DbgkpResumeProcess
 *     DbgkpStartSystemErrorHandler
 *     DbgkpSuspendProcess
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeCopyExceptionRecord
 *     KeLeaveCriticalRegionThread
 *     KeTestAlertThread
 *     KeWaitForSingleObject
 *     memset_0
 *     MmGetSectionInformation
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionIdEx
 *     PsTestProtectedProcessIncompatibility
 *     ZwAlpcSendWaitReceivePort
 */

__int64 __fastcall DbgkpSendErrorMessage(__int64 a1, char a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // r12
  __int64 Process; // rsi
  _EJOB *ProcessServerSilo; // rbx
  char *v8; // rdi
  signed int started; // ebx
  ULONG ServerSiloServiceSessionId; // ebx
  LARGE_INTEGER *Timeout; // rax
  NTSTATUS v12; // eax
  __int64 v13; // r14
  __int64 *v14; // r13
  void *v15; // rax
  PS_PROTECTION *v16; // r13
  char v17; // r12
  __int64 v18; // rdx
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  int v22; // ecx
  __int16 v23; // ax
  bool v24; // bl
  _DWORD *MessageAttribute; // rax
  __int64 v26; // rdx
  __int64 v27; // r13
  char v28; // di
  NTSTATUS v29; // eax
  __int64 v30; // rdx
  char v32; // [rsp+40h] [rbp-C0h]
  PS_PROTECTION *Object; // [rsp+48h] [rbp-B8h]
  ULONG_PTR RequiredBufferSize; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h]
  struct _KTHREAD *v38; // [rsp+70h] [rbp-90h]
  _ALPC_MESSAGE_ATTRIBUTES Buffer[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v40; // [rsp+90h] [rbp-70h]
  __int128 v41; // [rsp+A0h] [rbp-60h]
  __int128 v42; // [rsp+B0h] [rbp-50h]
  char v43[96]; // [rsp+C0h] [rbp-40h] BYREF

  v37 = a1;
  memset_0(v43, 0, sizeof(v43));
  RequiredBufferSize = 0LL;
  v36.QuadPart = 0LL;
  CurrentThread = KeGetCurrentThread();
  v32 = 0;
  v38 = CurrentThread;
  Process = (__int64)CurrentThread->Process;
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(Process);
  v8 = (char *)PsGetServerSiloGlobals((__int64)ProcessServerSilo) + 936;
  memset_0(Buffer, 0, 0x40uLL);
  if ( (*(_DWORD *)(Process + 1532) & 1) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  MmGetSectionInformation(*(_QWORD *)(Process + 680), 1, (__int64)Buffer);
  ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(ProcessServerSilo);
  if ( (unsigned int)PsGetSessionIdEx(Process) != ServerSiloServiceSessionId && (_DWORD)v41 != 1 && (a2 & 2) != 0 )
  {
    v32 = DbgkpSuspendProcess((_DWORD *)Process);
  }
  started = DbgkpStartSystemErrorHandler();
  if ( started < 0 )
  {
    goto LABEL_57;
  }
  if ( DbgkErrorPortStartTimeout == -1 )
  {
    Timeout = 0LL;
  }
  else
  {
    Timeout = &v36;
    v36.QuadPart = -10000LL * DbgkErrorPortStartTimeout;
  }
  v12 = KeWaitForSingleObject(*((PVOID *)v8 + 3), Executive, 1, 0, Timeout);
  if ( v12 == STATUS_TIMEOUT || !*((_QWORD *)v8 + 1) )
  {
    started = -1073740973;
    goto LABEL_57;
  }
  if ( v12 == STATUS_ALERTED || v12 == STATUS_USER_APC )
  {
    started = -1073741749;
    goto LABEL_57;
  }
  --CurrentThread->KernelApcDisable;
  Object = 0LL;
  started = 0;
  v13 = 0LL;
  v14 = KeAbPreAcquire((__int64)v8, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)v8, 0, v14, (__int64)v8);
  }
  if ( v14 )
  {
    *((_BYTE *)v14 + 10) = 1;
  }
  v15 = (void *)*((_QWORD *)v8 + 2);
  if ( (void *)Process == v15 )
  {
    started = -1073741420;
  }
  else
  {
    v13 = *((_QWORD *)v8 + 1);
    if ( v13 )
    {
      Object = (PS_PROTECTION *)*((_QWORD *)v8 + 2);
      v16 = Object;
      ObfReferenceObjectWithTag(v15, 'PgbD');
      _InterlockedIncrement((volatile signed __int32 *)v13);
      goto LABEL_25;
    }
    started = -1073740973;
  }
  v16 = 0LL;
LABEL_25:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  v17 = 0;
  if ( started >= 0 )
  {
    v18 = v37;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 0LL;
    *(_DWORD *)(a3 + 4) = 8;
    *(_WORD *)(a3 + 4) = -32761;
    *(_DWORD *)a3 = 17826024;
    *(_DWORD *)(a3 + 40) = 7;
    *(_DWORD *)(a3 + 44) = -2147418111;
    KeCopyExceptionRecord(a3 + 48, v18);
    v19 = v40;
    *(_OWORD *)(a3 + 200) = *(_OWORD *)&Buffer[0].AllocatedAttributes;
    *(_DWORD *)(a3 + 264) = 0;
    v20 = v41;
    *(_OWORD *)(a3 + 216) = v19;
    v21 = v42;
    *(_OWORD *)(a3 + 232) = v20;
    *(_OWORD *)(a3 + 248) = v21;
    if ( (*(_BYTE *)(Process + 1530) & 7) != 0 )
    {
      *(_DWORD *)(a3 + 264) = 1;
      v22 = 1;
    }
    else
    {
      v22 = 0;
    }
    if ( (*(_BYTE *)(Process + 368) & 1) != 0 )
    {
      v22 |= 8u;
      *(_DWORD *)(a3 + 264) = v22;
    }
    if ( *(_QWORD *)(Process + 784) )
    {
      v23 = *(_WORD *)(Process + 1772);
      if ( v23 == 332 || v23 == 452 )
      {
        v22 |= 2u;
        *(_DWORD *)(a3 + 264) = v22;
      }
    }
    if ( (a2 & 1) != 0 )
    {
      v17 = 1;
      *(_DWORD *)(a3 + 264) = v22 | 4;
    }
    v24 = PsTestProtectedProcessIncompatibility(1, v16, (PS_PROTECTION *)Process);
    AlpcInitializeMessageAttribute(0x10000000u, Buffer, 0xA0uLL, &RequiredBufferSize);
    Buffer[0].ValidAttributes = 0x10000000;
    MessageAttribute = AlpcGetMessageAttribute(Buffer, 0x10000000u);
    MessageAttribute[4] = 4;
    *((_QWORD *)MessageAttribute + 1) = -2LL;
    MessageAttribute[5] = v24 ? 1055744 : 0x1FFFFF;
    *MessageAttribute = 0;
    RequiredBufferSize = 272LL;
    KeTestAlertThread(0, v26);
    v27 = (__int64)v38;
    if ( (*(_DWORD *)(&v38[1].SwapListEntry + 1) & 1) != 0 )
    {
      goto LABEL_40;
    }
    v29 = ZwAlpcSendWaitReceivePort(
            *(HANDLE *)(v13 + 8),
            0x220000u,
            (PPORT_MESSAGE)a3,
            Buffer,
            (PPORT_MESSAGE)a3,
            &RequiredBufferSize,
            0LL,
            0LL);
    started = v29;
    if ( v29 < 0 )
    {
      if ( v29 == STATUS_PORT_DISCONNECTED )
      {
        DbgkpRemoveErrorPort(v27, (ULONG_PTR)v8, v13);
      }
      goto LABEL_41;
    }
    if ( v29 == STATUS_ALERTED )
    {
LABEL_40:
      started = -1073741749;
    }
    else
    {
      if ( _bittest16((const signed __int16 *)(a3 + 4), 0xDu) )
      {
        ZwAlpcSendWaitReceivePort(*(HANDLE *)(v13 + 8), 0x10000u, (PPORT_MESSAGE)a3, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      started = *(_DWORD *)(a3 + 44);
      if ( started >= 0 && !v17 && started == 65538 )
      {
        v28 = v32;
        if ( v32 )
        {
          DbgkpResumeProcess((_QWORD *)Process);
          v28 = 0;
        }
        LOBYTE(v30) = 1;
        started = (unsigned __int8)DbgkForwardException(v37, v30) == 0 ? 0xC0000144 : 0;
        goto LABEL_42;
      }
    }
LABEL_41:
    v28 = v32;
LABEL_42:
    ObfDereferenceObjectWithTag(Object, 'PgbD');
    DbgkpDereferenceErrorPort((HANDLE *)v13);
    goto LABEL_58;
  }
LABEL_57:
  v28 = v32;
LABEL_58:
  if ( v28 )
  {
    DbgkpResumeProcess((_QWORD *)Process);
  }
  return (unsigned int)started;
}
