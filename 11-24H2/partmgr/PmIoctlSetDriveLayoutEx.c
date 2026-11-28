/*
 * XREFs of PmIoctlSetDriveLayoutEx @ 0x14002108C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x140023410 (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayoutEx(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  struct _KMUTANT *v4; // r13
  unsigned int v5; // ecx
  signed int v6; // edi
  __int64 v7; // r15
  unsigned int v8; // esi
  unsigned __int64 v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rcx

  v2 = a2[23];
  v4 = *(struct _KMUTANT **)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 0x30 )
    return (unsigned int)-1073741820;
  v7 = a2[3];
  v8 = -1;
  v9 = 144LL * *(unsigned int *)(v7 + 4);
  if ( v9 > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v10 = v9 + 48;
  if ( v10 >= 0x30 )
    v8 = v10;
  v6 = v10 < 0x30 ? 0xC0000095 : 0;
  if ( v10 >= 0x30 )
  {
    if ( v5 < v8 )
      return (unsigned int)-1073741820;
    KeWaitForSingleObject(&v4[1], Executive, 0, 0, 0LL);
    v6 = PmSetDriveLayoutEx(v4, v7);
    KeReleaseMutex(v4 + 1, 0);
    if ( v6 >= 0 )
    {
      v11 = *(unsigned int *)(v2 + 8);
      if ( (unsigned int)v11 >= v8 )
        v11 = v8;
      a2[7] = v11;
    }
  }
  return (unsigned int)v6;
}
