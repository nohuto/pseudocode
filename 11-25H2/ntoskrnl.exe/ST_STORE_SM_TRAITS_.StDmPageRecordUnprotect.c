/*
 * XREFs of ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 * Callers:
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmCombinePageEntry@?$ST_STORE@USM_TRAITS@@@@SAPEAU_ST_PAGE_RECORD@1@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_ENTRY@1@@Z
 *     ?StDmCombinePageRecords@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@1@Z
 *     ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmGetStatsBitmap@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAEPEA_K@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callees:
 *     ExProtectPoolEx
 *     KeBugCheckEx
 *     SmPrepareForFatalHeapCorruption
 *     wyhash
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r9
  unsigned __int64 v8; // r10
  __int64 result; // rax
  unsigned __int64 *v10; // r11
  unsigned __int64 v11; // rcx
  unsigned __int64 *v12; // rax
  unsigned __int64 i; // rsi
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // r8d
  void *v20; // rcx
  unsigned __int64 v21; // rdx
  ULONG_PTR BugCheckParameter4; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  BugCheckParameter4 = 0LL;
  v4 = *(unsigned int *)((a2 & 0xFFFFFFFFFFFFF000uLL) + 0x10);
  _BitScanReverse((unsigned int *)&v5, v4);
  v6 = *(_QWORD *)(a1 + 8 * v5 + 192) + 16 * (v4 ^ (unsigned int)(1 << v5));
  if ( *(_DWORD *)(v6 + 12) )
  {
    v18 = wyhash(*(_QWORD **)v6, 0x1000uLL, 0LL);
    v19 = *(_DWORD *)(v6 + 12);
    v20 = *(void **)v6;
    if ( !v18 )
    {
      v18 = 1;
    }
    if ( v18 != v19 )
    {
      SmPrepareForFatalHeapCorruption(v20, (__int64)&BugCheckParameter4, v19, v18, (LONGLONG *)&BugCheckParameter4);
      KeBugCheckEx(0x1C7u, 0LL, *(_QWORD *)v6, *(unsigned int *)(v6 + 12), BugCheckParameter4);
    }
    ExProtectPoolEx((unsigned __int64)v20, *(_QWORD *)v6, 4096LL, 4u);
    *(_DWORD *)(v6 + 12) = 0;
  }
  v7 = *(_QWORD *)(a1 + 2304);
  v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  *(_QWORD *)(v7 + 112) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  *(_QWORD *)(v7 + 96) = 10000000LL;
  *(_QWORD *)(v7 + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                        - SharedUserData.InterruptTimeBias
                        + 300000000;
  result = *(unsigned int *)(v7 + 224);
  if ( (result & 1) == 0 )
  {
    if ( !v8 )
    {
      v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    v10 = (unsigned __int64 *)(v7 + 168);
    v11 = -1LL;
    v12 = (unsigned __int64 *)v7;
    for ( i = -1LL; v12 < v10; v12 += 3 )
    {
      v14 = v12[1];
      v15 = v11;
      if ( v14 != -1LL )
      {
        v21 = v12[2];
        if ( v21 < v8 - *(_QWORD *)(v7 + 184) )
        {
          v21 = v8 - *(_QWORD *)(v7 + 184);
        }
        v11 = v21 + *v12;
        if ( v11 >= v15 )
        {
          v11 = v15;
        }
        if ( v14 < i )
        {
          i = v12[1];
        }
      }
    }
    v16 = v8;
    if ( v11 >= v8 )
    {
      v16 = v11;
    }
    v17 = v8;
    if ( i >= v8 )
    {
      v17 = i;
    }
    *v10 = v17;
    if ( v17 == -1LL )
    {
      *(_QWORD *)(v7 + 176) = 0LL;
    }
    else
    {
      v2 = v17 - v8;
      if ( v17 >= v16 )
      {
        v2 = v16 - v8;
      }
      *(_QWORD *)(v7 + 176) = v2;
      if ( !v2 )
      {
        *(_QWORD *)(v7 + 176) = 1LL;
        v2 = 1LL;
      }
    }
    result = *(_QWORD *)(v7 - 6496);
    *(_QWORD *)(result + 7456) = -v2;
  }
  return result;
}
