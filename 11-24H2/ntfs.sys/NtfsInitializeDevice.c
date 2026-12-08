/*
 * XREFs of NtfsInitializeDevice
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsAllocateRequiredReservedStacks
 *     NtfsApplyVirtualDiskPolicy
 *     NtfsDetermineUsbUasState
 *     NtfsDetermineVirtualDisk
 *     NtfsGetDiskGeometry
 *     NtfsGetDiskProperties
 *     NtfsInitializeRemovableDevice
 *     NtfsInitializeVcb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

NTSTATUS __fastcall NtfsInitializeDevice(__int64 a1, __int64 a2, _DEVICE_OBJECT *a3, _BYTE *a4, PDEVICE_OBJECT *a5)
{
  PDEVICE_OBJECT *v5; // r14
  int v6; // esi
  NTSTATUS result; // eax
  ULONG AlignmentRequirement; // ecx
  __int64 p_Flags; // rbx
  PDEVICE_OBJECT v14; // rax
  int v15; // ecx
  signed int v16; // eax
  unsigned __int32 v17; // edi
  __int64 v18; // rcx
  __int128 v19; // rax
  unsigned int v20; // ecx
  int v21; // eax
  USHORT v22; // ax
  __int64 v23; // [rsp+40h] [rbp-38h] BYREF
  int v24; // [rsp+98h] [rbp+20h] BYREF

  v5 = a5;
  v6 = 0;
  *a4 = 0;
  v23 = 0LL;
  v24 = 0;
  result = IoCreateDevice(DriverObject, 0x3270u, 0LL, FILE_DEVICE_DISK_FILE_SYSTEM, 0, 0, v5);
  if ( result >= 0 )
  {
    AlignmentRequirement = a3->AlignmentRequirement;
    if ( AlignmentRequirement > (*v5)->AlignmentRequirement )
    {
      (*v5)->AlignmentRequirement = AlignmentRequirement;
    }
    (*v5)->StackSize = a3->StackSize + 1;
    p_Flags = (__int64)&(*v5)[1].Flags;
    (*v5)->DeviceExtension = (PVOID)p_Flags;
    *(_QWORD *)(a1 + 96) = p_Flags;
    if ( p_Flags && (*(_DWORD *)(p_Flags + 24) & 0x20000) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x100000u;
    }
    else
    {
      *(_DWORD *)(a1 + 16) &= ~0x100000u;
    }
    NtfsInitializeVcb((_LIST_ENTRY *)a1, (_DWORD *)p_Flags, a3, a2, a4);
    v14 = *v5;
    *(_QWORD *)(a2 + 8) = *v5;
    v14->Flags |= 0x8000000u;
    if ( NtfsGetDiskGeometry((_LIST_ENTRY *)a1, a3, (_FILE_FS_SECTOR_SIZE_INFORMATION *)(p_Flags + 364), &v23)
      || (dword_1400999B8 & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) & 0x600100) == 0 )
    {
      SetFlagInterlocked((unsigned int *)(p_Flags + 4), 0x2000000u);
    }
    v15 = 4096;
    if ( *(_DWORD *)(p_Flags + 368) < 0x1000u )
    {
      v15 = *(_DWORD *)(p_Flags + 368);
    }
    *(_DWORD *)(p_Flags + 376) = v15;
    NtfsInitializeRemovableDevice(a1, p_Flags, a3);
    NtfsGetDiskProperties(a1, a3);
    NtfsDetermineUsbUasState(a1, p_Flags, a3);
    NtfsDetermineVirtualDisk(a1, BYTE1(*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL)) & 1, &v24);
    v16 = NtfsApplyVirtualDiskPolicy(a1, v24);
    v17 = v16;
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v16 < 0xFFFFFFED
        && v16 != -1073741802
        && v16 != -1073741807
        && (unsigned int)(v16 + 2147483643) > 1
        && v16 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v16, 0x46020Fu);
      }
      NtfsRaiseStatusInternal(a1, v17, 0LL, 0LL, 4588047LL);
    }
    NtfsAllocateRequiredReservedStacks((_LIST_ENTRY *)a1);
    v18 = *(unsigned int *)(p_Flags + 364);
    v19 = v23;
    *(_DWORD *)(p_Flags + 356) = v18;
    *(_QWORD *)&v19 = v19 / v18;
    *(_QWORD *)(p_Flags + 432) = v19;
    *(_QWORD *)&v19 = v19 - 1;
    *(_QWORD *)(p_Flags + 424) = v19;
    if ( (__int64)v19 <= 16 || (unsigned int)v18 > 0x1000 )
    {
      v17 = -1073741489;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, 0x460237u);
      }
    }
    v20 = *(_DWORD *)(p_Flags + 356);
    *(_DWORD *)(p_Flags + 488) = 0;
    *(_DWORD *)(p_Flags + 480) = v20 - 1;
    *(_DWORD *)(p_Flags + 484) = ~(v20 - 1);
    if ( v20 > 1 )
    {
      do
      {
        v20 >>= 1;
        v21 = ++v6;
      }
      while ( v20 > 1 );
      *(_DWORD *)(p_Flags + 488) = v21;
    }
    v22 = *(_WORD *)(p_Flags + 364);
    *(_DWORD *)(p_Flags + 404) = 4096 >> *(_DWORD *)(*(_QWORD *)(a1 + 96) + 488LL);
    (*v5)->SectorSize = v22;
    (*v5)->Flags |= 0x20000u;
    if ( (dword_1400999B8 & 0x1000000) == 0 )
    {
      (*v5)->Flags |= 0x40000u;
    }
    (*v5)->Flags &= ~0x80u;
    return v17;
  }
  return result;
}
