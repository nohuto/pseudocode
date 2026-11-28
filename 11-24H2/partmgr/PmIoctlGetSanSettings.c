/*
 * XREFs of PmIoctlGetSanSettings @ 0x1400208C0
 * Callers:
 *     ?PmControlDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008630 (-PmControlDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline @ 0x140006F74 (Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall PmIoctlGetSanSettings(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  __int64 v3; // r14
  __int64 v5; // rsi

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a2[23] + 8LL) >= 8u )
  {
    v5 = a2[3];
    *(_QWORD *)v5 = 0LL;
    KeWaitForSingleObject((PVOID)(v3 + 16), Executive, 0, 0, 0LL);
    *(_DWORD *)v5 = 8;
    *(_DWORD *)(v5 + 4) = *(_DWORD *)(v3 + 160);
    KeReleaseMutex((PRKMUTEX)(v3 + 16), 0);
    if ( !(unsigned int)Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline()
      && *(_DWORD *)(v5 + 4) == 5 )
    {
      *(_DWORD *)(v5 + 4) = 1;
    }
    a2[7] = 8LL;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v2;
}
