/*
 * XREFs of GetNvmeIceInterface
 * Callers:
 *     RegisterForNvmeIceInterfaceCallback
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     RaidAllocatePool
 *     RaQueryInterface
 *     StorEtwNVMeICEInterfaceEvent2
 */

__int64 __fastcall GetNvmeIceInterface(__int64 a1, UNICODE_STRING *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  UNICODE_STRING *v5; // rbp
  __int64 v8; // rdi
  char v9; // r14
  char v10; // r12
  unsigned int v11; // esi
  int DeviceObjectPointer; // ebx
  PVOID Pool; // rax
  int Interface; // eax
  __int64 *v15; // rsi
  int v16; // eax
  const wchar_t *v17; // r9
  const wchar_t *v18; // rcx
  bool v19; // zf
  const wchar_t *v20; // rax
  PDEVICE_OBJECT DeviceObject; // [rsp+30h] [rbp-48h] BYREF
  PVOID Object; // [rsp+38h] [rbp-40h] BYREF

  Object = 0LL;
  v5 = a2;
  DeviceObject = 0LL;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 72;
  DeviceObjectPointer = IoGetDeviceObjectPointer(a2, 0x180u, (PFILE_OBJECT *)&Object, &DeviceObject);
  if ( DeviceObjectPointer < 0 )
  {
    goto LABEL_23;
  }
  if ( EnableNVMeICEV2 )
  {
    v11 = 168;
    v9 = 1;
  }
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( EnableNVMeICEV3 )
    {
      v10 = 1;
      if ( v11 < 0xA8 )
      {
        v11 = 168;
      }
    }
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v11, 0x72436152u, 0LL);
  v8 = (__int64)Pool;
  if ( Pool )
  {
    if ( !v10 )
    {
      goto LABEL_38;
    }
    Interface = RaQueryInterface(DeviceObject, (unsigned __int64)&GUID_NVME_ICE_INTERFACE_V3, v11, 3u, (__int64)Pool);
    DeviceObjectPointer = Interface;
    if ( Interface >= 0 )
    {
      v15 = a5;
      if ( *(_WORD *)(v8 + 2) != 3 )
      {
LABEL_13:
        DeviceObjectPointer = -1073741637;
LABEL_14:
        v5 = a2;
        goto LABEL_24;
      }
      *a5 = v8;
LABEL_16:
      v8 = 0LL;
      goto LABEL_14;
    }
    if ( Interface == -1073741637 )
    {
LABEL_38:
      if ( !v9 )
      {
        goto LABEL_39;
      }
      v16 = RaQueryInterface(DeviceObject, (unsigned __int64)&GUID_NVME_ICE_INTERFACE_V2, v11, 2u, v8);
      DeviceObjectPointer = v16;
      if ( v16 >= 0 )
      {
        if ( *(_WORD *)(v8 + 2) != 2
          || !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline()
          && (*(_QWORD *)(v8 + 136) || *(_QWORD *)(v8 + 144) || *(_QWORD *)(v8 + 152)) )
        {
          DeviceObjectPointer = -1073741637;
        }
        else
        {
          *a4 = v8;
          v8 = 0LL;
        }
        goto LABEL_22;
      }
      if ( v16 == -1073741637 )
      {
LABEL_39:
        DeviceObjectPointer = RaQueryInterface(DeviceObject, (unsigned __int64)&GUID_NVME_ICE_INTERFACE, v11, 1u, v8);
        if ( DeviceObjectPointer >= 0 )
        {
          v15 = a5;
          if ( *(_WORD *)(v8 + 2) != 1 )
          {
            goto LABEL_13;
          }
          *a3 = v8;
          goto LABEL_16;
        }
      }
    }
LABEL_22:
    v5 = a2;
    goto LABEL_23;
  }
  DeviceObjectPointer = -1073741670;
LABEL_23:
  v15 = a5;
LABEL_24:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v8 )
  {
    ExFreePoolWithTag((PVOID)v8, 'rCaR');
  }
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( DeviceObjectPointer >= 0 )
    {
      if ( v10 )
      {
        if ( *v15 )
        {
          v17 = L"V3 supported. Got NVMe ICE interface V3";
LABEL_62:
          StorEtwNVMeICEInterfaceEvent2(
            a1,
            v5->Buffer,
            (unsigned int)DeviceObjectPointer,
            v17,
            ((DeviceObjectPointer >> 31) & 0xFFFFFFFE) + 4);
          return (unsigned int)DeviceObjectPointer;
        }
        v18 = L"V3 supported. Got NVMe ICE interface V1";
        v17 = L"V3 supported. Got NVMe ICE interface V2";
      }
      else
      {
        if ( !v9 )
        {
          v17 = L"V1 supported. Got NVMe ICE interface V1";
          goto LABEL_62;
        }
        v18 = L"V2 supported. Got NVMe ICE interface V1";
        v17 = L"V2 supported. Got NVMe ICE interface V2";
      }
      v19 = *a4 == 0;
LABEL_56:
      if ( v19 )
      {
        v17 = v18;
      }
      goto LABEL_62;
    }
    if ( v10 )
    {
      v17 = L"V3 supported. Failed to get NVMe ICE interface";
      goto LABEL_62;
    }
    v17 = L"V2 supported. Failed to get NVMe ICE interface";
    v20 = L"V1 supported. Failed to get NVMe ICE interface";
    goto LABEL_60;
  }
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( DeviceObjectPointer >= 0 )
    {
      if ( v9 )
      {
        v18 = L"V2 enabled. Got NVMe ICE interface V1";
        v17 = L"V2 enabled. Got NVMe ICE interface V2";
      }
      else
      {
        v18 = L"V2 disabled. Got NVMe ICE interface V1";
        v17 = L"V2 disabled. Got NVMe ICE interface V2";
      }
      v19 = *a4 == 0;
      goto LABEL_56;
    }
    v17 = L"V2 enabled. Failed to get NVMe ICE interface";
    v20 = L"V2 disabled. Failed to get NVMe ICE interface";
LABEL_60:
    if ( !v9 )
    {
      v17 = v20;
    }
    goto LABEL_62;
  }
  return (unsigned int)DeviceObjectPointer;
}
