/*
 * XREFs of PmIoctlSetSanSettings @ 0x140021178
 * Callers:
 *     ?PmControlDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008630 (-PmControlDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline @ 0x140006F74 (Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall PmIoctlSetSanSettings(__int64 a1, __int64 a2)
{
  char v2; // bp
  __int64 v3; // rsi
  NTSTATUS v4; // ebx
  _DWORD *v5; // rdi
  _DWORD *Data; // rdi

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 8u )
  {
    v5 = *(_DWORD **)(a2 + 24);
    if ( *v5 == 8 )
    {
      Data = v5 + 1;
      if ( (unsigned int)(*Data - 1) > 4 )
      {
        v4 = -1073741811;
      }
      else if ( (unsigned int)Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline()
             || *Data != 5 )
      {
        KeWaitForSingleObject((PVOID)(v3 + 16), Executive, 0, 0, 0LL);
        v2 = 1;
        v4 = IoOpenDriverRegistryKey(*(_QWORD *)(v3 + 8), 1LL, 2LL);
        if ( v4 >= 0 )
        {
          v4 = ZwSetValueKey(0LL, &SanPolicy, 0, 4u, Data, 4u);
          if ( v4 >= 0 )
            *(_DWORD *)(v3 + 160) = *Data;
        }
      }
      else
      {
        v4 = -1073741637;
      }
      if ( v2 )
        KeReleaseMutex((PRKMUTEX)(v3 + 16), 0);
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
  return (unsigned int)v4;
}
