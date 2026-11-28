/*
 * XREFs of PmIoctlGetSnapshotInfo @ 0x140020980
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     memmove @ 0x1400128C0 (memmove.c)
 *     PmGetSnapshotInfo @ 0x14002490C (PmGetSnapshotInfo.c)
 */

__int64 __fastcall PmIoctlGetSnapshotInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  struct _KMUTANT *v4; // rdi
  int v5; // edi
  int SnapshotInfo; // eax
  struct _KMUTANT *v7; // rcx
  _OWORD *v8; // rsi
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // rbx
  void *Src; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  Src = 0LL;
  v4 = *(struct _KMUTANT **)(a1 + 64);
  if ( *(_DWORD *)(v2 + 8) >= 0x4Cu )
  {
    KeWaitForSingleObject(&v4[1], Executive, 0, 0, 0LL);
    SnapshotInfo = PmGetSnapshotInfo(v4, &Src);
    v7 = v4 + 1;
    v5 = SnapshotInfo;
    KeReleaseMutex(v7, 0);
    v8 = Src;
    if ( v5 >= 0 )
    {
      v9 = *(_QWORD *)(a2 + 24);
      *(_OWORD *)v9 = *(_OWORD *)Src;
      *(_OWORD *)(v9 + 16) = v8[1];
      *(_OWORD *)(v9 + 32) = v8[2];
      *(_OWORD *)(v9 + 48) = v8[3];
      *(_QWORD *)(v9 + 64) = *((_QWORD *)v8 + 8);
      *(_DWORD *)(v9 + 72) = *((_DWORD *)v8 + 18);
      v10 = *((_DWORD *)v8 + 18) + 76;
      if ( *((_DWORD *)v8 + 18) >= 0xFFFFFFB4 )
      {
        v5 = -1073741675;
      }
      else
      {
        v5 = 0;
        if ( *(_DWORD *)(v2 + 8) >= v10 )
        {
          v11 = v10;
          memmove(*(void **)(a2 + 24), v8, v10);
          *(_QWORD *)(a2 + 56) = v11;
        }
        else
        {
          *(_QWORD *)(a2 + 56) = 76LL;
          v5 = -2147483643;
        }
      }
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)v5;
}
