/*
 * XREFs of MiLockImageSection
 * Callers:
 *     MiLockPagableImageSection
 * Callees:
 *     ExBlockOnAddressPushLock
 *     ExfUnblockPushLock
 *     KeLeaveCriticalRegionThread
 *     MiGetPteAddress
 *     MiLockCode
 */

__int64 __fastcall MiLockImageSection(__int64 a1, unsigned int *a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  volatile signed __int32 *v3; // rbx
  unsigned __int32 v6; // eax
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 PteAddress; // rax
  signed __int32 v11[8]; // [rsp+0h] [rbp-38h] BYREF
  unsigned __int32 v12; // [rsp+48h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = (volatile signed __int32 *)(a2 + 2);
  --CurrentThread->KernelApcDisable;
LABEL_2:
  v6 = *v3;
  do
  {
    v12 = v6;
    v7 = v6;
    v8 = v6;
    if ( v6 == 1 )
    {
      ExBlockOnAddressPushLock(&qword_140E2DAF8, v3, &v12, 4LL, 0LL);
      goto LABEL_2;
    }
    v6 = _InterlockedCompareExchange(v3, v6 + 1, v6);
  }
  while ( v6 != (_DWORD)v8 );
  if ( v6 < 2 )
  {
    PteAddress = MiGetPteAddress(*(_QWORD *)(a1 + 48), a2, v8, v7);
    MiLockCode(a1, PteAddress + 8LL * *a2, PteAddress + 8LL * a2[1], 1);
    _InterlockedIncrement(v3);
    _InterlockedOr(v11, 0);
    if ( qword_140E2DAF8 )
    {
      ExfUnblockPushLock((__int64)&qword_140E2DAF8, 0LL);
    }
  }
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
