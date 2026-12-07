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
  unsigned int *v3; // rdi
  unsigned int v4; // r14d
  char *i; // rax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rcx
  PVOID *v12; // r12
  __int64 v13; // rcx
  bool v14; // zf
  unsigned int *Pool2; // rax
  unsigned int *v16; // rsi
  unsigned int v18; // ebx
  char *j; // rax
  char *v20; // r15
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int v27; // ecx
  __int64 v28; // rbx
  PVOID *v29; // r14
  NTSTATUS v30; // eax
  __int64 v31; // rdx
  void *v32; // rcx
  __int64 v33; // [rsp+30h] [rbp-50h]
  __int64 v34; // [rsp+40h] [rbp-40h] BYREF
  __int64 v35; // [rsp+48h] [rbp-38h]
  PKSPIN_LOCK SpinLock; // [rsp+50h] [rbp-30h]
  KIRQL NewIrql[16]; // [rsp+58h] [rbp-28h]
  __int64 v38; // [rsp+68h] [rbp-18h]
  int v39; // [rsp+70h] [rbp-10h]
  int v40; // [rsp+74h] [rbp-Ch]
  __int64 v41; // [rsp+C0h] [rbp+40h] BYREF
  PVOID *v42; // [rsp+C8h] [rbp+48h]

  v42 = (PVOID *)a2;
  *(_OWORD *)NewIrql = 0LL;
  v40 = 0;
  v3 = 0LL;
  v41 = 0LL;
  v4 = 0;
  ACPIBuildMissingEjectionRelations();
  if ( a2 && *a2 )
  {
    v4 = **a2;
    v3 = *a2;
  }
  v35 = 0LL;
  v34 = a1 + 832;
  v38 = 848LL;
  SpinLock = &AcpiDeviceTreeLock;
  v39 = 1;
  for ( i = ACPIExtListStartEnum((__int64)&v34); ; i = ACPIExtListEnumNext((__int64)&v34) )
  {
    v9 = (__int64)i;
    if ( *(_QWORD *)&NewIrql[8] + v38 == v34 )
    {
      break;
    }
    if ( v39 == 1 )
    {
      ACPIInitReferenceDeviceExtension(*(__int64 *)&NewIrql[8]);
      KeReleaseSpinLock(SpinLock, NewIrql[0]);
    }
    if ( (*(_QWORD *)(v9 + 8) & 0x2000000000002LL) == 0 )
    {
      if ( *(_QWORD *)(v9 + 784) )
      {
        v10 = ACPIDetectCouldExtensionBeInRelation(v9, v3, 0, 0, &v41);
        if ( !v41 && v10 >= 0 )
        {
          v11 = *(_QWORD *)(v9 + 784);
          if ( v11 )
          {
            if ( !ACPIExtListIsMemberOfRelation(v11, v3) )
            {
              ++v4;
            }
          }
        }
      }
    }
  }
  v12 = v42;
  if ( v39 )
  {
    KeReleaseSpinLock(SpinLock, NewIrql[0]);
  }
  if ( a3 )
  {
    if ( (*(_QWORD *)(a3 + 8) & 0x2000000000002LL) == 0 )
    {
      v13 = *(_QWORD *)(a3 + 784);
      if ( v13 )
      {
        if ( !ACPIExtListIsMemberOfRelation(v13, v3) )
        {
          ++v4;
        }
      }
    }
  }
  if ( v3 )
  {
    v14 = v4 == *v3;
  }
  else
  {
    v14 = v4 == 0;
  }
  if ( !v14 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v4 + 8, 'DpcA');
    v16 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    if ( v3 )
    {
      memmove(Pool2 + 2, v3 + 2, 8LL * *v3);
      v18 = *v3;
    }
    else
    {
      v18 = 0;
    }
    v35 = 0LL;
    v34 = a1 + 832;
    v38 = 848LL;
    SpinLock = &AcpiDeviceTreeLock;
    v39 = 1;
    for ( j = ACPIExtListStartEnum((__int64)&v34); ; j = ACPIExtListEnumNext((__int64)&v34) )
    {
      v20 = j;
      if ( !ACPIExtListTestElement((__int64)&v34, v4 > v18) )
      {
        break;
      }
      if ( !v20 )
      {
        ACPIExtListExitEnumEarly((__int64)&v34);
        break;
      }
      if ( (*((_QWORD *)v20 + 1) & 0x202000000000002LL) == 0 )
      {
        v21 = *((_QWORD *)v20 + 98);
        if ( v21 )
        {
          if ( !ACPIExtListIsMemberOfRelation(v21, v3) && v18 < v4 )
          {
            v23 = v18++;
            *(_QWORD *)&v16[2 * v23 + 2] = v22;
          }
        }
      }
    }
    if ( a3 )
    {
      if ( (*(_QWORD *)(a3 + 8) & 0x2000000000002LL) == 0 )
      {
        v24 = *(_QWORD *)(a3 + 784);
        if ( v24 )
        {
          if ( !ACPIExtListIsMemberOfRelation(v24, v3) && v18 < v4 )
          {
            v26 = v18++;
            *(_QWORD *)&v16[2 * v26 + 2] = v25;
          }
        }
      }
    }
    *v16 = v18;
    if ( v3 )
    {
      v27 = *v3;
    }
    else
    {
      v27 = 0;
    }
    if ( v27 < v18 )
    {
      v28 = v18 - v27;
      v29 = (PVOID *)&v16[2 * v27 + 2];
      do
      {
        v30 = ObReferenceObjectByPointer(*v29, 0, 0LL, 0);
        if ( v30 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v33) = v30;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x16u,
              0xFu,
              &WPP_588943f8ee273fe6f3e6467e1f1953a3_Traceguids,
              *v29,
              v33);
          }
          v31 = --*v16;
          v32 = *(void **)&v16[2 * v31 + 2];
          *(_QWORD *)&v16[2 * v31 + 2] = *v29;
          *v29 = v32;
        }
        ++v29;
        --v28;
      }
      while ( v28 );
    }
    if ( v3 )
    {
      ExFreePoolWithTag(*v12, 0);
    }
    *v12 = v16;
  }
  return 0LL;
}
