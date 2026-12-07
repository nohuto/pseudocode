/*
 * XREFs of MiSelectOverflowDllBase
 * Callers:
 *     MiSelectImageBase
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExGenRandom
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiImageCanUseHighOverflowArea
 */

__int64 __fastcall MiSelectOverflowDllBase(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rsi
  int v5; // r8d
  BOOL CanUseHighOverflowArea; // r9d
  unsigned __int64 v7; // rdx
  __int64 *v8; // rcx
  __int64 v9; // rbp
  __int64 *v10; // rdi
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int64 v12; // r12
  __int64 *v13; // rax
  signed __int8 v14; // cf
  __int64 *v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  $782CF2A81CAEA01CE164638178FA3227 *v21; // rcx
  unsigned int v23; // ecx

  v3 = ((*(_DWORD *)(a1 + 8) << 12) + 0xFFFF) & 0xFFFF0000;
  v4 = (unsigned int)v3;
  CanUseHighOverflowArea = MiImageCanUseHighOverflowArea(a1, a2);
  v7 = CanUseHighOverflowArea ? 0x10000000LL : 0x4000000LL;
  if ( (unsigned int)v3 <= v7 )
  {
    v8 = &qword_140E2D7C8;
    if ( v5 == 3 )
    {
      v8 = (__int64 *)&unk_140E2D7F8;
    }
    v9 = *v8;
    v10 = v8 + 1;
    if ( CanUseHighOverflowArea )
    {
      v9 = v8[2];
      v10 = v8 + 3;
    }
    CurrentThread = KeGetCurrentThread();
    v12 = v7 + v9;
    --CurrentThread->SpecialApcDisable;
    v13 = KeAbPreAcquire((__int64)&qword_140E2D7A8, 0LL, 0LL);
    v14 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2D7A8, 0LL);
    v15 = v13;
    if ( v14 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E2D7A8, (char *)v13, (__int64)&qword_140E2D7A8);
    }
    if ( v15 )
    {
      *((_BYTE *)v15 + 10) = 1;
    }
    v16 = *v10;
    if ( v4 > v12 - *v10 )
    {
      v16 = v9;
    }
    *v10 = v4 + v16;
    if ( v4 + v16 == v12 )
    {
      *v10 = v9;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2D7A8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2D7A8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E2D7A8);
    if ( CurrentThread->SpecialApcDisable++ == -1 )
    {
      v21 = &CurrentThread->152;
      if ( ($782CF2A81CAEA01CE164638178FA3227 *)v21->ApcState.ApcListHead[0].Flink != v21 )
      {
        KiCheckForKernelApcDelivery(v21, v17, v18, v19);
      }
    }
    return v16;
  }
  v23 = (unsigned __int8)ExGenRandom(1) << 16;
  if ( a2 >= 0x1010000
    && (!(_DWORD)v3 || (unsigned int)v3 + a2 - 1 >= a2)
    && a2 + ((v3 - 1) & -(__int64)((_DWORD)v3 != 0)) <= 0x7FFFFFFEFFFFLL )
  {
    return a2 - v23;
  }
  return v23 + 0x10000LL;
}
