/*
 * XREFs of MiDeleteAllHardwareEnclaves
 * Callers:
 *     ExRebootSystemForRecovery
 *     MiShutdownSystem
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeRemoveEnclavePage
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiDeleteEnclavePages
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVad
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

_QWORD *MiDeleteAllHardwareEnclaves()
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rbx
  __int64 v4; // rsi
  _KPROCESS *v5; // r15
  unsigned __int64 v6; // r14
  bool v7; // zf
  struct _LIST_ENTRY *v8; // rax
  ULONG_PTR v9; // rsi
  __int64 *v10; // rax
  __int64 *v11; // rsi
  _QWORD *result; // rax
  int v13; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v14[3]; // [rsp+28h] [rbp-50h] BYREF

  memset(v14, 0, sizeof(v14));
  CurrentThread = KeGetCurrentThread();
  ExWaitForRundownProtectionRelease(&stru_140E37678);
  --CurrentThread->SpecialApcDisable;
  v1 = KeAbPreAcquire((__int64)&qword_140E37670, 0LL, 0LL);
  v2 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E37670, 0LL);
  v3 = v1;
  if ( v2 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E37670, (char *)v1, (__int64)&qword_140E37670);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  while ( 1 )
  {
    v4 = qword_140E37660;
    if ( (__int64 *)qword_140E37660 == &qword_140E37660 )
    {
      break;
    }
    v5 = *(_KPROCESS **)(qword_140E37660 - 8);
    ObfReferenceObjectWithTag(v5, 'mVmM');
    v6 = (*(unsigned int *)(v4 - 104) | ((unsigned __int64)*(unsigned __int8 *)(v4 - 96) << 32)) << 12;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E37670, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E37670);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E37670);
    v7 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v7 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    KiStackAttachProcess(v5, 0, (__int64)v14);
    v8 = MiObtainReferencedVadEx(v6, 0, &v13);
    v9 = (ULONG_PTR)v8;
    if ( v8 )
    {
      if ( ((__int64)v8[3].Flink & 0xC200000) == 0x8200000 && ((__int64)v8[4].Flink & 1) != 0 )
      {
        MiDeleteEnclavePages((__int64)v5, (__int64)v8);
      }
      MiUnlockAndDereferenceVad(v9);
    }
    KiUnstackDetachProcess((__int64)v14, 0);
    ObfDereferenceObjectWithTag(v5, 'mVmM');
    --CurrentThread->SpecialApcDisable;
    v10 = KeAbPreAcquire((__int64)&qword_140E37670, 0LL, 0LL);
    v2 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E37670, 0LL);
    v11 = v10;
    if ( v2 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E37670, (char *)v10, (__int64)&qword_140E37670);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E37670, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E37670);
  }
  result = (_QWORD *)KeAbPostRelease((ULONG_PTR)&qword_140E37670);
  v7 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v7 )
  {
    result = &CurrentThread->152;
    if ( (_QWORD *)*result != result )
    {
      result = (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  if ( qword_140E37640 )
  {
    return (_QWORD *)KeRemoveEnclavePage(qword_140E37640);
  }
  return result;
}
