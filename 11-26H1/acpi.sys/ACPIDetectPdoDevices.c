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
  KIRQL v10; // al
  __int64 v11; // rdx
  __int64 v12; // rdi
  ULONG_PTR v13; // rdi
  KIRQL v14; // dl
  unsigned int v15; // ebp
  char v16; // r14
  KIRQL v17; // al
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  _DWORD *Pool2; // rax
  __int64 v23; // rcx
  unsigned int *v24; // rax
  unsigned int *v25; // rdi
  unsigned int v26; // ebp
  KIRQL v27; // al
  KIRQL v28; // dl
  __int64 v29; // rcx
  __int64 i; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned int v33; // esi
  __int64 v34; // r13
  NTSTATUS v35; // eax
  __int64 v36; // r8
  __int64 v37; // rax
  NTSTATUS v38; // eax
  unsigned int v39; // ecx
  __int64 v40; // r8
  const char *v41; // rcx
  const char *v42; // rdx
  USHORT v43; // r9
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned int v47; // r8d
  __int64 v48; // r14
  __int64 v49; // rsi
  __int64 v50; // rbp
  __int64 v51; // rsi
  __int64 v52; // rdx
  char v53[8]; // [rsp+30h] [rbp-68h]
  __int64 v56; // [rsp+B0h] [rbp+18h] BYREF
  ULONG_PTR v57; // [rsp+B8h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v56 = 0LL;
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
    v40 = *(_QWORD *)(DeviceExtension + 8);
    v41 = byte_140073290;
    if ( (v40 & 0x200000000000LL) != 0 )
    {
      v42 = *(const char **)(DeviceExtension + 608);
      if ( (v40 & 0x400000000000LL) != 0 )
      {
        v41 = *(const char **)(DeviceExtension + 616);
      }
    }
    else
    {
      v42 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v9;
    }
    v43 = 20;
    goto LABEL_81;
  }
  v9 = ACPIDevicePowerFlushQueue((_QWORD *)DeviceExtension);
  if ( v9 < 0 )
  {
    v44 = *(_QWORD *)(DeviceExtension + 8);
    v41 = byte_140073290;
    if ( (v44 & 0x200000000000LL) != 0 )
    {
      v42 = *(const char **)(DeviceExtension + 608);
      if ( (v44 & 0x400000000000LL) != 0 )
      {
        v41 = *(const char **)(DeviceExtension + 616);
      }
    }
    else
    {
      v42 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v9;
    }
    v43 = 21;
LABEL_81:
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xAu,
      v43,
      (GUID *)&WPP_d1301130f75538ac6625be8197f7663e_Traceguids,
      v9,
      DeviceExtension,
      v42,
      v41);
    return (unsigned int)v9;
  }
  v10 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  LOBYTE(v11) = v10;
  v12 = *(_QWORD *)(DeviceExtension + 800);
  if ( v12 == DeviceExtension + 800 )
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
  v13 = v12 - 816;
  v57 = 0LL;
  ACPIInitReferenceDeviceExtension(v13, v11);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v14);
  v15 = 16;
  while ( 1 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v13 + 8), 0x100uLL);
    v56 = 0LL;
    if ( (int)ACPIGet((__int64 *)v13, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v56, 0LL) < 0
      || (*(_QWORD *)(v13 + 8) & 0x2000000000002LL) != 0
      && ((AcpiOverrideAttributes & 0x80000) == 0 || (*(_DWORD *)(v13 + 1008) & 0x200000) == 0) )
    {
LABEL_18:
      v16 = 1;
      goto LABEL_19;
    }
    if ( ACPIDetectPdoMatch(v13, v6) )
    {
      if ( (*(_BYTE *)(v13 + 8) & 0x20) == 0 )
      {
        goto LABEL_18;
      }
      v20 = *(_QWORD *)(v13 + 768);
      if ( !v20 )
      {
        goto LABEL_18;
      }
      if ( v6 )
      {
        v23 = 0LL;
        v16 = 1;
        while ( (unsigned int)v23 < *v6 )
        {
          if ( *(_QWORD *)&v6[2 * v23 + 2] == v20 )
          {
            if ( (*(_DWORD *)(v13 + 1008) & 0x20000000) == 0 )
            {
              goto LABEL_19;
            }
            --v7;
            goto LABEL_27;
          }
          v23 = (unsigned int)(v23 + 1);
        }
      }
      v16 = 1;
      if ( (*(_DWORD *)(v13 + 1008) & 0x20000000) == 0 )
      {
        ++v7;
        _InterlockedAnd64((volatile signed __int64 *)(v13 + 8), 0xFFFFFFFFFFFFFEFFuLL);
LABEL_27:
        v4 = 1;
      }
    }
    else
    {
      v38 = ACPIBuildPdo(
              *(_DRIVER_OBJECT **)(v3 + 8),
              v13,
              *(_DEVICE_OBJECT **)(DeviceExtension + 784),
              (*(_BYTE *)(DeviceExtension + 8) & 0x10) == 0);
      v39 = v7 + 1;
      v16 = 1;
      if ( v38 >= 0 )
      {
        v4 = 1;
      }
      else
      {
        v39 = v7;
      }
      v7 = v39;
    }
