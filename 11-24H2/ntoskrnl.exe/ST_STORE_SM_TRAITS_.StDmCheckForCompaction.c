/*
 * XREFs of ?StDmCheckForCompaction@?$ST_STORE@USM_TRAITS@@@@SA?AW4_ST_COMPACTION_CHECK_RESULT@@PEAU_ST_DATA_MGR@1@KPEAK@Z
 * Callers:
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactionWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmCheckForCompaction(__int64 a1, char a2, _DWORD *a3)
{
  int v4; // r11d
  _BYTE *v5; // r14
  unsigned int v6; // ecx
  _DWORD *v7; // r9
  unsigned int v8; // r8d
  unsigned int v9; // ebx
  unsigned int v10; // ebp
  unsigned int v11; // esi
  int v12; // r12d
  unsigned int v13; // r15d
  unsigned int *v14; // rax
  int v15; // edi
  unsigned int v16; // edx
  unsigned int v17; // r13d
  unsigned int v18; // eax
  unsigned int v19; // edi
  unsigned int v20; // r9d
  __int64 v21; // rax
  BOOL v23; // eax
  unsigned int v24; // edx
  __int64 v25; // rax
  unsigned int v26; // r8d
  unsigned int v27; // eax
  unsigned int v28; // r8d
  unsigned int v29; // ecx
  unsigned int v30; // [rsp+0h] [rbp-78h]
  int v31; // [rsp+4h] [rbp-74h]
  int v32; // [rsp+Ch] [rbp-6Ch]
  __int64 v33; // [rsp+18h] [rbp-60h]
  unsigned int v34; // [rsp+80h] [rbp+8h]
  int v37; // [rsp+98h] [rbp+20h]
  int v38; // [rsp+98h] [rbp+20h]

  v4 = *(_BYTE *)(a1 + 2296) & 3;
  if ( (a2 & 3) == 0 && v4 == 2 )
  {
    return 0LL;
  }
  v31 = (unsigned __int8)*(_DWORD *)(a1 + 776);
  if ( (unsigned __int8)*(_DWORD *)(a1 + 776) )
  {
    v26 = *(_DWORD *)(a1 + 856);
    if ( v4 == 3 )
    {
      v27 = v26 - 256;
      v28 = v26 >> 2;
      if ( v28 >= v27 )
      {
        v28 = v27;
      }
    }
    else
    {
      v29 = 3 * (v26 >> 2);
      v28 = v26 - 128;
      if ( v29 < v28 )
      {
        v28 = v29;
      }
    }
    v37 = 1;
    v5 = &`ST_STORE<SM_TRAITS>::StDmCheckForCompaction'::`2'::ThresholdShiftTableFile;
    if ( v28 < 2 )
    {
      v28 = 2;
    }
    v30 = v28;
  }
  else
  {
    v30 = 3;
    v5 = &`ST_STORE<SM_TRAITS>::StDmCheckForCompaction'::`2'::ThresholdShiftTableInMem;
    v37 = 8;
  }
  v6 = *(_DWORD *)(a1 + 816);
  v7 = (_DWORD *)(a1 + 1640);
  v8 = v37;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v34 = v6;
  v12 = 0;
  v13 = 0;
  v32 = v6 - *(_DWORD *)(a1 + 820) + 1;
  v14 = (unsigned int *)(a1 + 2220);
  v33 = a1 + 2220;
  do
  {
    v15 = *(v14 - 1);
    v16 = *v14;
    v38 = v15;
    if ( v31 )
    {
      v17 = v15 << *(_DWORD *)(a1 + 812);
      v6 = *(_DWORD *)(a1 + 816);
    }
    else
    {
      v17 = *v14;
    }
    v18 = v15 * v32;
    v19 = v15 * v32 - v16;
    if ( v19 < v6
      || v18 < v16
      || *v7 != -1
      && (v6 = *(_DWORD *)(a1 + 816),
          v19 = *(_DWORD *)(a1 + 820)
              + (*(_WORD *)(*(_QWORD *)(a1 + 1416) + 2LL * (unsigned int)*v7) & 0x1FFF)
              - v34
              + v19
              - 1,
          v19 < v34) )
    {
      v19 = 0;
    }
    v11 += v38;
    v9 += v17;
    if ( v19 )
    {
      v10 += v19;
      v6 = *(_DWORD *)(a1 + 816);
      v12 |= 1 << v13;
    }
    ++v13;
    v14 = (unsigned int *)(v33 + 8);
    v7 += 4;
    v33 += 8LL;
  }
  while ( v13 < v8 );
  v20 = 2;
  if ( a3 )
  {
    *a3 = v12;
  }
  v21 = *(_QWORD *)(a1 + 800);
  if ( (a2 & 2) != 0 )
  {
    if ( !*(_BYTE *)(v21 + 6822) && v11 * ((unsigned __int64)*(unsigned int *)(a1 + 784) >> 12) > *(_QWORD *)(a1 + 8) )
    {
      return v20;
    }
    return 0LL;
  }
  if ( *(_QWORD *)(v21 + 7424) || v11 < v30 )
  {
    return 0LL;
  }
  v23 = (a2 & 1) == 0
     && (v4 == 1
      || (*(_DWORD *)(*(_QWORD *)(a1 + 800) + 6932LL) >> 8)
       + *(_DWORD *)(*(_QWORD *)(a1 + 800) + 7448LL)
       + *(_DWORD *)(*(_QWORD *)(a1 + 800) + 6928LL));
  v24 = v9 >> v5[2 * v23];
  if ( v4 == 3 )
  {
    v24 -= v9 >> v5[2 * v23 + 1];
  }
  if ( v10 > v24 )
  {
    if ( *(_BYTE *)(a1 + 776) )
    {
      return v20;
    }
    v25 = *(_QWORD *)(a1 + 800);
    if ( *(_BYTE *)(v25 + 6822) || !(*(_DWORD *)(v25 + 6932) + *(_DWORD *)(v25 + 7448) + *(_DWORD *)(v25 + 6928)) )
    {
      return v20;
    }
    return !v4 || v4 == 3;
  }
  if ( v4 == 1 || !v23 )
  {
    return 0;
  }
  return v10 > v9 >> *v5;
}
