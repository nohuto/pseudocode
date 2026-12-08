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
  __int64 v3; // rdi
  KIRQL v4; // bl
  int v5; // ebx
  KIRQL v6; // dl
  __int64 v7; // rsi
  __int64 *v8; // rsi
  int v9; // eax
  char v10; // r8
  KIRQL v11; // al
  __int64 v12; // rbx
  KIRQL v13; // dl
  char v15; // dl
  const char *v16; // rbp
  const char *v17; // rcx
  NTSTATUS v18; // eax
  ULONG_PTR v19; // rbx
  __int64 v20; // rax
  USHORT v21; // r9
  __int64 v22; // rax
  __int64 v23; // rax
  const char *v24; // rdx
  const char *v25; // rcx
  USHORT v26; // r9
  __int64 v27; // rax
  __int64 v30; // [rsp+B0h] [rbp+18h] BYREF
  _DEVICE_OBJECT *v31; // [rsp+B8h] [rbp+20h] BYREF

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v31 = 0LL;
  v30 = 0LL;
  v3 = DeviceExtension;
  v4 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  if ( _bittest64((const signed __int64 *)(v3 + 8), 0x29u) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v3 + 8), 0xFFFFFDFFFFFFFFFFuLL);
    ACPIBuildMissingChildren(v3);
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v4);
  v5 = ACPIBuildFlushQueue(v3, 1);
  if ( v5 < 0 )
  {
    v15 = 0;
    v16 = byte_140073290;
    v17 = byte_140073290;
    if ( v3 )
    {
      v20 = *(_QWORD *)(v3 + 8);
      v15 = v3;
      if ( (v20 & 0x200000000000LL) != 0 )
      {
        v16 = *(const char **)(v3 + 608);
        if ( (v20 & 0x400000000000LL) != 0 )
        {
          v17 = *(const char **)(v3 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v5;
    }
    v21 = 16;
    goto LABEL_34;
  }
  v5 = ACPIDevicePowerFlushQueue((_QWORD *)v3);
  if ( v5 < 0 )
  {
    v15 = 0;
    v16 = byte_140073290;
    v17 = byte_140073290;
    if ( v3 )
    {
      v22 = *(_QWORD *)(v3 + 8);
      v15 = v3;
      if ( (v22 & 0x200000000000LL) != 0 )
      {
        v16 = *(const char **)(v3 + 608);
        if ( (v22 & 0x400000000000LL) != 0 )
        {
          v17 = *(const char **)(v3 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v5;
    }
    v21 = 17;
LABEL_34:
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      v21,
      (GUID *)&WPP_d1301130f75538ac6625be8197f7663e_Traceguids,
      v5,
      v15,
      v16,
      v17);
    return (unsigned int)v5;
  }
  v6 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v7 = *(_QWORD *)(v3 + 800);
  if ( v7 == v3 + 800 )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = (__int64 *)(v7 - 816);
    ACPIInitReferenceDeviceExtension((__int64)v8);
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v6);
  while ( v8 )
  {
    v30 = 0LL;
    if ( (int)ACPIGet(v8, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v30, 0LL) >= 0
      && ((v8[1] & 0x2000000000002LL) == 0
       || (_bittest(&AcpiOverrideAttributes, 0x17u) & ((*(_QWORD *)(v3 + 8) & 0x2000000LL) != 0)) != 0) )
    {
      v9 = ACPIDetectFilterMatch((__int64)v8, a2, &v31);
      v10 = v9;
      if ( v9 < 0 )
      {
        v27 = v8[1];
        v24 = byte_140073290;
        if ( (v27 & 0x200000000000LL) != 0 )
        {
          v25 = (const char *)v8[76];
          if ( (v27 & 0x400000000000LL) != 0 )
          {
            v24 = (const char *)v8[77];
          }
        }
        else
        {
          v25 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v26 = 19;
          goto LABEL_53;
        }
      }
      else
      {
        if ( !v31 )
        {
          goto LABEL_13;
        }
        v18 = ACPIBuildFilter(*(_DRIVER_OBJECT **)(a1 + 8), (__int64)v8, v31);
        v10 = v18;
        if ( v18 < 0 )
        {
          v23 = v8[1];
          v24 = byte_140073290;
          if ( (v23 & 0x200000000000LL) != 0 )
          {
            v25 = (const char *)v8[76];
            if ( (v23 & 0x400000000000LL) != 0 )
            {
              v24 = (const char *)v8[77];
            }
          }
          else
          {
            v25 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v26 = 18;
LABEL_53:
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x16u,
              v26,
              (GUID *)&WPP_d1301130f75538ac6625be8197f7663e_Traceguids,
              v10,
              (char)v8,
              v25,
              v24);
          }
        }
        else
        {
          v19 = v8[96];
          if ( (int)AcpiQueryPciBusInterface(v19) >= 0 )
          {
            ACPIInternalIsPci(v19);
          }
          ACPIFilterQueryBusD3ColdSupport(v19);
        }
      }
    }
LABEL_13:
    v11 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v12 = v8[102];
    if ( v12 == v3 + 800 )
    {
      KeReleaseSpinLock(&AcpiDeviceTreeLock, v11);
      ACPIInitDereferenceDeviceExtensionUnlocked((ULONG_PTR)v8);
      break;
    }
    ACPIInitReferenceDeviceExtension(v12 - 816);
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v13);
    ACPIInitDereferenceDeviceExtensionUnlocked((ULONG_PTR)v8);
    v8 = (__int64 *)(v12 - 816);
  }
  if ( (*(_DWORD *)(v3 + 8) & 0x2000000) != 0 || (*(_QWORD *)(v3 + 1008) & 0x8000LL) != 0 )
  {
    EnableDisableRegions(*(__int64 **)(v3 + 760), 1, (*(_QWORD *)(v3 + 1008) & 0x8000) != 0);
  }
  return 0LL;
}
