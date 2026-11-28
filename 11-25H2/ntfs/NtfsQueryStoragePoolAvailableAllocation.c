/*
 * XREFs of NtfsQueryStoragePoolAvailableAllocation @ 0x1401CDA90
 * Callers:
 *     NtfsGatherAllocationInformation @ 0x1401950C8 (NtfsGatherAllocationInformation.c)
 *     NtfsGatherAllocationInformationEx @ 0x14029A53C (NtfsGatherAllocationInformationEx.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

void __fastcall NtfsQueryStoragePoolAvailableAllocation(__int64 a1, __int64 a2, __int64 *a3)
{
  _OWORD *PoolWithTag; // rdi
  unsigned __int8 *v6; // r13
  __int64 Irp; // rax
  __int64 v8; // r14
  __int64 v9; // r15
  int v10; // eax
  unsigned int v11; // r15d
  unsigned int v12; // r8d
  int v13; // ebx
  PVOID v14; // r8
  __int64 v15; // rax
  unsigned int v16; // edx
  unsigned int v17; // [rsp+44h] [rbp-C4h] BYREF
  _OWORD *v18; // [rsp+48h] [rbp-C0h]
  int v19; // [rsp+50h] [rbp-B8h]
  char v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+70h] [rbp-98h]
  PVOID P; // [rsp+78h] [rbp-90h]
  __int64 *v23; // [rsp+80h] [rbp-88h]
  struct _KEVENT Event; // [rsp+88h] [rbp-80h] BYREF
  __int128 v25; // [rsp+A0h] [rbp-68h] BYREF
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+B0h] [rbp-58h] BYREF

  v23 = a3;
  v19 = -2147483621;
  v20 = 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x3066744Eu);
  P = PoolWithTag;
  v18 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2406ECu);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2361068LL);
  }
  *PoolWithTag = 0LL;
  *((_QWORD *)PoolWithTag + 2) = 0LL;
  *((_DWORD *)PoolWithTag + 6) = 0;
  *(_DWORD *)PoolWithTag = 28;
  *((_DWORD *)PoolWithTag + 1) = -2147483621;
  *((_DWORD *)PoolWithTag + 2) = 1;
  v6 = *(unsigned __int8 **)(a2 + 224);
  v21 = 0LL;
  v17 = 0;
  memset(&Event, 0, sizeof(Event));
  v25 = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  PriorityInfo = 0LL;
  Irp = IoAllocateIrpEx(v6, v6[76], 0LL);
  v8 = Irp;
  v21 = Irp;
  if ( !Irp )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1212D5u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x121420u);
    v17 = -1073741670;
LABEL_18:
    v13 = v17;
    if ( NtfsStatusDebugFlags
      && v17 < 0xFFFFFFED
      && v17 != -1073741802
      && v17 != -1073741807
      && v17 + 2147483643 > 1
      && v17 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v17, 0x240702u);
    }
    NtfsRaiseStatusInternal(a1, v13, 0, 0, 2361090LL);
  }
  v9 = *(_QWORD *)(Irp + 184);
  *(_BYTE *)(v9 - 72) = 14;
  *(_DWORD *)(v9 - 64) = 56;
  *(_DWORD *)(v9 - 56) = 28;
  *(_DWORD *)(v9 - 48) = 2987012;
  *(_QWORD *)(Irp + 24) = PoolWithTag;
  *(_QWORD *)(Irp + 152) = KeGetCurrentThread();
  PriorityInfo.Size = 16;
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo((PIRP)Irp, 0LL, *(PETHREAD *)(Irp + 152), &PriorityInfo) >= 0 )
    IoSetIoPriorityHint((PIRP)v8, PriorityInfo.IoPriority);
  *(_QWORD *)(v9 - 32) = v6;
  *(_QWORD *)(v8 + 72) = &v25;
  *(_QWORD *)(v8 + 80) = &Event;
  v10 = NtfsCallStorageDriver(a1, (_DEVICE_OBJECT *)v6, (_IRP *)v8, a2, 0LL, 0LL, (NTSTATUS *)&v17);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v11 = v17;
    if ( v17 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v11 = v25;
    }
    if ( NtfsStatusDebugFlags
      && v11 != 294
      && v11
      && v11 - 298 > 1
      && v11 < 0xFFFFFFED
      && v11 != -1073741608
      && v11 != -1073741802
      && v11 != -1073741807
      && v11 + 2147483643 > 1
      && v11 != 259 )
    {
      v12 = 1184836;
      goto LABEL_50;
    }
  }
  else
  {
    *(_DWORD *)(v8 + 48) = v10;
    IofCompleteRequest((PIRP)v8, 1);
    if ( NtfsStatusDebugFlags
      && v11 < 0xFFFFFFED
      && v11 != -1073741802
      && v11 != -1073741807
      && v11 + 2147483643 > 1
      && v11 != -1073741608 )
    {
      v12 = 1184818;
LABEL_50:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    }
  }
  v17 = v11;
  if ( (v11 & 0x80000000) != 0 )
    goto LABEL_18;
  if ( v19 != *((_DWORD *)PoolWithTag + 1)
    || !v20
    || (v14 = P, v15 = *((unsigned int *)P + 7), (unsigned int)v15 < 0x24)
    || (unsigned int)v15 > 0x38
    || (v15 & 7) != 0
    || (v16 = *((_DWORD *)P + 8), v16 > 56 - (int)v15)
    || v16 < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x24070Fu);
    NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 2361103LL);
  }
  *v23 = *(__int64 *)((char *)P + v15 + 8) >> *(_BYTE *)(a2 + 488);
  ExFreePoolWithTag(v14, 0);
}
