/*
 * XREFs of PmIoctlSetDiskAttributes @ 0x140020EA0
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x140006070 (PmInvalidatePartitionTableCache.c)
 *     Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline @ 0x140006F74 (Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline.c)
 *     PmSetDiskAttributes @ 0x14000709C (PmSetDiskAttributes.c)
 *     PmUpdateIds @ 0x14002413C (PmUpdateIds.c)
 */

__int64 __fastcall PmIoctlSetDiskAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  bool v3; // bp
  __int64 v4; // rdi
  int DriveLayout; // ebx
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r12
  __int64 v9; // r14
  int v10; // eax
  PVOID v11; // rbp
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  P = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 16) >= 0x28u )
  {
    v6 = *(_QWORD *)(a2 + 24);
    if ( *(_DWORD *)v6 == 40 )
    {
      if ( *(_BYTE *)(v6 + 6) || *(_BYTE *)(v6 + 7) )
      {
        DriveLayout = -1073741811;
      }
      else
      {
        if ( (unsigned int)Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline()
          && (*(_BYTE *)(v6 + 16) & 0x40) != 0
          && (*(_BYTE *)(v6 + 8) & 0x40) != 0
          && (*(_BYTE *)(v4 + 604) || *(_DWORD *)(v4 + 592) || *(_DWORD *)(v4 + 596) || *(_DWORD *)(v4 + 600)) )
        {
          return (unsigned int)-1073741637;
        }
        if ( (*(_BYTE *)(v6 + 16) & 1) != 0 )
          v3 = (*(_BYTE *)(v6 + 8) & 1) == 0;
        KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
        v7 = *(_QWORD *)(v6 + 16);
        v8 = v7 & *(_QWORD *)(v6 + 8);
        v9 = *(_QWORD *)(v4 + 528) & v7;
        while ( 1 )
        {
          DriveLayout = PmSetDiskAttributes(v4, v6, 1);
          if ( DriveLayout < 0 )
            break;
          if ( v8 != v9 )
            PmInvalidatePartitionTableCache(v4);
          if ( (unsigned int)Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline()
            && (*(_QWORD *)(v4 + 528) & 0x40) != 0 )
          {
            break;
          }
          if ( *(_DWORD *)(v4 + 516) )
            break;
          DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, &P);
          if ( DriveLayout < 0 )
            break;
          if ( !v3 )
            break;
          v10 = *(_DWORD *)(v4 + 516);
          if ( !v10 )
            break;
          if ( (unsigned int)(v10 - 3) > 1 )
          {
            DriveLayout = -1073741808;
            break;
          }
          v11 = P;
          DriveLayout = PmUpdateIds(v4, P);
          if ( DriveLayout < 0 )
            break;
          ExFreePoolWithTag(v11, 0);
          P = 0LL;
          v3 = 0;
        }
        KeReleaseMutex((PRKMUTEX)(v4 + 56), 0);
      }
      if ( P )
        ExFreePoolWithTag(P, 0);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return (unsigned int)DriveLayout;
}
