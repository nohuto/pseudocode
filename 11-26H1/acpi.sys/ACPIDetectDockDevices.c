/*
 * XREFs of ACPIDetectDockDevices
 * Callers:
 *     ACPIRootIrpQueryBusRelations
 * Callees:
 *     ACPIBuildPdo
 *     ACPIExtListEnumNext
 *     ACPIExtListExitEnumEarly
 *     ACPIExtListIsMemberOfRelation
 *     ACPIExtListStartEnum
 *     ACPIExtListTestElement
 *     ACPIGet
 *     memmove
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ACPIDetectDockDevices(__int64 a1, PVOID *a2)
{
  int v3; // esi
  unsigned int *v4; // r14
  unsigned int v5; // edi
  char *i; // rax
  __int64 v7; // rbx
  bool v8; // zf
  unsigned int *Pool2; // rax
  unsigned int *v11; // rbx
  __int64 v12; // rcx
  const char *v13; // rax
  char v14; // r8
  const char *v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // esi
  char *j; // rax
  char *v19; // r15
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned int *v22; // r14
  unsigned int v23; // edi
  PVOID *v24; // r12
  NTSTATUS v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  char v28[8]; // [rsp+30h] [rbp-39h]
  __int64 v29; // [rsp+50h] [rbp-19h] BYREF
  __int64 v30; // [rsp+58h] [rbp-11h]
  KSPIN_LOCK *v31; // [rsp+60h] [rbp-9h]
  __int128 v32; // [rsp+68h] [rbp-1h]
  __int64 v33; // [rsp+78h] [rbp+Fh]
  int v34; // [rsp+80h] [rbp+17h]
  int v35; // [rsp+84h] [rbp+1Bh]
  __int64 v36; // [rsp+D0h] [rbp+67h] BYREF
  PVOID *v37; // [rsp+D8h] [rbp+6Fh]
  unsigned int *v38; // [rsp+E0h] [rbp+77h]

  v37 = a2;
  v35 = 0;
  v3 = 0;
  v38 = 0LL;
  v4 = 0LL;
  v36 = 0LL;
  v5 = 0;
  v32 = 0LL;
  if ( a2 && *a2 )
  {
    v5 = *(_DWORD *)*a2;
    v4 = (unsigned int *)*a2;
    v38 = (unsigned int *)*a2;
  }
  v30 = 0LL;
  v31 = &AcpiDeviceTreeLock;
  v29 = a1 + 800;
  v33 = 816LL;
  v34 = 1;
  for ( i = ACPIExtListStartEnum((__int64)&v29); ; i = ACPIExtListEnumNext((__int64)&v29) )
  {
    v7 = (__int64)i;
    if ( !ACPIExtListTestElement((__int64)&v29, v3 >= 0) )
    {
      break;
    }
    if ( !v7 )
    {
      ACPIExtListExitEnumEarly((__int64)&v29);
      break;
    }
    if ( _bittest64((const signed __int64 *)(v7 + 8), 0x39u) )
    {
      v36 = 0LL;
      v3 = ACPIGet((__int64 *)v7, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v36, 0LL);
      if ( (*(_QWORD *)(v7 + 8) & 0x2000000000002LL) == 0
        || (AcpiOverrideAttributes & 0x80000) != 0 && (*(_DWORD *)(v7 + 1008) & 0x200000) != 0 )
      {
        if ( !*(_QWORD *)(v7 + 768) )
        {
          v3 = ACPIBuildPdo(*(_DRIVER_OBJECT **)(*(_QWORD *)(a1 + 768) + 8LL), v7, *(_DEVICE_OBJECT **)(a1 + 768), 0);
        }
        v12 = *(_QWORD *)(v7 + 768);
        if ( v12 )
        {
          if ( !ACPIExtListIsMemberOfRelation(v12, v4) )
          {
            ++v5;
          }
        }
      }
    }
  }
  if ( v3 < 0 )
  {
    v13 = byte_140073290;
    v14 = 0;
    v15 = byte_140073290;
    if ( v7 )
    {
      v16 = *(_QWORD *)(v7 + 8);
      v14 = v7;
      if ( (v16 & 0x200000000000LL) != 0 )
      {
        v13 = *(const char **)(v7 + 608);
        if ( (v16 & 0x400000000000LL) != 0 )
        {
          v15 = *(const char **)(v7 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0xAu,
        (GUID *)&WPP_d1301130f75538ac6625be8197f7663e_Traceguids,
        v3,
        v14,
        v13,
        v15);
    }
    return (unsigned int)v3;
  }
  else
  {
    if ( v4 )
    {
      v8 = v5 == *v4;
    }
    else
    {
      v8 = v5 == 0;
    }
    if ( v8 )
    {
      return 0LL;
    }
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v5 + 8, 'DpcA');
    v11 = Pool2;
    if ( Pool2 )
    {
      if ( v4 )
      {
        memmove(Pool2 + 2, v4 + 2, 8LL * *v4);
        v17 = *v4;
      }
      else
      {
        v17 = 0;
      }
      v29 = a1 + 800;
      v31 = &AcpiDeviceTreeLock;
      v30 = 0LL;
      v33 = 816LL;
      v34 = 2;
      for ( j = ACPIExtListStartEnum((__int64)&v29); ; j = ACPIExtListEnumNext((__int64)&v29) )
      {
        v19 = j;
        if ( !ACPIExtListTestElement((__int64)&v29, v5 > v17) )
        {
          break;
        }
        if ( v17 < v5 )
        {
          v20 = *((_QWORD *)v19 + 1);
          if ( ((v20 & 0x2000000000002LL) == 0
             || (AcpiOverrideAttributes & 0x80000) != 0 && (*((_DWORD *)v19 + 252) & 0x200000) != 0)
            && (v20 & 0x200000000000000LL) != 0
            && *((_QWORD *)v19 + 96) )
          {
            v21 = v17++;
            *(_QWORD *)&v11[2 * v21 + 2] = *((_QWORD *)v19 + 98);
          }
        }
      }
      v22 = v38;
      *v11 = v17;
      if ( v22 )
      {
        v23 = *v22;
      }
      else
      {
        v23 = 0;
      }
      v24 = v37;
      if ( v23 < v17 )
      {
        do
        {
          v25 = ObReferenceObjectByPointer(*(PVOID *)&v11[2 * v23 + 2], 0, 0LL, 0);
          if ( v25 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v28 = v25;
              WPP_RECORDER_SF_qL(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0x15u,
                0xBu,
                (LPGUID)&WPP_d1301130f75538ac6625be8197f7663e_Traceguids,
                *(_QWORD *)&v11[2 * v23 + 2],
                *(_QWORD *)v28);
            }
            v26 = --*v11;
            v27 = *(_QWORD *)&v11[2 * v26 + 2];
            *(_QWORD *)&v11[2 * v26 + 2] = *(_QWORD *)&v11[2 * v23 + 2];
            *(_QWORD *)&v11[2 * v23 + 2] = v27;
          }
          ++v23;
        }
        while ( v23 < v17 );
        v24 = v37;
      }
      if ( v22 )
      {
        ExFreePoolWithTag(*v24, 0);
      }
      *v24 = v11;
      return 0LL;
    }
    return 3221225626LL;
  }
}
