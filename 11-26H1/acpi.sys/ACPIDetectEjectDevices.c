/*
 * XREFs of ACPIDetectEjectDevices
 * Callers:
 *     ACPIBusAndFilterIrpQueryEjectRelations
 *     ACPIDockIrpQueryEjectRelations
 * Callees:
 *     ACPIBuildMissingEjectionRelations
 *     ACPIDetectCouldExtensionBeInRelation
 *     ACPIExtListEnumNext
 *     ACPIExtListExitEnumEarly
 *     ACPIExtListIsMemberOfRelation
 *     ACPIExtListStartEnum
 *     ACPIExtListTestElement
 *     ACPIInitReferenceDeviceExtension
 *     memmove
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ACPIDetectEjectDevices(__int64 a1, unsigned int **a2, __int64 a3)
{
  unsigned int *v3; // rsi
  unsigned int v4; // r14d
  __int64 v8; // r15
  char *i; // rax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rcx
  PVOID *v13; // r12
  __int64 v14; // rcx
  bool v15; // zf
  unsigned int *Pool2; // rax
  unsigned int *v17; // rdi
  unsigned int v19; // ebx
  char *j; // rax
  char *v21; // r15
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // r14d
  NTSTATUS v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // [rsp+30h] [rbp-50h]
  __int64 v33; // [rsp+40h] [rbp-40h] BYREF
  __int64 v34; // [rsp+48h] [rbp-38h]
  PKSPIN_LOCK SpinLock; // [rsp+50h] [rbp-30h]
  KIRQL NewIrql[16]; // [rsp+58h] [rbp-28h]
  __int64 v37; // [rsp+68h] [rbp-18h]
  int v38; // [rsp+70h] [rbp-10h]
  int v39; // [rsp+74h] [rbp-Ch]
  __int64 v40; // [rsp+C0h] [rbp+40h] BYREF
  PVOID *v41; // [rsp+C8h] [rbp+48h]

  v41 = (PVOID *)a2;
  *(_OWORD *)NewIrql = 0LL;
  v39 = 0;
  v3 = 0LL;
  v40 = 0LL;
  v4 = 0;
  ACPIBuildMissingEjectionRelations();
  if ( a2 && *a2 )
  {
    v4 = **a2;
    v3 = *a2;
  }
  v34 = 0LL;
  v8 = a1 + 832;
  SpinLock = &AcpiDeviceTreeLock;
  v33 = a1 + 832;
  v37 = 848LL;
  v38 = 1;
  for ( i = ACPIExtListStartEnum((__int64)&v33); ; i = ACPIExtListEnumNext((__int64)&v33) )
  {
    v10 = (__int64)i;
    if ( *(_QWORD *)&NewIrql[8] + v37 == v33 )
    {
      break;
    }
    if ( v38 == 1 )
    {
      ACPIInitReferenceDeviceExtension(*(__int64 *)&NewIrql[8]);
      KeReleaseSpinLock(SpinLock, NewIrql[0]);
    }
    if ( (*(_QWORD *)(v10 + 8) & 0x2000000000002LL) == 0 )
    {
      if ( *(_QWORD *)(v10 + 784) )
      {
        v11 = ACPIDetectCouldExtensionBeInRelation(v10, v3, 0, 0, &v40);
        if ( !v40 && v11 >= 0 )
        {
          v12 = *(_QWORD *)(v10 + 784);
          if ( v12 )
          {
            if ( !ACPIExtListIsMemberOfRelation(v12, v3) )
            {
              ++v4;
            }
          }
        }
      }
    }
  }
  v13 = v41;
  if ( v38 )
  {
    KeReleaseSpinLock(SpinLock, NewIrql[0]);
  }
  if ( a3 )
  {
    if ( (*(_QWORD *)(a3 + 8) & 0x2000000000002LL) == 0 )
    {
      v14 = *(_QWORD *)(a3 + 784);
      if ( v14 )
      {
        if ( !ACPIExtListIsMemberOfRelation(v14, v3) )
        {
          ++v4;
        }
      }
    }
  }
  if ( v3 )
  {
    v15 = v4 == *v3;
  }
  else
  {
    v15 = v4 == 0;
  }
  if ( !v15 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v4 + 8, 'DpcA');
    v17 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    if ( v3 )
    {
      memmove(Pool2 + 2, v3 + 2, 8LL * *v3);
      v19 = *v3;
    }
    else
    {
      v19 = 0;
    }
    v33 = v8;
    SpinLock = &AcpiDeviceTreeLock;
    v34 = 0LL;
    v37 = 848LL;
    v38 = 1;
    for ( j = ACPIExtListStartEnum((__int64)&v33); ; j = ACPIExtListEnumNext((__int64)&v33) )
    {
      v21 = j;
      if ( !ACPIExtListTestElement((__int64)&v33, v4 > v19) )
      {
        break;
      }
      if ( !v21 )
      {
        ACPIExtListExitEnumEarly((__int64)&v33);
        break;
      }
      if ( (*((_QWORD *)v21 + 1) & 0x202000000000002LL) == 0 )
      {
        v22 = *((_QWORD *)v21 + 98);
        if ( v22 )
        {
          if ( !ACPIExtListIsMemberOfRelation(v22, v3) && v19 < v4 )
          {
            v24 = v19++;
            *(_QWORD *)&v17[2 * v24 + 2] = v23;
          }
        }
      }
    }
    if ( a3 )
    {
      if ( (*(_QWORD *)(a3 + 8) & 0x2000000000002LL) == 0 )
      {
        v25 = *(_QWORD *)(a3 + 784);
        if ( v25 )
        {
          if ( !ACPIExtListIsMemberOfRelation(v25, v3) && v19 < v4 )
          {
            v27 = v19++;
            *(_QWORD *)&v17[2 * v27 + 2] = v26;
          }
        }
      }
    }
    *v17 = v19;
    if ( v3 )
    {
      v28 = *v3;
    }
    else
    {
      v28 = 0;
    }
    while ( v28 < v19 )
    {
      v29 = ObReferenceObjectByPointer(*(PVOID *)&v17[2 * v28 + 2], 0, 0LL, 0);
      if ( v29 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v32) = v29;
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x16u,
            0xFu,
            (LPGUID)&WPP_d1301130f75538ac6625be8197f7663e_Traceguids,
            *(_QWORD *)&v17[2 * v28 + 2],
            v32);
        }
        v30 = --*v17;
        v31 = *(_QWORD *)&v17[2 * v30 + 2];
        *(_QWORD *)&v17[2 * v30 + 2] = *(_QWORD *)&v17[2 * v28 + 2];
        *(_QWORD *)&v17[2 * v28 + 2] = v31;
      }
      ++v28;
    }
    if ( v3 )
    {
      ExFreePoolWithTag(*v13, 0);
    }
    *v13 = v17;
  }
  return 0LL;
}
