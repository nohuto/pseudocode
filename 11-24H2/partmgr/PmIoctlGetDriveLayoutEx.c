/*
 * XREFs of PmIoctlGetDriveLayoutEx @ 0x140028940
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     memmove @ 0x1400128C0 (memmove.c)
 */

__int64 __fastcall PmIoctlGetDriveLayoutEx(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rbx
  signed int DriveLayout; // eax
  struct _KMUTANT *v6; // rcx
  signed int v7; // ebx
  void *v8; // rsi
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  unsigned int v12; // eax
  void *Src; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = *(_QWORD *)(a1 + 64);
  Src = 0LL;
  if ( *(_DWORD *)(v2 + 8) < 0x30u )
    return 3221225507LL;
  KeWaitForSingleObject((PVOID)(v3 + 56), Executive, 0, 0, 0LL);
  DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v3, &Src);
  v6 = (struct _KMUTANT *)(v3 + 56);
  v7 = DriveLayout;
  KeReleaseMutex(v6, 0);
  v8 = Src;
  if ( v7 >= 0 )
  {
    v9 = 144LL * *((unsigned int *)Src + 1);
    if ( v9 <= 0xFFFFFFFF )
    {
      v12 = v9 + 48;
      if ( v12 >= 0x30 )
      {
        v7 = v12 < 0x30 ? 0xC0000095 : 0;
        if ( *(_DWORD *)(v2 + 8) < v12 )
        {
          v7 = -1073741789;
        }
        else
        {
          v10 = v12;
          memmove(*(void **)(a2 + 24), Src, v12);
          *(_QWORD *)(a2 + 56) = v10;
        }
      }
      else
      {
        v7 = v12 < 0x30 ? 0xC0000095 : 0;
      }
    }
    else
    {
      v7 = -1073741675;
    }
  }
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  return (unsigned int)v7;
}
