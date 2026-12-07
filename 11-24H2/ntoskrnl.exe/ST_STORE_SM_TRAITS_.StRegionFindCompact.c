/*
 * XREFs of ?StRegionFindCompact@?$ST_STORE@USM_TRAITS@@@@SAPEAT_ST_REGION_STATE@1@PEAU_ST_DATA_MGR@1@K@Z
 * Callers:
 *     ?StDmpSinglePageFindSpace@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KKPEAPEADPEAK@Z
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall ST_STORE<SM_TRAITS>::StRegionFindCompact(__int64 a1, int a2)
{
  unsigned int v4; // r14d
  unsigned int v5; // r13d
  unsigned int v6; // edx
  unsigned __int16 *v7; // r15
  unsigned __int16 *v8; // r12
  __int64 v9; // rdi
  bool v10; // zf
  unsigned int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // rdi
  unsigned __int64 v14; // rdx
  unsigned int v15; // r9d
  unsigned __int64 v16; // rax
  char v17; // r8
  _DWORD *v18; // rax
  unsigned __int64 v19; // r11
  unsigned int v20; // edx
  _DWORD *v21; // rcx
  int v22; // edx
  __int64 v23; // rbx
  unsigned int v24; // r9d
  _DWORD *v25; // rcx
  _DWORD *v26; // rdx
  __int64 v27; // rcx
  unsigned int v28; // r9d
  unsigned int v29; // ecx
  unsigned int v30; // ebx
  unsigned __int16 *v31; // r9
  __int64 v32; // r11
  __int64 v33; // rcx
  _WORD *v34; // rdx
  int v35; // eax
  unsigned int v36; // ebx
  unsigned __int64 v37; // rsi
  unsigned __int16 *v38; // rdx
  unsigned __int16 *v39; // rax
  __int64 v40; // r11
  _WORD *v41; // r9
  unsigned int v42; // r8d
  unsigned __int16 v43; // r9
  __int16 v44; // ax
  int v45; // ecx
  _WORD v47[36]; // [rsp+0h] [rbp-48h] BYREF
  unsigned int v48; // [rsp+50h] [rbp+8h]

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 800) + 7424LL) )
  {
    v5 = 0;
    v4 = 0;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 1476);
    v5 = (unsigned int)(*(_DWORD *)(a1 + 808) + 1) >> 1;
  }
  v6 = *(_DWORD *)(a1 + 856);
  v7 = v47;
  v8 = *(unsigned __int16 **)(a1 + 1416);
  v9 = a1 + 800;
  v48 = v6;
  v10 = *(_DWORD *)(a1 + 1472) == 0;
  v47[0] = (*(_WORD *)(a1 + 816) - *(_WORD *)(a1 + 820) + 1) & 0x1FFF;
  if ( v10 || (v9 = a1 + 800, !v5) )
  {
LABEL_37:
    v36 = 0;
    v37 = (unsigned __int64)&v8[v6];
    v38 = &v8[v4];
    if ( !v48 )
    {
      return 0LL;
    }
    do
    {
      v39 = v38;
      if ( (unsigned __int64)v38 >= v37 )
      {
        v38 = v8;
      }
      v40 = 0LL;
      if ( (unsigned __int64)v39 < v37 )
      {
        v40 = v4;
      }
      if ( (*(_DWORD *)(a1 + 776) & 0x20000) == 0
        || (v41 = (_WORD *)(*(_QWORD *)(*(_QWORD *)v9 + 7032LL) + 8 * v40), (*v41 & 0x7FFF) == 0)
        && *(_WORD **)(*(_QWORD *)v9 + 7432LL) != v41 )
      {
        v42 = *(_BYTE *)(a1 + 776) ? 0 : *v38 >> 13;
        v43 = *v38;
        if ( (unsigned __int16)(*v38 & 0x1FFF) < (unsigned __int16)(*v7 & 0x1FFF) )
        {
          v44 = v43 & 0x1FFF;
          if ( v42 == a2 )
          {
            v7 = v38;
            if ( !v44 || (v43 & 0x1FFFu) < v5 )
            {
              goto LABEL_57;
            }
          }
          else if ( !v44 && v38 != &v8[*(unsigned int *)(a1 + 16LL * v42 + 1640)] )
          {
            v7 = v38;
            goto LABEL_57;
          }
        }
      }
      ++v38;
      v4 = v40 + 1;
      ++v36;
    }
    while ( v36 < v48 );
    if ( v7 == v47 )
    {
      return 0LL;
    }
  }
  else
  {
    v11 = 0;
    do
    {
LABEL_7:
      v12 = *(_DWORD *)(a1 + 1456);
      if ( v12 <= v11 )
      {
        goto LABEL_36;
      }
      v13 = *(_QWORD *)(a1 + 1464);
      v14 = (unsigned __int64)(v12 - 1) >> 5;
      v15 = 0;
      v16 = v11;
      v17 = v11 & 0x1F;
      v18 = (_DWORD *)(v13 + 4 * (v16 >> 5));
      v19 = v13 + 4 * v14;
      v20 = ~(*v18 | ((1 << v17) - 1));
      if ( (*v18 | ((1 << v17) - 1)) == 0xFFFFFFFF )
      {
        v21 = v18 + 1;
        while ( (unsigned __int64)v21 <= v19 )
        {
          v22 = v18[1];
          ++v18;
          v20 = ~v22;
          ++v21;
          if ( v20 )
          {
            goto LABEL_12;
          }
        }
        v11 = *(_DWORD *)(a1 + 1456);
      }
      else
      {
LABEL_12:
        _BitScanForward64((unsigned __int64 *)&v23, v20);
        v11 = v23 + 32 * (((__int64)v18 - v13) >> 2);
        if ( v11 <= *(_DWORD *)(a1 + 1456) )
        {
          v24 = ~(v20 | ((1 << v23) - 1));
          if ( (v20 | ((1 << v23) - 1)) == 0xFFFFFFFF )
          {
            while ( 1 )
            {
              v25 = v18 + 1;
              v26 = v18;
              v18 = v25;
              if ( (unsigned __int64)v25 > v19 )
              {
                break;
              }
              v24 = *v25;
              if ( *v25 )
              {
                goto LABEL_18;
              }
            }
            LODWORD(v27) = 32;
            v18 = v26;
          }
          else
          {
LABEL_18:
            _BitScanForward64((unsigned __int64 *)&v27, v24);
          }
          v28 = *(_DWORD *)(a1 + 1456);
          v29 = 32 * (((__int64)v18 - v13) >> 2) + v27;
          if ( v29 <= v28 )
          {
            v28 = v29;
          }
          v15 = v28 - v11;
        }
        else
        {
          v11 = *(_DWORD *)(a1 + 1456);
        }
      }
      if ( !v15 )
      {
LABEL_36:
        v6 = v48;
        v9 = a1 + 800;
        goto LABEL_37;
      }
      v30 = v15 + v11;
      v31 = &v8[v11];
    }
    while ( v11 >= v30 );
    v32 = 8LL * v11;
    while ( 1 )
    {
      if ( (*(_DWORD *)(a1 + 776) & 0x20000) == 0
        || (v33 = *(_QWORD *)(a1 + 800), v34 = (_WORD *)(v32 + *(_QWORD *)(v33 + 7032)), (*v34 & 0x7FFF) == 0)
        && *(_WORD **)(v33 + 7432) != v34 )
      {
        v35 = *(_BYTE *)(a1 + 776) ? 0 : *v31 >> 13;
        if ( v35 == a2 )
        {
          break;
        }
      }
      ++v11;
      v32 += 8LL;
      ++v31;
      if ( v11 >= v30 )
      {
        goto LABEL_7;
      }
    }
    v7 = v31;
  }
LABEL_57:
  v45 = v7 - v8 + 1;
  *(_DWORD *)(a1 + 1476) = v45;
  if ( v45 == *(_DWORD *)(a1 + 856) )
  {
    *(_DWORD *)(a1 + 1476) = 0;
  }
  return v7;
}
