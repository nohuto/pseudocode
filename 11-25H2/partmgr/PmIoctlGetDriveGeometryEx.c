/*
 * XREFs of PmIoctlGetDriveGeometryEx @ 0x140028E80
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

__int64 __fastcall PmIoctlGetDriveGeometryEx(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rbp
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 result; // rax
  int DriveLayout; // r14d
  int v9; // edx

  v2 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(unsigned int *)(v2 + 8);
  if ( (unsigned int)v5 < 0x20 )
    return 3221225507LL;
  memset(*(void **)(a2 + 24), 0, (unsigned int)v5);
  v6 = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(v2 + 8) = 24;
  *(_DWORD *)(v2 + 24) = 458752;
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 16), (PIRP)a2);
  result = *(unsigned int *)(a2 + 48);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(v2 + 8) = 8;
    *(_DWORD *)(v2 + 24) = 475228;
    *(_QWORD *)(a2 + 24) = v6 + 24;
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 16), (PIRP)a2);
    result = *(unsigned int *)(a2 + 48);
    *(_QWORD *)(a2 + 24) = v6;
    if ( (int)result >= 0 )
    {
      if ( (unsigned int)v5 < 0x28 )
      {
        *(_QWORD *)(a2 + 56) = v5;
      }
      else
      {
        *(_QWORD *)(a2 + 56) = 40LL;
        if ( (unsigned int)v5 >= 0x38 )
        {
          *(_QWORD *)(a2 + 56) = 56LL;
          KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
          DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, 0LL);
          if ( DriveLayout >= 0 )
          {
            *(_DWORD *)(v6 + 32) = 24;
            v9 = *(_DWORD *)(v4 + 912);
            *(_DWORD *)(v6 + 36) = v9;
            if ( v9 )
            {
              if ( v9 == 1 )
                *(_OWORD *)(v6 + 40) = *(_OWORD *)(v4 + 920);
            }
            else
            {
              *(_DWORD *)(v6 + 40) = *(_DWORD *)(v4 + 920);
              *(_DWORD *)(v6 + 44) = *(_DWORD *)(v4 + 924);
            }
          }
          KeReleaseMutex((PRKMUTEX)(v4 + 56), 0);
          if ( (unsigned int)v5 >= 0x70 )
          {
            *(_QWORD *)(a2 + 56) = 112LL;
            *(_QWORD *)(*(unsigned int *)(v6 + 32) + v6 + 32) = 56LL;
          }
          return (unsigned int)DriveLayout;
        }
      }
    }
  }
  return result;
}
