/*
 * XREFs of PmIoctlGetPartitionInfoEx @ 0x140029D9C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

__int64 __fastcall PmIoctlGetPartitionInfoEx(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  __int64 v3; // rbp
  GUID *v5; // rbx
  int DriveLayout; // esi
  unsigned int v7; // edx
  GUID v9; // xmm0
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_DWORD **)(a2 + 184);
  v3 = *(_QWORD *)(a1 + 64);
  v10 = 0LL;
  if ( v2[2] < 0x90u )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    v5 = *(GUID **)(a2 + 24);
    v2[2] = 8;
    v2[4] = 0;
    v2[6] = 475228;
    *(_QWORD *)(a2 + 24) = &v10;
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v3 + 16), (PIRP)a2);
    DriveLayout = *(_DWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 24) = v5;
    if ( DriveLayout >= 0 )
    {
      memset(v5, 0, 0x90uLL);
      KeWaitForSingleObject((PVOID)(v3 + 56), Executive, 0, 0, 0LL);
      DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v3, 0LL);
      if ( DriveLayout >= 0 )
      {
        v7 = *(_DWORD *)(v3 + 912);
        v5->Data1 = v7;
        *(_QWORD *)v5->Data4 = 0LL;
        *(_QWORD *)&v5[1].Data1 = v10;
        *(_DWORD *)v5[1].Data4 = 0;
        v5[1].Data4[4] = 0;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v5[2] = GUID_NULL;
            v9 = *(GUID *)(v3 + 920);
            *(_QWORD *)&v5[4].Data1 = 0LL;
            v5[3] = v9;
            *(_WORD *)v5[4].Data4 = 0;
          }
        }
        else
        {
          LOWORD(v5[2].Data1) = 0;
          BYTE2(v5[2].Data1) = 0;
          *(_DWORD *)&v5[2].Data2 = 0;
        }
        *(_QWORD *)(a2 + 56) = 144LL;
      }
      KeReleaseMutex((PRKMUTEX)(v3 + 56), 0);
    }
  }
  return (unsigned int)DriveLayout;
}
