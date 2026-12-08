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
  char v3; // di
  __int64 v4; // rcx
  __int64 v5; // r8
  char v6; // [rsp+30h] [rbp-39h] BYREF
  __int64 v7; // [rsp+38h] [rbp-31h] BYREF
  __int64 v8; // [rsp+40h] [rbp-29h] BYREF
  __int64 v9; // [rsp+48h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v11; // [rsp+70h] [rbp+7h]
  int v12; // [rsp+78h] [rbp+Fh]
  int v13; // [rsp+7Ch] [rbp+13h]
  char *v14; // [rsp+80h] [rbp+17h]
  int v15; // [rsp+88h] [rbp+1Fh]
  int v16; // [rsp+8Ch] [rbp+23h]
  __int64 *v17; // [rsp+90h] [rbp+27h]
  int v18; // [rsp+98h] [rbp+2Fh]
  int v19; // [rsp+9Ch] [rbp+33h]
  __int64 *v20; // [rsp+A0h] [rbp+37h]
  int v21; // [rsp+A8h] [rbp+3Fh]
  int v22; // [rsp+ACh] [rbp+43h]

  memset_0(v10, 0, 0x48uLL);
  v14 = (char *)*((_QWORD *)Entry + 21);
  CurrentThread = KeGetCurrentThread();
  LOBYTE(v10[0].Ptr) = 18;
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(*((_QWORD *)Entry + 20) + 152LL));
  v3 = *((_BYTE *)Entry + 181);
  if ( !v3 )
  {
    FsRtlpOplockCleanup(*((_QWORD *)Entry + 20), (__int64)v10, 1);
  }
  ObfDereferenceObjectWithTag(*((PVOID *)Entry + 21), 'tlfD');
  v4 = *((_QWORD *)Entry + 20);
  *((_QWORD *)Entry + 21) = 0LL;
  ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(v4 + 152));
  KeLeaveCriticalRegion();
  if ( (unsigned int)dword_140E06C50 > 5 && tlgKeywordOn((__int64)&dword_140E06C50, 0x400000000000LL) )
  {
    v13 = 0;
    v16 = 0;
    v19 = 0;
    v22 = 0;
    v11 = &v7;
    v14 = &v6;
    v8 = g_OplockAckTimeoutMs;
    v17 = &v8;
    v20 = &v9;
    v12 = 8;
    v18 = 8;
    v21 = 8;
    v7 = 1LL;
    v6 = v3;
    v15 = 1;
    v9 = 0x1000000LL;
    tlgWriteAgg((__int64)&dword_140E06C50, (unsigned __int8 *)&word_1400440DE, v5, 6u, v10);
  }
  ExFreeToNPagedLookasideList(&g_OplockAckTimeoutLookaside, Entry);
}
