/*
 * XREFs of FsRtlpOplockAckTimeoutWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     ExAcquireFastMutexUnsafe
 *     ExFreeToNPagedLookasideList
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpOplockCleanup
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObfDereferenceObjectWithTag
 */

void __fastcall FsRtlpOplockAckTimeoutWorker(PVOID Entry)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // r8
  char v4; // di
  __int64 v5; // rcx
  __int64 v6; // r8
  char v7; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8; // [rsp+38h] [rbp-31h] BYREF
  __int64 v9; // [rsp+40h] [rbp-29h] BYREF
  __int64 v10; // [rsp+48h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v11[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v12; // [rsp+70h] [rbp+7h]
  int v13; // [rsp+78h] [rbp+Fh]
  int v14; // [rsp+7Ch] [rbp+13h]
  char *v15; // [rsp+80h] [rbp+17h]
  int v16; // [rsp+88h] [rbp+1Fh]
  int v17; // [rsp+8Ch] [rbp+23h]
  __int64 *v18; // [rsp+90h] [rbp+27h]
  int v19; // [rsp+98h] [rbp+2Fh]
  int v20; // [rsp+9Ch] [rbp+33h]
  __int64 *v21; // [rsp+A0h] [rbp+37h]
  int v22; // [rsp+A8h] [rbp+3Fh]
  int v23; // [rsp+ACh] [rbp+43h]

  memset_0(v11, 0, 0x48uLL);
  v15 = (char *)*((_QWORD *)Entry + 21);
  CurrentThread = KeGetCurrentThread();
  LOBYTE(v11[0].Ptr) = 18;
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(*((_QWORD *)Entry + 20) + 152LL));
  v4 = *((_BYTE *)Entry + 181);
  if ( !v4 )
  {
    LOBYTE(v3) = 1;
    FsRtlpOplockCleanup(*((_QWORD *)Entry + 20), (__int64)v11, v3);
  }
  ObfDereferenceObjectWithTag(*((PVOID *)Entry + 21), 'tlfD');
  v5 = *((_QWORD *)Entry + 20);
  *((_QWORD *)Entry + 21) = 0LL;
  ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(v5 + 152));
  KeLeaveCriticalRegion();
  if ( (unsigned int)dword_140E06C50 > 5 && tlgKeywordOn((__int64)&dword_140E06C50, 0x400000000000LL) )
  {
    v14 = 0;
    v17 = 0;
    v20 = 0;
    v23 = 0;
    v12 = &v8;
    v15 = &v7;
    v9 = g_OplockAckTimeoutMs;
    v18 = &v9;
    v21 = &v10;
    v13 = 8;
    v19 = 8;
    v22 = 8;
    v8 = 1LL;
    v7 = v4;
    v16 = 1;
    v10 = 0x1000000LL;
    tlgWriteAgg((__int64)&dword_140E06C50, (unsigned __int8 *)&word_1400440DE, v6, 6u, v11);
  }
  ExFreeToNPagedLookasideList(&g_OplockAckTimeoutLookaside, Entry);
}
