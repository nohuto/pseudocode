/*
 * XREFs of PmIoctlGetPerformanceInfo @ 0x1400285B0
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmWmiCounterEnable @ 0x140023670 (PmWmiCounterEnable.c)
 *     PmPerfCounterQuery @ 0x140028684 (PmPerfCounterQuery.c)
 */

__int64 __fastcall PmIoctlGetPerformanceInfo(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebp
  __int64 v4; // rsi
  _DWORD *v6; // rdi
  __int64 result; // rax

  v2 = a2[23];
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 16) < 8u )
    return 3221225476LL;
  v6 = (_DWORD *)a2[3];
  if ( *v6 != 8 )
    return 3221225485LL;
  if ( (int)v6[1] >= 2 )
    return 3221225485LL;
  if ( *(_DWORD *)(v2 + 8) < 0x58u )
    return 3221225507LL;
  if ( *(_BYTE *)(v4 + 704) )
    goto LABEL_6;
  result = PmWmiCounterEnable(v4 + 720);
  v3 = result;
  if ( (int)result >= 0 )
  {
    *(_BYTE *)(v4 + 704) = 1;
LABEL_6:
    PmPerfCounterQuery(*(PRKMUTEX *)(v4 + 720));
    result = v3;
    a2[7] = 88LL;
  }
  return result;
}
