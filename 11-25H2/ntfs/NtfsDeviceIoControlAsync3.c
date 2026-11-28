/*
 * XREFs of NtfsDeviceIoControlAsync3 @ 0x14024E380
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsUpdateTPInfo @ 0x1400C400C (NtfsUpdateTPInfo.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     NtfsSetTPMap @ 0x140172AC0 (NtfsSetTPMap.c)
 *     NtfsOffloadRead @ 0x14026CD34 (NtfsOffloadRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 */

__int64 __fastcall NtfsDeviceIoControlAsync3(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *Src,
        SIZE_T NumberOfBytes,
        unsigned int a9,
        char a10,
        NTSTATUS *a11,
        __int64 *a12)
{
  _DEVICE_OBJECT *v12; // r13
  unsigned int v14; // esi
  __int64 Irp; // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // r8
  int v19; // eax
  unsigned int v20; // edi
  unsigned int v22; // r8d
  PVOID PoolWithTag; // rax
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+50h] [rbp-58h] BYREF

  v12 = a2;
  LOBYTE(a2) = *((_BYTE *)a2 + 76);
  v14 = a9;
  Irp = IoAllocateIrpEx(v12, a2, 0LL);
  v16 = Irp;
  if ( Irp )
  {
    v17 = *(_QWORD *)(Irp + 184);
    *(_BYTE *)(v17 - 72) = 14;
    *(_DWORD *)(v17 - 64) = a9;
    *(_DWORD *)(v17 - 56) = NumberOfBytes;
    *(_DWORD *)(v17 - 48) = 2987012;
    if ( !(_DWORD)NumberOfBytes && !a9 )
    {
      *(_DWORD *)(Irp + 16) = 0;
      *(_QWORD *)(Irp + 112) = 0LL;
      goto LABEL_5;
    }
    if ( (a10 & 1) != 0 )
    {
      *(_QWORD *)(Irp + 24) = Src;
LABEL_5:
      *(_QWORD *)(v16 + 152) = KeGetCurrentThread();
      PriorityInfo.PagePriority = 0;
      PriorityInfo.Size = 16;
      PriorityInfo.ThreadPriority = 0xFFFF;
      PriorityInfo.IoPriority = IoPriorityNormal;
      if ( IoRetrievePriorityInfo((PIRP)v16, 0LL, *(PETHREAD *)(v16 + 152), &PriorityInfo) >= 0 )
        IoSetIoPriorityHint((PIRP)v16, PriorityInfo.IoPriority);
      *(_QWORD *)(v17 - 32) = v12;
      if ( (a10 & 2) != 0 )
        *(_BYTE *)(v17 - 70) |= 0x10u;
      v18 = *(_QWORD *)(v16 + 184);
      *(_QWORD *)(v16 + 72) = 0LL;
      *(_QWORD *)(v16 + 80) = 0LL;
      *(_QWORD *)(v18 - 16) = a5;
      *(_QWORD *)(v18 - 8) = a6;
      *(_BYTE *)(v18 - 69) = -32;
      v19 = NtfsCallStorageDriver(a1, v12, (_IRP *)v16, a3, 0LL, 0LL, a11);
      v20 = v19;
      if ( v19 < 0 )
      {
        *(_DWORD *)(v16 + 48) = v19;
        IofCompleteRequest((PIRP)v16, 1);
        if ( NtfsStatusDebugFlags
          && v20 < 0xFFFFFFED
          && v20 != -1073741802
          && v20 != -1073741807
          && v20 + 2147483643 > 1
          && v20 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v20, 0x121503u);
        }
      }
      else if ( a12 )
      {
        *a12 = v16;
      }
      return v20;
    }
    if ( a9 <= (unsigned int)NumberOfBytes )
      v14 = NumberOfBytes;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v14, 0x6646744Eu);
    *(_QWORD *)(v16 + 24) = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, Src, (unsigned int)NumberOfBytes);
      *(_DWORD *)(v16 + 16) = 48;
      goto LABEL_5;
    }
    IoFreeIrp((PIRP)v16);
    if ( NtfsStatusDebugFlags )
    {
      v22 = 1184506;
      goto LABEL_20;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v22 = 1184469;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v22);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1214E2u);
  return 3221225626LL;
}
