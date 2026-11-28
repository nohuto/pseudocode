/*
 * XREFs of NtfsSendBypassQueryFsctl @ 0x1402465C0
 * Callers:
 *     NtfsBypassIoStreamResume @ 0x1400C51C0 (NtfsBypassIoStreamResume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     FsLibSetBypassFailure @ 0x1400BCBD0 (FsLibSetBypassFailure.c)
 */

__int64 __fastcall NtfsSendBypassQueryFsctl(__int64 a1, _FILE_OBJECT *a2, __int64 a3)
{
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  __int64 v7; // rdx
  __int64 Irp; // rax
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // eax
  void *v15; // rcx
  unsigned int v16; // ebx
  unsigned int v18; // r8d
  __int64 v19; // r8
  __int64 v20; // r8
  struct _KEVENT Event; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v22; // [rsp+48h] [rbp-B8h] BYREF
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v24[88]; // [rsp+70h] [rbp-90h] BYREF

  memset(&Event, 0, sizeof(Event));
  v22 = 0LL;
  memset(&v24[2], 0, 0x158uLL);
  v24[0] = 3;
  v24[1] = 1;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(a2);
  LOBYTE(v7) = *((_BYTE *)RelatedDeviceObject + 76);
  Irp = IoAllocateIrpEx(RelatedDeviceObject, v7, 0LL);
  v9 = Irp;
  if ( Irp )
  {
    v10 = *(_QWORD *)(Irp + 184);
    *(_BYTE *)(v10 - 72) = 14;
    *(_DWORD *)(v10 - 64) = 352;
    *(_DWORD *)(v10 - 56) = 24;
    *(_DWORD *)(v10 - 48) = 590920;
    *(_QWORD *)(Irp + 24) = v24;
    *(_QWORD *)(Irp + 152) = KeGetCurrentThread();
    PriorityInfo.PagePriority = 0;
    PriorityInfo.Size = 16;
    PriorityInfo.ThreadPriority = 0xFFFF;
    PriorityInfo.IoPriority = IoPriorityNormal;
    if ( IoRetrievePriorityInfo((PIRP)Irp, 0LL, *(PETHREAD *)(Irp + 152), &PriorityInfo) >= 0 )
      IoSetIoPriorityHint((PIRP)v9, PriorityInfo.IoPriority);
    *(_QWORD *)(v10 - 32) = RelatedDeviceObject;
    v11 = *(_QWORD *)(v9 + 184);
    *(_BYTE *)(v11 - 72) = 13;
    *(_QWORD *)(v11 - 24) = a2;
    *(_QWORD *)(v9 + 72) = &v22;
    v12 = *(_QWORD *)(v9 + 184);
    *(_QWORD *)(v12 - 16) = NtfsDsmMapOrAllocationCompletionRoutine;
    *(_QWORD *)(v12 - 8) = &Event;
    *(_BYTE *)(v12 - 69) = -32;
    --*(_BYTE *)(v9 + 67);
    *(_QWORD *)(v9 + 184) -= 72LL;
    while ( 1 )
    {
      v13 = *(_DWORD *)(a1 + 288);
      if ( !v13 )
        break;
      v14 = v13 - 1;
      *(_DWORD *)(a1 + 288) = v14;
      v15 = *(void **)(a1 + 16 * (v14 + 19LL));
      if ( v15 )
      {
        CcUnpinData(v15);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v16 = (*(__int64 (__fastcall **)(PDEVICE_OBJECT, __int64))(*((_QWORD *)RelatedDeviceObject + 1) + 216LL))(
            RelatedDeviceObject,
            v9);
    if ( v16 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v16 = *(_DWORD *)(v9 + 48);
    }
    IoFreeIrp((PIRP)v9);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (v16 & 0x80000000) == 0 )
    {
      if ( v24[6] < 0 )
      {
        v19 = LOWORD(v24[7]);
        *(_WORD *)(a3 + 4) = v24[7];
        memmove((void *)(a3 + 6), (char *)&v24[7] + 2, 2 * v19);
        v20 = HIWORD(v24[23]);
        *(_WORD *)(a3 + 70) = HIWORD(v24[23]);
        memmove((void *)(a3 + 72), &v24[24], 2 * v20);
      }
    }
    else if ( !*(_DWORD *)a3 )
    {
      *(_WORD *)(a3 + 4) = 16;
      *(_DWORD *)a3 = v16;
      *(_OWORD *)(a3 + 6) = *(_OWORD *)L"ntfs.sys";
      *(_WORD *)(a3 + 70) = 86;
      *(_WORD *)(a3 + 4) = 8;
      *(_OWORD *)(a3 + 72) = *(_OWORD *)L"The FSCTL_MANAGE_BYPASS_IO operation failed";
      *(_OWORD *)(a3 + 88) = *(_OWORD *)L"L_MANAGE_BYPASS_IO operation failed";
      *(_OWORD *)(a3 + 104) = *(_OWORD *)L"_BYPASS_IO operation failed";
      *(_OWORD *)(a3 + 120) = *(_OWORD *)L"IO operation failed";
      *(_OWORD *)(a3 + 136) = *(_OWORD *)L"tion failed";
      *(_DWORD *)(a3 + 152) = *(_DWORD *)L"led";
      *(_WORD *)(a3 + 156) = ReasonBypassFsctlFailed_buffer[42];
      *(_WORD *)(a3 + 70) = 43;
    }
    if ( NtfsStatusDebugFlags
      && v16
      && v16 != 294
      && v16 - 298 > 1
      && v16 < 0xFFFFFFED
      && v16 != -1073741608
      && v16 != -1073741802
      && v16 != -1073741807
      && v16 + 2147483643 > 1
      && v16 != 259 )
    {
      v18 = 4721021;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, v16, v18);
    }
  }
  else
  {
    v16 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1212D5u);
    FsLibSetBypassFailure(a3, -1073741670, (__int64)&NtfsDriverName, (__int64)L"VX");
    if ( NtfsStatusDebugFlags )
    {
      v18 = 4720935;
      goto LABEL_25;
    }
  }
  return v16;
}
