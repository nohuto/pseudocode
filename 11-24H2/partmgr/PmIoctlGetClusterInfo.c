/*
 * XREFs of PmIoctlGetClusterInfo @ 0x140028D10
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlGetClusterInfo(__int64 a1, _QWORD *a2)
{
  _OWORD *v3; // rsi
  __int64 v4; // rdi
  __int64 result; // rax

  if ( *(_DWORD *)(a2[23] + 8LL) < 0x20u )
    return 3221225507LL;
  v3 = (_OWORD *)a2[3];
  v4 = *(_QWORD *)(a1 + 64);
  KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
  *v3 = *(_OWORD *)(v4 + 560);
  v3[1] = *(_OWORD *)(v4 + 576);
  KeReleaseMutex((PRKMUTEX)(v4 + 56), 0);
  result = 0LL;
  a2[7] = 32LL;
  return result;
}
