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
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 *v8; // rsi
  int v9; // eax
  char v10; // r8
  KIRQL v11; // al
  __int64 v12; // rbx
  __int64 v13; // rdx
  KIRQL v14; // dl
  char v16; // dl
  const char *v17; // rbp
  const char *v18; // rcx
  NTSTATUS v19; // eax
  ULONG_PTR v20; // rbx
  __int64 v21; // rax
  USHORT v22; // r9
  __int64 v23; // rax
  __int64 v24; // rax
  const char *v25; // rdx
  const char *v26; // rcx
  USHORT v27; // r9
  __int64 v28; // rax
  __int64 v31; // [rsp+B0h] [rbp+18h] BYREF
  _DEVICE_OBJECT *v32; // [rsp+B8h] [rbp+20h] BYREF

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v32 = 0LL;
  v31 = 0LL;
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
    v16 = 0;
    v17 = byte_140073290;
    v18 = byte_140073290;
    if ( v3 )
    {
      v21 = *(_QWORD *)(v3 + 8);
      v16 = v3;
      if ( (v21 & 0x200000000000LL) != 0 )
      {
        v17 = *(const char **)(v3 + 608);
        if ( (v21 & 0x400000000000LL) != 0 )
        {
          v18 = *(const char **)(v3 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v5;
    }
    v22 = 16;
    goto LABEL_34;
  }
  v5 = ACPIDevicePowerFlushQueue((_QWORD *)v3);
  if ( v5 < 0 )
  {
    v16 = 0;
    v17 = byte_140073290;
    v18 = byte_140073290;
    if ( v3 )
    {
      v23 = *(_QWORD *)(v3 + 8);
      v16 = v3;
      if ( (v23 & 0x200000000000LL) != 0 )
      {
        v17 = *(const char **)(v3 + 608);
        if ( (v23 & 0x400000000000LL) != 0 )
        {
          v18 = *(const char **)(v3 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v5;
    }
    v22 = 17;
LABEL_34:
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      v22,
      (GUID *)&WPP_d1301130f75538ac6625be8197f7663e_Traceguids,
      v5,
      v16,
      v17,
      v18);
    return (unsigned int)v5;
  }
  LOBYTE(v6) = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v7 = *(_QWORD *)(v3 + 800);
  if ( v7 == v3 + 800 )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = (__int64 *)(v7 - 816);
    ACPIInitReferenceDeviceExtension((__int64)v8, v6);
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v6);
  while ( v8 )
  {
    v31 = 0LL;
    if ( (int)ACPIGet(v8, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v31, 0LL) >= 0
      && ((v8[1] & 0x2000000000002LL) == 0
       || (_bittest(&AcpiOverrideAttributes, 0x17u) & ((*(_QWORD *)(v3 + 8) & 0x2000000LL) != 0)) != 0) )
    {
      v9 = ACPIDetectFilterMatch((__int64)v8, a2, &v32);
      v10 = v9;
      if ( v9 < 0 )
      {
        v28 = v8[1];
        v25 = byte_140073290;
        if ( (v28 & 0x200000000000LL) != 0 )
        {
          v26 = (const char *)v8[76];
          if ( (v28 & 0x400000000000LL) != 0 )
          {
            v25 = (const char *)v8[77];
          }
        }
        else
        {
          v26 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = 19;
          goto LABEL_53;
        }
      }
      else
      {
        if ( !v32 )
        {
          goto LABEL_13;
        }
        v19 = ACPIBuildFilter(*(_DRIVER_OBJECT **)(a1 + 8), (__int64)v8, v32);
        v10 = v19;
        if ( v19 < 0 )
        {
          v24 = v8[1];
          v25 = byte_140073290;
          if ( (v24 & 0x200000000000LL) != 0 )
          {
            v26 = (const char *)v8[76];
            if ( (v24 & 0x400000000000LL) != 0 )
            {
              v25 = (const char *)v8[77];
            }
          }
          else
          {
            v26 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v27 = 18;
LABEL_53:
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x16u,
              v27,
              (GUID *)&WPP_d1301130f75538ac6625be8197f7663e_Traceguids,
              v10,
              (char)v8,
              v26,
              v25);
          }
        }
        else
        {
          v20 = v8[96];
          if ( (int)AcpiQueryPciBusInterface(v20) >= 0 )
          {
            ACPIInternalIsPci(v20);
          }
          ACPIFilterQueryBusD3ColdSupport(v20);
        }
      }
    }
LABEL_13:
    v11 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v12 = v8[102];
    LOBYTE(v13) = v11;
    if ( v12 == v3 + 800 )
    {
      KeReleaseSpinLock(&AcpiDeviceTreeLock, v11);
      ACPIInitDereferenceDeviceExtensionUnlocked((ULONG_PTR)v8);
      break;
    }
    ACPIInitReferenceDeviceExtension(v12 - 816, v13);
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v14);
    ACPIInitDereferenceDeviceExtensionUnlocked((ULONG_PTR)v8);
    v8 = (__int64 *)(v12 - 816);
  }
  if ( (*(_DWORD *)(v3 + 8) & 0x2000000) != 0 || (*(_QWORD *)(v3 + 1008) & 0x8000LL) != 0 )
  {
    EnableDisableRegions(*(__int64 **)(v3 + 760), 1, (*(_QWORD *)(v3 + 1008) & 0x8000) != 0);
  }
  return 0LL;
}
