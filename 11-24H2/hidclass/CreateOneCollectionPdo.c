/*
 * XREFs of CreateOneCollectionPdo @ 0x18001A350
 * Callers:
 *     HidpPdoRecreateCollectionPdo @ 0x18003BAA0 (HidpPdoRecreateCollectionPdo.c)
 *     HidpFdoCreateCollectionPdos @ 0x18003F038 (HidpFdoCreateCollectionPdos.c)
 * Callees:
 *     TraceLoggingCreatePdoFailed @ 0x180023260 (TraceLoggingCreatePdoFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qcdd @ 0x180023C94 (WPP_RECORDER_AND_TRACE_SF_qcdd.c)
 *     memset @ 0x180028440 (memset.c)
 *     MakeClientPDOName @ 0x180040938 (MakeClientPDOName.c)
 */

__int64 __fastcall CreateOneCollectionPdo(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  int v4; // r15d
  ULONG v8; // r15d
  unsigned int *v9; // rbx
  PVOID ClientPDOName; // rbp
  unsigned __int32 v11; // esi
  NTSTATUS v12; // eax
  int v13; // edx
  int v14; // r8d
  bool v15; // r14
  _OWORD *DeviceExtension; // r13
  __int64 v17; // r15
  PDEVICE_OBJECT v18; // rax
  KIRQL v19; // al
  ULONG DeviceCharacteristics; // [rsp+20h] [rbp-78h]
  int Exclusive; // [rsp+28h] [rbp-70h]
  int DeviceObject; // [rsp+30h] [rbp-68h]
  PDEVICE_OBJECT v24; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v25; // [rsp+B0h] [rbp+18h]

  v25 = a3;
  v4 = *(_DWORD *)(a1 + 24);
  v24 = 0LL;
  v8 = v4 + 2328;
  v9 = (unsigned int *)(*(_QWORD *)(a2 + 152) + 424LL * a3);
  ClientPDOName = (PVOID)MakeClientPDOName(a2 + 256, *v9);
  if ( !ClientPDOName )
    return (unsigned __int32)-1073741801;
  v12 = IoCreateDevice(*(PDRIVER_OBJECT *)a1, v8, 0LL, 0x22u, 0x80u, 0, &v24);
  v11 = v12;
  if ( v12 < 0 )
  {
    TraceLoggingCreatePdoFailed(a2, *v9, (unsigned int)v12);
    v15 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = v15;
      LOBYTE(v14) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qcdd(
        WPP_GLOBAL_Control->AttachedDevice,
        v13,
        v14,
        *(_QWORD *)(a2 + 672),
        DeviceCharacteristics,
        Exclusive,
        DeviceObject);
    }
LABEL_16:
    if ( ClientPDOName != MmBadPointer )
      ExFreePoolWithTag(ClientPDOName, 0);
    return v11;
  }
  ObfReferenceObject(v24);
  DeviceExtension = v24->DeviceExtension;
  v24->StackSize = *(_BYTE *)(*(_QWORD *)a2 + 76LL) + 1;
  memset(DeviceExtension, 0, v8);
  v17 = v25;
  *DeviceExtension = *(_OWORD *)(a2 - 32);
  *((_QWORD *)DeviceExtension + 2) = *(_QWORD *)(a2 - 32 + 16);
  *((_BYTE *)DeviceExtension + 24) = 1;
  *((_DWORD *)DeviceExtension + 7) = 1164207176;
  *((_DWORD *)DeviceExtension + 10) = *v9;
  *((_DWORD *)DeviceExtension + 11) = v17;
  v18 = v24;
  *((_QWORD *)DeviceExtension + 12) = a2 - 32;
  *((_QWORD *)DeviceExtension + 10) = v18;
  *((_DWORD *)DeviceExtension + 9) = 1;
  *((_QWORD *)DeviceExtension + 19) = MmBadPointer;
  *((_QWORD *)DeviceExtension + 11) = ClientPDOName;
  ClientPDOName = MmBadPointer;
  *((_DWORD *)DeviceExtension + 28) = *(_DWORD *)(a2 + 364);
  *((_DWORD *)DeviceExtension + 27) = *(_DWORD *)(a2 + 360);
  LOBYTE(v18) = v9[3] - 1 <= 1;
  *((_BYTE *)DeviceExtension + 289) = 0;
  *((_BYTE *)DeviceExtension + 288) = (_BYTE)v18;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 3), 0x43646948u, 0, 0, 0x20u);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 15);
  *((_QWORD *)DeviceExtension + 16) = 0LL;
  *((_DWORD *)DeviceExtension + 34) = 0;
  *((_QWORD *)DeviceExtension + 46) = 864000000000LL;
  *(_QWORD *)(*(_QWORD *)(a2 + 272) + 8 * v17 + 8) = v24;
  v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 2040));
  *(_QWORD *)(*(_QWORD *)(a2 + 288) + 8 * v17) = DeviceExtension;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 2040), v19);
  v24->Flags |= 0x2000u;
  v24->Flags |= 0x10u;
  v24->Flags &= ~0x80u;
  if ( a4 && a4 != MmBadPointer )
    *a4 = DeviceExtension + 2;
  if ( MmBadPointer )
    goto LABEL_16;
  return v11;
}