LABEL_19:
    v17 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v18 = *(_QWORD *)(v13 + 816);
    LOBYTE(v19) = v17;
    if ( v18 != DeviceExtension + 800 )
    {
      v57 = v18 - 816;
      ACPIInitReferenceDeviceExtension(v18 - 816, v19);
      v16 = 0;
    }
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v19);
    ACPIInitDereferenceDeviceExtensionUnlocked(v13);
    if ( v16 )
    {
      break;
    }
    v13 = v57;
    v3 = a1;
  }
  v2 = a2;
  if ( v4 )
  {
    if ( v7 )
    {
      v15 = 8 * v7 + 8;
    }
    v24 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v15, 'DpcA');
    v25 = v24;
    if ( v24 )
    {
      if ( v6 )
      {
        memmove(v24 + 2, v6 + 2, 8LL * *v6);
        v26 = *v6;
      }
      else
      {
        v26 = 0;
      }
      v27 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
      v28 = v27;
      v29 = *(_QWORD *)(DeviceExtension + 800);
      if ( v29 == DeviceExtension + 800 )
      {
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v27);
        ExFreePoolWithTag(v25, 0);
      }
      else
      {
        for ( i = v29 - 816; i; i = v32 - 816 )
        {
          v31 = *(_QWORD *)(i + 8);
          if ( (v31 & 0x20) != 0 )
          {
            v36 = *(_QWORD *)(i + 768);
            if ( v36 )
            {
              if ( ((v31 & 0x2000000000002LL) == 0
                 || (AcpiOverrideAttributes & 0x80000) != 0 && (*(_DWORD *)(i + 1008) & 0x200000) != 0)
                && (*(_DWORD *)(i + 1008) & 0x20000000) == 0 )
              {
                if ( v26 >= v7 )
                {
                  break;
                }
                v37 = v26++;
                *(_QWORD *)&v25[2 * v37 + 2] = v36;
                _InterlockedAnd64((volatile signed __int64 *)(i + 8), 0xFFFFFFFFFFFFFEFFuLL);
              }
            }
          }
          if ( v7 == v26 )
          {
            break;
          }
          v32 = *(_QWORD *)(i + 816);
          if ( v32 == DeviceExtension + 800 )
          {
            break;
          }
        }
        *v25 = v26;
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v28);
        if ( v6 )
        {
          v33 = *v6;
        }
        else
        {
          v33 = 0;
        }
        if ( v33 < v26 )
        {
          do
          {
            v34 = v33;
            v35 = ObReferenceObjectByPointer(*(PVOID *)&v25[2 * v33 + 2], 0, 0LL, 0);
            if ( v35 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v53 = v35;
                WPP_RECORDER_SF_qL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0x16u,
                  0x16u,
                  (LPGUID)&WPP_d1301130f75538ac6625be8197f7663e_Traceguids,
                  *(_QWORD *)&v25[2 * v33 + 2],
                  *(_QWORD *)v53);
              }
              --*v25;
              --v33;
              v45 = *v25;
              --v26;
              v46 = *(_QWORD *)&v25[2 * v45 + 2];
              *(_QWORD *)&v25[2 * v45 + 2] = *(_QWORD *)&v25[2 * v34 + 2];
              *(_QWORD *)&v25[2 * v34 + 2] = v46;
            }
            ++v33;
          }
          while ( v33 < v26 );
          v2 = a2;
        }
        if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x25u) )
        {
          v47 = *v25;
          if ( *v25 )
          {
            v48 = 0LL;
            do
            {
              v49 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v25[2 * v48 + 2] + 64LL) + 8LL);
              if ( (v49 & 0x40000000000000LL) != 0 && (v49 & 0x12000000000LL) != 0 )
              {
                IoDuplicateDependency(*(_QWORD *)(DeviceExtension + 768));
                v47 = *v25;
              }
              if ( (v49 & 0x3000000000LL) != 0 )
              {
                v50 = 0LL;
                if ( v47 )
                {
                  v51 = (-(__int64)((v49 & 0x1000000000LL) != 0) & 0x2000000000LL) + 0x10000000000LL;
                  do
                  {
                    if ( (_DWORD)v50 != (_DWORD)v48 )
                    {
                      v52 = *(_QWORD *)&v25[2 * v50 + 2];
                      if ( (*(_QWORD *)(*(_QWORD *)(v52 + 64) + 8LL) & v51) != 0
                        && (*(_QWORD *)(*(_QWORD *)(v52 + 64) + 8LL) & 0x40000000000000LL) != 0 )
                      {
                        IoSetDependency(*(_QWORD *)&v25[2 * v48 + 2], v52, 2LL);
                      }
                    }
                    v47 = *v25;
                    v50 = (unsigned int)(v50 + 1);
                  }
                  while ( (unsigned int)v50 < *v25 );
                }
              }
              v48 = (unsigned int)(v48 + 1);
            }
            while ( (unsigned int)v48 < v47 );
            v2 = a2;
          }
        }
        if ( v6 )
        {
          ExFreePoolWithTag(*v2, 0);
        }
        *v2 = v25;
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
