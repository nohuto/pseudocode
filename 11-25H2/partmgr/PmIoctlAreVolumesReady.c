/*
 * XREFs of PmIoctlAreVolumesReady @ 0x1400081EC
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlAreVolumesReady(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned int v4; // edi
  bool v5; // si
  struct _KMUTANT *v6; // r15
  KIRQL v7; // dl
  __int64 v8; // rbp
  _QWORD *v9; // rax
  _QWORD *v10; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  v5 = 0;
  v6 = (struct _KMUTANT *)(v2 + 56);
  KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
  if ( (*(_QWORD *)(v2 + 528) & 1) != 0 )
  {
    v4 = -2147483632;
LABEL_3:
    v5 = 1;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(v2 + 880) )
    goto LABEL_8;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
  if ( !*(_BYTE *)(v2 + 816) )
    v5 = (*(_DWORD *)(v2 + 512) & 0x14) != 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v7);
  if ( !v5 )
  {
LABEL_8:
    v8 = v2 + 864;
    v9 = (_QWORD *)(a2 + 168);
    v10 = *(_QWORD **)(v8 + 8);
    if ( *v10 != v8 )
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(a2 + 176) = v10;
    *v10 = v9;
    *(_QWORD *)(v8 + 8) = v9;
    _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)PmAreVolumesReadyCancelRoutine);
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
      {
        v4 = -1073741536;
        goto LABEL_3;
      }
      v5 = 0;
    }
    else
    {
      v4 = 259;
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    }
  }
LABEL_15:
  KeReleaseMutex(v6, 0);
  if ( v5 )
  {
    *(_DWORD *)(a2 + 48) = v4;
    IofCompleteRequest((PIRP)a2, 0);
  }
  return v4;
}
