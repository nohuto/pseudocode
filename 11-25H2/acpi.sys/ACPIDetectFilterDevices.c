/*
 * XREFs of ACPIDetectFilterDevices
 * Callers:
 *     ACPIBusIrpQueryBusRelations
 *     ACPIFilterIrpQueryDeviceRelations
 *     ACPIRootIrpQueryDeviceRelations
 * Callees:
 *     ACPIBuildFilter
 *     ACPIBuildFlushQueue
 *     ACPIBuildMissingChildren
 *     ACPIDetectFilterMatch
 *     ACPIDevicePowerFlushQueue
 *     ACPIFilterQueryBusD3ColdSupport
 *     ACPIGet
 *     ACPIInitDereferenceDeviceExtensionUnlocked
 *     ACPIInitReferenceDeviceExtension
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalIsPci
 *     AcpiQueryPciBusInterface
 *     EnableDisableRegions
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIDetectFilterDevices(ULONG_PTR a1, unsigned int *a2)
{
  __int64 DeviceExtension; // rax
  char v3; // si
  __int64 v4; // rdi
  KIRQL v5; // bl
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rbp
  _QWORD *v9; // rbp
  int v10; // eax
  char v11; // r8
  KIRQL v12; // al
  __int64 v13; // rbx
  __int64 v14; // rdx
  KIRQL v15; // dl
  const char *v17; // r14
  const char *v18; // rcx
  NTSTATUS v19; // eax
  ULONG_PTR v20; // rbx
  __int64 v21; // rax
  unsigned __int16 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rax
  const char *v25; // rdx
  const char *v26; // rcx
  unsigned __int16 v27; // r9
  __int64 v28; // rax
  __int64 v31; // [rsp+B0h] [rbp+18h] BYREF
  _DEVICE_OBJECT *v32; // [rsp+B8h] [rbp+20h] BYREF

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v3 = 0;
  v32 = 0LL;
  v4 = DeviceExtension;
  v31 = 0LL;
  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  if ( _bittest64((const signed __int64 *)(v4 + 8), 0x29u) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 8), 0xFFFFFDFFFFFFFFFFuLL);
    ACPIBuildMissingChildren(v4);
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v5);
  v6 = ACPIBuildFlushQueue(v4, 1);
  if ( v6 < 0 )
  {
    v17 = byte_1400753D8;
    v18 = byte_1400753D8;
    if ( v4 )
    {
      v21 = *(_QWORD *)(v4 + 8);
      v3 = v4;
      if ( (v21 & 0x200000000000LL) != 0 )
      {
        v17 = *(const char **)(v4 + 608);
        if ( (v21 & 0x400000000000LL) != 0 )
        {
          v18 = *(const char **)(v4 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v6;
    }
    v22 = 16;
    goto LABEL_34;
  }
  v6 = ACPIDevicePowerFlushQueue((_QWORD *)v4);
  if ( v6 < 0 )
  {
    v17 = byte_1400753D8;
    v18 = byte_1400753D8;
    if ( v4 )
    {
      v23 = *(_QWORD *)(v4 + 8);
      v3 = v4;
      if ( (v23 & 0x200000000000LL) != 0 )
      {
        v17 = *(const char **)(v4 + 608);
        if ( (v23 & 0x400000000000LL) != 0 )
        {
          v18 = *(const char **)(v4 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v6;
    }
    v22 = 17;
LABEL_34:
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      v22,
      &WPP_588943f8ee273fe6f3e6467e1f1953a3_Traceguids,
      v6,
      v3,
      v17,
      v18);
    return (unsigned int)v6;
  }
  LOBYTE(v7) = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v8 = *(_QWORD *)(v4 + 800);
  if ( v8 == v4 + 800 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = (_QWORD *)(v8 - 816);
    ACPIInitReferenceDeviceExtension((__int64)v9, v7);
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v7);
  while ( v9 )
  {
    v31 = 0LL;
    if ( (int)ACPIGet((__int64)v9, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v31, 0LL) >= 0
      && ((v9[1] & 0x2000000000002LL) == 0
       || (((*(_QWORD *)(v4 + 8) & 0x2000000LL) != 0) & _bittest(&AcpiOverrideAttributes, 0x17u)) != 0) )
    {
      v10 = ACPIDetectFilterMatch((__int64)v9, a2, &v32);
      v11 = v10;
      if ( v10 < 0 )
      {
        v28 = v9[1];
        v25 = byte_1400753D8;
        v26 = byte_1400753D8;
        if ( (v28 & 0x200000000000LL) != 0 )
        {
          v25 = (const char *)v9[76];
          if ( (v28 & 0x400000000000LL) != 0 )
          {
            v26 = (const char *)v9[77];
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = 19;
          goto LABEL_51;
        }
      }
      else
      {
        if ( !v32 )
        {
          goto LABEL_13;
        }
        v19 = ACPIBuildFilter(*(_DRIVER_OBJECT **)(a1 + 8), (__int64)v9, v32);
        v11 = v19;
        if ( v19 < 0 )
        {
          v24 = v9[1];
          v25 = byte_1400753D8;
          v26 = byte_1400753D8;
          if ( (v24 & 0x200000000000LL) != 0 )
          {
            v25 = (const char *)v9[76];
            if ( (v24 & 0x400000000000LL) != 0 )
            {
              v26 = (const char *)v9[77];
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v27 = 18;
LABEL_51:
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x16u,
              v27,
              &WPP_588943f8ee273fe6f3e6467e1f1953a3_Traceguids,
              v11,
              (char)v9,
              v25,
              v26);
          }
        }
        else
        {
          v20 = v9[96];
          if ( (int)AcpiQueryPciBusInterface(v20) >= 0 )
          {
            ACPIInternalIsPci(v20);
          }
          ACPIFilterQueryBusD3ColdSupport(v20);
        }
      }
    }
LABEL_13:
    v12 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v13 = v9[102];
    LOBYTE(v14) = v12;
    if ( v13 == v4 + 800 )
    {
      KeReleaseSpinLock(&AcpiDeviceTreeLock, v12);
      ACPIInitDereferenceDeviceExtensionUnlocked((ULONG_PTR)v9);
      break;
    }
    ACPIInitReferenceDeviceExtension(v13 - 816, v14);
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v15);
    ACPIInitDereferenceDeviceExtensionUnlocked((ULONG_PTR)v9);
    v9 = (_QWORD *)(v13 - 816);
  }
  if ( (*(_DWORD *)(v4 + 8) & 0x2000000) != 0 || (*(_QWORD *)(v4 + 1120) & 0x8000LL) != 0 )
  {
    EnableDisableRegions(*(__int64 **)(v4 + 760), 1, (*(_QWORD *)(v4 + 1120) & 0x8000) != 0);
  }
  return 0LL;
}
