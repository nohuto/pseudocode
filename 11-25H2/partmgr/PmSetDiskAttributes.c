/*
 * XREFs of PmSetDiskAttributes @ 0x14000709C
 * Callers:
 *     ?PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x140009390 (-PmOfflineDiskWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     PmCheckPassthrough @ 0x14001F46C (PmCheckPassthrough.c)
 *     PmSetInitialDiskAttributes @ 0x14001F528 (PmSetInitialDiskAttributes.c)
 *     PmUpdateAttributes @ 0x14001F6A8 (PmUpdateAttributes.c)
 *     PmIoctlSetDiskAttributes @ 0x140020EA0 (PmIoctlSetDiskAttributes.c)
 *     PmValidateIds @ 0x140024244 (PmValidateIds.c)
 * Callees:
 *     Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline @ 0x140006F74 (Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline.c)
 *     PmUpdateOffline @ 0x14000A8D4 (PmUpdateOffline.c)
 *     PmQueueNotificationWorkItem @ 0x14000F8C0 (PmQueueNotificationWorkItem.c)
 *     PmSetDeviceParameter @ 0x140022908 (PmSetDeviceParameter.c)
 */

__int64 __fastcall PmSetDiskAttributes(__int64 a1, __int64 a2, int a3)
{
  NTSTATUS v6; // edi
  char v7; // si
  char v8; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  unsigned int v14; // r12d
  unsigned int v15; // r15d
  GUID v16; // xmm0
  __int64 v17; // rdx
  KIRQL v18; // r15
  int v19; // eax
  unsigned int v20; // eax

  v6 = 0;
  v7 = 1;
  if ( (*(_DWORD *)(a1 + 512) & 1) != 0 )
  {
    v8 = 1;
    if ( (*(_DWORD *)(a1 + 512) & 0x2000) != 0 )
      return (unsigned int)-1073741790;
  }
  else
  {
    v8 = 0;
  }
  v9 = *(_QWORD *)(a1 + 544) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v9 )
    v9 = *(_QWORD *)(a1 + 552) - *(_QWORD *)GUID_NULL.Data4;
  if ( v9 )
  {
    v10 = *(_QWORD *)(a1 + 544) - *(_QWORD *)(a2 + 24);
    if ( !v10 )
      v10 = *(_QWORD *)(a1 + 552) - *(_QWORD *)(a2 + 32);
    if ( v10 )
      return (unsigned int)-1073741790;
  }
  v11 = *(_DWORD *)(a2 + 16);
  v12 = *(_DWORD *)(a2 + 8) & v11;
  v13 = ~v11;
  v14 = v12 | *(_DWORD *)(a1 + 528) & v13;
  if ( *(_BYTE *)(a2 + 4) )
  {
    v15 = v12 | v13 & *(_DWORD *)(a1 + 536);
    v6 = PmSetDeviceParameter(a1, a2, v15);
    if ( v6 < 0 )
      return (unsigned int)v6;
    *(_QWORD *)(a1 + 536) = v15;
  }
  *(_QWORD *)(a1 + 528) = v14;
  if ( *(_BYTE *)(a2 + 5) )
    v16 = GUID_NULL;
  else
    v16 = *(GUID *)(a2 + 24);
  *(GUID *)(a1 + 544) = v16;
  if ( (*(_BYTE *)(a2 + 16) & 4) != 0 )
  {
    if ( (v14 & 4) != 0 )
    {
      if ( !v8 || !*(_BYTE *)(a1 + 524) )
      {
        v6 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 480), 0);
        if ( v6 < 0 )
          return (unsigned int)v6;
        v6 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 496), 1u);
        if ( v6 < 0 )
          return (unsigned int)v6;
        *(_BYTE *)(a1 + 524) = 1;
      }
    }
    else if ( !v8 || *(_BYTE *)(a1 + 524) )
    {
      v6 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 496), 0);
      if ( v6 < 0 )
        return (unsigned int)v6;
      v6 = IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 480), 1u);
      if ( v6 < 0 )
        return (unsigned int)v6;
      *(_BYTE *)(a1 + 524) = 0;
    }
  }
  if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
    _InterlockedExchange((volatile __int32 *)(a1 + 520), (*(_QWORD *)(a1 + 528) & 2) == 0);
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
  if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
  {
    v19 = *(_DWORD *)(a1 + 512);
    if ( (*(_QWORD *)(a1 + 528) & 1) != 0 )
    {
      v20 = v19 | 8;
    }
    else
    {
      v20 = v19 & 0xFFFFFFF7;
      v7 = 0;
      a3 = 0;
    }
    *(_DWORD *)(a1 + 512) = v20;
    LOBYTE(v17) = v7;
    *(_DWORD *)(a1 + 516) = a3;
    PmUpdateOffline(a1, v17);
    if ( !(unsigned int)Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline() )
      PmQueueNotificationWorkItem(a1, "PmSetDiskAttributes");
  }
  if ( (unsigned int)Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline() )
    PmQueueNotificationWorkItem(a1, "PmSetDiskAttributes");
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v18);
  return (unsigned int)v6;
}
