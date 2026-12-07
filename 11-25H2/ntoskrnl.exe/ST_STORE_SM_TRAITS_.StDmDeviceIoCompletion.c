/*
 * XREFs of ?StDmDeviceIoCompletion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callers:
 *     ?StDmEtaPerformIo@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmSinglePageRetrieveSync@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAX1K@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?StDeviceIoIsFailed@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DEVICE_IO@1@PEAJ@Z
 *     ?StDeviceWorkItemCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmDeviceError@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_DEVICE_FAIL_TYPE@1@J@Z
 *     ?StDmDeviceIoTransfer@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@PEAU_ST_DEVICE_IO@1@@Z
 *     ?StDmIsCurrentRegion@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@K@Z
 *     ?StRegionReadDereference@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StStagingRegionCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_STAGING_REGION@1@@Z
 *     KeQueryPerformanceCounter
 *     SmEtwEnabled
 *     SmEtwLogRegionOp
 *     StEtaIoComplete
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmDeviceIoCompletion(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v5; // r15
  __int64 v6; // r12
  __int64 j; // r14
  __int64 v8; // rdx
  int v9; // ebp
  _DWORD *v10; // rax
  __int64 v11; // r8
  int v12; // r12d
  ULONGLONG *v13; // rax
  __int64 v14; // rcx
  char v15; // r8
  int v16; // r9d
  __int64 v17; // rax
  unsigned int IsCurrentRegion; // eax
  __int64 v19; // r9
  unsigned int v20; // r10d
  unsigned int v21; // edx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rbp
  _DWORD *v25; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v27; // r8
  __int64 i; // rcx
  unsigned __int64 v29; // rax
  __int64 v31; // [rsp+80h] [rbp+8h] BYREF
  __int64 v32; // [rsp+88h] [rbp+10h]

  v3 = a2 + 8;
  v5 = (unsigned int)(*(_DWORD *)(a2 + 24) >> *(_DWORD *)(a1 + 812));
  v6 = *(_QWORD *)(a1 + 1416);
  v32 = v6;
  LODWORD(v31) = 0;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v21 = *(_DWORD *)(a2 + 28);
    if ( (v21 & 8) != 0 )
    {
      StEtaIoComplete(*(_QWORD *)(a1 + 1384), v21 >> 5, 0, v3);
    }
    v22 = *(_DWORD *)(v3 + 20);
    v23 = 0LL;
    if ( (v22 & 4) == 0 )
    {
      v23 = *(_QWORD *)v3;
    }
    if ( (v22 & 1) != 0 )
    {
      v24 = *(_QWORD *)(v3 + 8);
      if ( v24 )
      {
        v9 = *(_DWORD *)(v24 + 4);
      }
      else
      {
        v9 = *(_DWORD *)v3;
      }
      ST_STORE<SM_TRAITS>::StDmDeviceError(a1, 1, v9);
    }
    else
    {
      v9 = ST_STORE<SM_TRAITS>::StDmDeviceIoTransfer(a1, v23, v3);
      v25 = *(_DWORD **)(a1 + 2208);
      if ( v25 )
      {
        if ( v9 >= 0 )
        {
          ++*v25;
        }
        if ( (*(_DWORD *)(v3 + 20) & 4) == 0 )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v27 = *(_QWORD *)(a1 + 2208);
          v31 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 4LL);
          i = *(_QWORD *)(v27 + 1328);
          v29 = PerformanceCounter.QuadPart - v31;
          if ( *(_QWORD *)i < v29 || i != *(_QWORD *)(v27 + 1344) && *(_QWORD *)(i - 16) >= v29 )
          {
            for ( i = *(_QWORD *)(v27 + 1344); *(_QWORD *)i < v29; i += 16LL )
            {
              ;
            }
            *(_QWORD *)(v27 + 1328) = i;
          }
          ++*(_DWORD *)(i + 8);
        }
      }
    }
    ST_STORE<SM_TRAITS>::StDeviceWorkItemCleanup((_DWORD *)a1, a2);
  }
  else
  {
    for ( j = a1 + 1496; *(_DWORD *)j != (_DWORD)v5; j += 24LL )
    {
      ;
    }
    StEtaIoComplete(*(_QWORD *)(a1 + 1384), *(_DWORD *)(a1 + 784), 1, v3);
    if ( (unsigned int)ST_STORE<SM_TRAITS>::StDeviceIoIsFailed(v3, &v31) )
    {
      v9 = v31;
      ST_STORE<SM_TRAITS>::StDmDeviceError(a1, 1, v31);
    }
    else
    {
      v10 = *(_DWORD **)(a1 + 2208);
      v9 = 0;
      if ( v10 )
      {
        ++*v10;
      }
    }
    v11 = *(unsigned __int16 *)(v6 + 2 * v5);
    if ( (v11 & 0x8000u) == 0LL )
    {
      if ( (*(_DWORD *)(v3 + 20) & 1) != 0 )
      {
        ++*(_DWORD *)(a1 + 2284);
        v12 = 1;
      }
      else
      {
        v12 = 0;
      }
      ST_STORE<SM_TRAITS>::StRegionReadDereference(a1, v5);
    }
    else
    {
      LOWORD(v11) = v11 & 0x7FFF;
      *(_WORD *)(v6 + 2 * v5) = v11;
      v12 = 1;
      v13 = SmEtwEnabled(0, v8, v11, 0LL);
      if ( v13 )
      {
        SmEtwLogRegionOp(v13, 4, a1, v5, v9, v15, *(_BYTE *)(*(_QWORD *)(a1 + 1432) + v5));
        v16 = 0;
      }
      if ( (*(_DWORD *)(v3 + 20) & 1) != 0 )
      {
        v17 = v32;
        ++*(_DWORD *)(a1 + 2280);
        if ( (*(_WORD *)(v17 + 2 * v5) & 0x1FFF) != 0 )
        {
          v12 = v16;
        }
      }
    }
    *(_OWORD *)v3 = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    if ( v12 )
    {
      ST_STORE<SM_TRAITS>::StStagingRegionCleanup(v14, j);
      *(_OWORD *)j = 0LL;
      *(_QWORD *)(j + 16) = 0LL;
      *(_DWORD *)j = -1;
      IsCurrentRegion = ST_STORE<SM_TRAITS>::StDmIsCurrentRegion(a1, v5);
      if ( IsCurrentRegion != 8 )
      {
        ST_STORE<SM_TRAITS>::StDmCurrentRegionSet(a1, IsCurrentRegion, v20, v19);
      }
    }
  }
  return (unsigned int)v9;
}
