/*
 * XREFs of MiCopyLargeVad
 * Callers:
 *     MiMapChildLargePageVads
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExLockUserBuffer
 *     ExUnlockUserBuffer
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     MiLocateLockedVadEvent
 *     MiMapUserLargePages
 */

__int64 __fastcall MiCopyLargeVad(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  unsigned __int64 LockedVadEvent; // rax
  int v6; // edx
  unsigned __int64 v7; // rax
  __int64 v8; // r8
  _KPROCESS *v9; // r9
  __int64 *v10; // rax
  __int64 *v11; // rdi
  int v12; // edi
  int v14; // r12d
  unsigned __int64 v15; // rbx
  int v16; // r13d
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // rdi
  size_t v20; // rsi
  void *v21; // rcx
  struct _MDL *v22; // r14
  void *v23; // [rsp+30h] [rbp-39h] BYREF
  PVOID v24; // [rsp+38h] [rbp-31h] BYREF
  PVOID P; // [rsp+40h] [rbp-29h] BYREF
  void *Src; // [rsp+48h] [rbp-21h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+50h] [rbp-19h]
  _OWORD v28[3]; // [rsp+58h] [rbp-11h] BYREF

  BugCheckParameter1 = a1;
  Src = 0LL;
  P = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  memset(v28, 0, sizeof(v28));
  LockedVadEvent = MiLocateLockedVadEvent(a3, 16, a3, a1);
  v7 = MiLocateLockedVadEvent(a2, v6, LockedVadEvent);
  if ( v8 )
  {
    *(_BYTE *)(v8 + 8) = *(_BYTE *)(v7 + 8);
    *(_QWORD *)(v8 + 16) = *(_QWORD *)(v7 + 16);
  }
  KiStackAttachProcess(v9, 0, (__int64)v28);
  v10 = KeAbPreAcquire(a3 + 40, 0LL, 0LL);
  v11 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 40), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a3 + 40), (char *)v10, a3 + 40);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  v12 = MiMapUserLargePages(a3, 0, 0, 0LL);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a3 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a3 + 40));
  }
  KeAbPostRelease(a3 + 40);
  KiUnstackDetachProcess((__int64)v28, 0);
  if ( v12 < 0 )
  {
    return (unsigned int)v12;
  }
  v14 = 0;
  v15 = 4292870144LL;
  v16 = *(_DWORD *)(a3 + 48) & 0x200;
  v17 = *(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32);
  v18 = v17 << 12;
  v19 = ((*(unsigned int *)(a2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 33) << 32)) - v17 + 1) << 12;
  while ( v19 )
  {
    v20 = v15;
    if ( v19 <= v15 )
    {
      v20 = v19;
    }
    v14 = ExLockUserBuffer(v18, v20, 1, IoReadAccess, &Src, (struct _MDL **)&P);
    if ( v14 < 0 )
    {
      goto LABEL_15;
    }
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v28);
    v21 = (void *)v18;
    if ( v16 )
    {
      v22 = 0LL;
      v23 = (void *)v18;
      v24 = 0LL;
    }
    else
    {
      v14 = ExLockUserBuffer(v18, v20, 1, IoWriteAccess, &v23, (struct _MDL **)&v24);
      if ( v14 < 0 )
      {
        KiUnstackDetachProcess((__int64)v28, 0);
        ExUnlockUserBuffer((struct _MDL *)P);
LABEL_15:
        v15 = (v20 >> 1) & 0x7FFFFFFFFFE00000LL;
        if ( v15 < 0x200000 )
        {
          return (unsigned int)v14;
        }
        continue;
      }
      v22 = (struct _MDL *)v24;
      v21 = v23;
    }
    memmove(v21, Src, v20);
    if ( !v16 )
    {
      ExUnlockUserBuffer(v22);
    }
    KiUnstackDetachProcess((__int64)v28, 0);
    ExUnlockUserBuffer((struct _MDL *)P);
    v19 -= v20;
    v18 += v20;
  }
  return (unsigned int)v14;
}
