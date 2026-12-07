/*
 * XREFs of MiDereferenceExtendInfo
 * Callers:
 *     MiDeleteVad
 *     MiMapViewOfDataSection
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiDereferenceExtendInfo(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v5; // rax
  signed __int8 v6; // cf
  __int64 *v7; // rbx
  _DWORD *v8; // rbx
  bool v9; // zf
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v5 = KeAbPreAcquire((__int64)&qword_140E2CD90, 0LL, 0LL);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2CD90, 0LL);
  v7 = v5;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E2CD90, (char *)v5, (__int64)&qword_140E2CD90);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  v8 = *(_DWORD **)(a1 + 120);
  v9 = v8[2]-- == 1;
  if ( v9 )
  {
    *(_QWORD *)(*(_QWORD *)a2 + 32LL) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2CD90, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2CD90);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2CD90);
  v9 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v9 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v11, v10, v12, v13);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
}
