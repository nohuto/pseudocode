/*
 * XREFs of NtfsSendTrimRequestToStorage @ 0x1402511EC
 * Callers:
 *     NtfsFileLevelTrim @ 0x14024F7E0 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x140019E80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsAcquireRange @ 0x14001A630 (NtfsAcquireRange.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 */

__int64 __fastcall NtfsSendTrimRequestToStorage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        LARGE_INTEGER *a5,
        _DWORD *a6,
        __int64 a7,
        unsigned int *Src,
        char a9)
{
  _DWORD *v10; // r14
  __int64 v12; // rsi
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  LARGE_INTEGER *v17; // rbx
  LARGE_INTEGER v18; // rdx
  __int64 v19; // r13
  __int64 v20; // rax
  int v21; // r15d
  _DEVICE_OBJECT *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdi
  __int64 v25; // rbx
  __int64 v26; // rax
  int v27; // eax
  unsigned int v28; // ebx
  unsigned int v30; // r8d
  __int64 v31; // r8
  _DEVICE_OBJECT *v33; // [rsp+48h] [rbp-90h]
  __int64 v34; // [rsp+50h] [rbp-88h]
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+70h] [rbp-68h] BYREF

  v10 = 0LL;
  v12 = a7;
  v14 = 16LL * (unsigned int)*a6;
  v15 = *a4;
  v16 = v15 + *(unsigned int *)(v15 + 20);
  *(_DWORD *)(v15 + 24) = 16 * *a6;
  v17 = (LARGE_INTEGER *)(v16 + v14);
  if ( Src )
  {
    v10 = (_DWORD *)(v16 + *(unsigned int *)(*a4 + 24) + 16LL);
    memmove(v10, Src, 32LL * Src[4] + 24);
    if ( a9 )
    {
      v31 = 8LL * (unsigned int)(v10[4] - 1);
      NtfsAcquireRange(a1, a3, *(_QWORD *)&v10[v31 + 10], *(_QWORD *)&v10[v31 + 12], 52, (__int64)(Src + 6));
      Src[4] = 1;
    }
    else
    {
      Src[4] = 0;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a7 + 48));
  v17[1] = *a5;
  *v17 = KeQueryPerformanceCounter(0LL);
  v19 = *a4;
  v20 = a7;
  if ( Src )
    v20 = (__int64)v10;
  v34 = v20;
  v21 = *(_DWORD *)(v19 + 20) + *(_DWORD *)(v19 + 24);
  v22 = *(_DEVICE_OBJECT **)(a2 + 224);
  v33 = v22;
  LOBYTE(v18.LowPart) = *((_BYTE *)v22 + 76);
  v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IoAllocateIrpEx)(v22, (LARGE_INTEGER)v18.QuadPart, 0LL);
  v24 = v23;
  if ( !v23 )
  {
    v28 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1212D5u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_39;
    v30 = 1184994;
    goto LABEL_29;
  }
  v25 = *(_QWORD *)(v23 + 184);
  *(_DWORD *)(v25 - 64) = 0;
  *(_BYTE *)(v25 - 72) = 14;
  *(_DWORD *)(v25 - 56) = v21;
  *(_DWORD *)(v25 - 48) = 2987012;
  if ( v21 )
  {
    *(_QWORD *)(v23 + 24) = v19;
  }
  else
  {
    *(_DWORD *)(v23 + 16) = 0;
    *(_QWORD *)(v23 + 112) = 0LL;
  }
  *(_QWORD *)(v23 + 152) = KeGetCurrentThread();
  PriorityInfo.Size = 16;
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo((PIRP)v23, 0LL, *(PETHREAD *)(v23 + 152), &PriorityInfo) >= 0 )
    IoSetIoPriorityHint((PIRP)v24, PriorityInfo.IoPriority);
  *(_BYTE *)(v25 - 70) |= 0x10u;
  *(_QWORD *)(v25 - 32) = v33;
  v26 = *(_QWORD *)(v24 + 184);
  *(_QWORD *)(v24 + 72) = 0LL;
  *(_QWORD *)(v24 + 80) = 0LL;
  *(_QWORD *)(v26 - 16) = NtfsAsyncFileLevelTrimCompletionRoutine;
  *(_QWORD *)(v26 - 8) = v34;
  *(_BYTE *)(v26 - 69) = -32;
  v27 = NtfsCallStorageDriver(a1, v33, (_IRP *)v24, a2, 0LL, 0LL, 0LL);
  v28 = v27;
  if ( v27 >= 0 )
  {
    *a4 = 0LL;
    *a6 = 0;
    a5->QuadPart = 0LL;
    goto LABEL_13;
  }
  *(_DWORD *)(v24 + 48) = v27;
  IofCompleteRequest((PIRP)v24, 1);
  if ( NtfsStatusDebugFlags
    && v28 < 0xFFFFFFED
    && v28 != -1073741802
    && v28 != -1073741807
    && v28 + 2147483643 > 1
    && v28 != -1073741608 )
  {
    v30 = 1185027;
LABEL_29:
    NtfsStatusTraceAndDebugInternal(0LL, v28, v30);
  }
LABEL_39:
  if ( *(int *)(a7 + 56) >= 0 )
  {
    if ( NtfsStatusDebugFlags
      && v28 < 0xFFFFFFED
      && v28 != -1073741802
      && v28 != -1073741807
      && v28 + 2147483643 > 1
      && v28 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v28, 0x127233u);
    }
    *(_DWORD *)(a7 + 56) = v28;
  }
  if ( Src )
    v12 = (__int64)v10;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, v12);
LABEL_13:
  if ( NtfsStatusDebugFlags
    && v28
    && v28 != 294
    && v28 - 298 > 1
    && v28 < 0xFFFFFFED
    && v28 != -1073741608
    && v28 != -1073741802
    && v28 != -1073741807
    && v28 + 2147483643 > 1
    && v28 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v28, 0x127251u);
  }
  return v28;
}
