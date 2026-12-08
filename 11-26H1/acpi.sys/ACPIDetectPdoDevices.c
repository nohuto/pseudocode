/*
 * XREFs of ACPIDetectPdoDevices
 * Callers:
 *     ACPIBusIrpQueryBusRelations
 *     ACPIRootIrpQueryBusRelations
 * Callees:
 *     ACPIBuildFlushQueue
 *     ACPIBuildMissingChildren
 *     ACPIBuildPdo
 *     ACPIDetectPdoMatch
 *     ACPIDevicePowerFlushQueue
 *     ACPIGet
 *     ACPIInitDereferenceDeviceExtensionUnlocked
 *     ACPIInitReferenceDeviceExtension
 *     ACPIInternalGetDeviceExtension
 *     memmove
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ACPIDetectPdoDevices(ULONG_PTR a1, PVOID *a2)
{
  PVOID *v2; // r13
  ULONG_PTR v3; // r14
  char v4; // r12
  __int64 DeviceExtension; // rbx
  unsigned int *v6; // r15
  unsigned int v7; // esi
  KIRQL v8; // di
  int v9; // edi
  KIRQL v10; // dl
  __int64 v11; // rdi
  ULONG_PTR v12; // rdi
  KIRQL v13; // dl
  unsigned int v14; // ebp
  char v15; // r14
  KIRQL v16; // al
  __int64 v17; // rcx
  KIRQL v18; // dl
  __int64 v19; // rdx
  _DWORD *Pool2; // rax
  __int64 v22; // rcx
  unsigned int *v23; // rax
  unsigned int *v24; // rdi
  unsigned int v25; // ebp
  KIRQL v26; // al
  KIRQL v27; // dl
  __int64 v28; // rcx
  __int64 i; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  unsigned int v32; // esi
  __int64 v33; // r13
  NTSTATUS v34; // eax
  __int64 v35; // r8
  __int64 v36; // rax
  NTSTATUS v37; // eax
  unsigned int v38; // ecx
  __int64 v39; // r8
  const char *v40; // rcx
  const char *v41; // rdx
  USHORT v42; // r9
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  unsigned int v46; // r8d
  __int64 v47; // r14
  __int64 v48; // rsi
  __int64 v49; // rbp
  __int64 v50; // rsi
  __int64 v51; // rdx
  char v52[8]; // [rsp+30h] [rbp-68h]
  __int64 v55; // [rsp+B0h] [rbp+18h] BYREF
  ULONG_PTR v56; // [rsp+B8h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v55 = 0LL;
  v6 = 0LL;
  v7 = 0;
  if ( v2 && *v2 )
  {
    v7 = *(_DWORD *)*v2;
    v6 = (unsigned int *)*v2;
  }
  v8 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x29u) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(DeviceExtension + 8), 0xFFFFFDFFFFFFFFFFuLL);
    ACPIBuildMissingChildren(DeviceExtension);
  }
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x2Au) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(DeviceExtension + 8), 0xFFFFFBFFFFFFFFFFuLL);
  }
  if ( (*(_DWORD *)(DeviceExtension + 1008) & 0x200LL) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(DeviceExtension + 1008), 0xFFFFFFFFFFFFFDFFuLL);
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v8);
  v9 = ACPIBuildFlushQueue(DeviceExtension, 1);
  if ( v9 < 0 )
  {
    v39 = *(_QWORD *)(DeviceExtension + 8);
    v40 = byte_140073290;
    if ( (v39 & 0x200000000000LL) != 0 )
    {
      v41 = *(const char **)(DeviceExtension + 608);
      if ( (v39 & 0x400000000000LL) != 0 )
      {
        v40 = *(const char **)(DeviceExtension + 616);
      }
    }
    else
    {
      v41 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v9;
    }
    v42 = 20;
    goto LABEL_81;
  }
  v9 = ACPIDevicePowerFlushQueue((_QWORD *)DeviceExtension);
  if ( v9 < 0 )
  {
    v43 = *(_QWORD *)(DeviceExtension + 8);
    v40 = byte_140073290;
    if ( (v43 & 0x200000000000LL) != 0 )
    {
      v41 = *(const char **)(DeviceExtension + 608);
      if ( (v43 & 0x400000000000LL) != 0 )
      {
        v40 = *(const char **)(DeviceExtension + 616);
      }
    }
    else
    {
      v41 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v9;
    }
    v42 = 21;
LABEL_81:
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xAu,
      v42,
      (GUID *)&WPP_d1301130f75538ac6625be8197f7663e_Traceguids,
      v9,
      DeviceExtension,
      v41,
      v40);
    return (unsigned int)v9;
  }
  v10 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v11 = *(_QWORD *)(DeviceExtension + 800);
  if ( v11 == DeviceExtension + 800 )
  {
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v10);
    if ( v6 )
    {
      return 0LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'DpcA');
    if ( Pool2 )
    {
      *Pool2 = 0;
      goto LABEL_91;
    }
    return 3221225626LL;
  }
  v12 = v11 - 816;
  v56 = 0LL;
  ACPIInitReferenceDeviceExtension(v12);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v13);
  v14 = 16;
  while ( 1 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v12 + 8), 0x100uLL);
    v55 = 0LL;
    if ( (int)ACPIGet((__int64 *)v12, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v55, 0LL) < 0
      || (*(_QWORD *)(v12 + 8) & 0x2000000000002LL) != 0
      && ((AcpiOverrideAttributes & 0x80000) == 0 || (*(_DWORD *)(v12 + 1008) & 0x200000) == 0) )
    {
LABEL_18:
      v15 = 1;
      goto LABEL_19;
    }
    if ( ACPIDetectPdoMatch(v12, v6) )
    {
      if ( (*(_BYTE *)(v12 + 8) & 0x20) == 0 )
      {
        goto LABEL_18;
      }
      v19 = *(_QWORD *)(v12 + 768);
      if ( !v19 )
      {
        goto LABEL_18;
      }
      if ( v6 )
      {
        v22 = 0LL;
        v15 = 1;
        while ( (unsigned int)v22 < *v6 )
        {
          if ( *(_QWORD *)&v6[2 * v22 + 2] == v19 )
          {
            if ( (*(_DWORD *)(v12 + 1008) & 0x20000000) == 0 )
            {
              goto LABEL_19;
            }
            --v7;
            goto LABEL_27;
          }
          v22 = (unsigned int)(v22 + 1);
        }
      }
      v15 = 1;
      if ( (*(_DWORD *)(v12 + 1008) & 0x20000000) == 0 )
      {
        ++v7;
        _InterlockedAnd64((volatile signed __int64 *)(v12 + 8), 0xFFFFFFFFFFFFFEFFuLL);
LABEL_27:
        v4 = 1;
      }
    }
    else
    {
      v37 = ACPIBuildPdo(
              *(_DRIVER_OBJECT **)(v3 + 8),
              v12,
              *(_DEVICE_OBJECT **)(DeviceExtension + 784),
              (*(_BYTE *)(DeviceExtension + 8) & 0x10) == 0);
      v38 = v7 + 1;
      v15 = 1;
      if ( v37 >= 0 )
      {
        v4 = 1;
      }
      else
      {
        v38 = v7;
      }
      v7 = v38;
    }
LABEL_19:
    v16 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v17 = *(_QWORD *)(v12 + 816);
    v18 = v16;
    if ( v17 != DeviceExtension + 800 )
    {
      v56 = v17 - 816;
      ACPIInitReferenceDeviceExtension(v17 - 816);
      v15 = 0;
    }
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v18);
    ACPIInitDereferenceDeviceExtensionUnlocked(v12);
    if ( v15 )
    {
      break;
    }
    v12 = v56;
    v3 = a1;
  }
  v2 = a2;
  if ( v4 )
  {
    if ( v7 )
    {
      v14 = 8 * v7 + 8;
    }
    v23 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'DpcA');
    v24 = v23;
    if ( v23 )
    {
      if ( v6 )
      {
        memmove(v23 + 2, v6 + 2, 8LL * *v6);
        v25 = *v6;
      }
      else
      {
        v25 = 0;
      }
      v26 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
      v27 = v26;
      v28 = *(_QWORD *)(DeviceExtension + 800);
      if ( v28 == DeviceExtension + 800 )
      {
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v26);
        ExFreePoolWithTag(v24, 0);
      }
      else
      {
        for ( i = v28 - 816; i; i = v31 - 816 )
        {
          v30 = *(_QWORD *)(i + 8);
          if ( (v30 & 0x20) != 0 )
          {
            v35 = *(_QWORD *)(i + 768);
            if ( v35 )
            {
              if ( ((v30 & 0x2000000000002LL) == 0
                 || (AcpiOverrideAttributes & 0x80000) != 0 && (*(_DWORD *)(i + 1008) & 0x200000) != 0)
                && (*(_DWORD *)(i + 1008) & 0x20000000) == 0 )
              {
                if ( v25 >= v7 )
                {
                  break;
                }
                v36 = v25++;
                *(_QWORD *)&v24[2 * v36 + 2] = v35;
                _InterlockedAnd64((volatile signed __int64 *)(i + 8), 0xFFFFFFFFFFFFFEFFuLL);
              }
            }
          }
          if ( v7 == v25 )
          {
            break;
          }
          v31 = *(_QWORD *)(i + 816);
          if ( v31 == DeviceExtension + 800 )
          {
            break;
          }
        }
        *v24 = v25;
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v27);
        if ( v6 )
        {
          v32 = *v6;
        }
        else
        {
          v32 = 0;
        }
        if ( v32 < v25 )
        {
          do
          {
            v33 = v32;
            v34 = ObReferenceObjectByPointer(*(PVOID *)&v24[2 * v32 + 2], 0, 0LL, 0);
            if ( v34 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v52 = v34;
                WPP_RECORDER_SF_qL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0x16u,
                  0x16u,
                  (LPGUID)&WPP_d1301130f75538ac6625be8197f7663e_Traceguids,
                  *(_QWORD *)&v24[2 * v32 + 2],
                  *(_QWORD *)v52);
              }
              --*v24;
              --v32;
              v44 = *v24;
              --v25;
              v45 = *(_QWORD *)&v24[2 * v44 + 2];
              *(_QWORD *)&v24[2 * v44 + 2] = *(_QWORD *)&v24[2 * v33 + 2];
              *(_QWORD *)&v24[2 * v33 + 2] = v45;
            }
            ++v32;
          }
          while ( v32 < v25 );
          v2 = a2;
        }
        if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x25u) )
        {
          v46 = *v24;
          if ( *v24 )
          {
            v47 = 0LL;
            do
            {
              v48 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v24[2 * v47 + 2] + 64LL) + 8LL);
              if ( (v48 & 0x40000000000000LL) != 0 && (v48 & 0x12000000000LL) != 0 )
              {
                IoDuplicateDependency(*(_QWORD *)(DeviceExtension + 768));
                v46 = *v24;
              }
              if ( (v48 & 0x3000000000LL) != 0 )
              {
                v49 = 0LL;
                if ( v46 )
                {
                  v50 = (-(__int64)((v48 & 0x1000000000LL) != 0) & 0x2000000000LL) + 0x10000000000LL;
                  do
                  {
                    if ( (_DWORD)v49 != (_DWORD)v47 )
                    {
                      v51 = *(_QWORD *)&v24[2 * v49 + 2];
                      if ( (*(_QWORD *)(*(_QWORD *)(v51 + 64) + 8LL) & v50) != 0
                        && (*(_QWORD *)(*(_QWORD *)(v51 + 64) + 8LL) & 0x40000000000000LL) != 0 )
                      {
                        IoSetDependency(*(_QWORD *)&v24[2 * v47 + 2], v51, 2LL);
                      }
                    }
                    v46 = *v24;
                    v49 = (unsigned int)(v49 + 1);
                  }
                  while ( (unsigned int)v49 < *v24 );
                }
              }
              v47 = (unsigned int)(v47 + 1);
            }
            while ( (unsigned int)v47 < v46 );
            v2 = a2;
          }
        }
        if ( v6 )
        {
          ExFreePoolWithTag(*v2, 0);
        }
        *v2 = v24;
      }
      return 0LL;
    }
    return 3221225626LL;
  }
  if ( !v6 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'DpcA');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    *Pool2 = 0;
LABEL_91:
    *v2 = Pool2;
  }
  return 0LL;
}
