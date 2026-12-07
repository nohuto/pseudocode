/*
 * XREFs of RIMTransformCoordinates
 * Callers:
 *     RIMApplyTransforms
 *     RIMTransformCoordinatesFromDigitizer
 * Callees:
 *     _guard_dispatch_icall
 *     AdjustLinearity
 *     ApiSetAdjustLinearity
 *     EngMulDiv
 */

unsigned __int64 __fastcall RIMTransformCoordinates(__int64 a1, int a2, int *a3, _QWORD *a4, _DWORD *a5)
{
  int v5; // eax
  __int64 v7; // rcx
  int v9; // edi
  int v10; // r9d
  signed int v11; // r10d
  int v12; // r12d
  int v13; // esi
  int v14; // edx
  unsigned int v15; // eax
  int v16; // ebx
  unsigned int v17; // r8d
  INT v18; // r15d
  unsigned int v19; // r11d
  INT v20; // edx
  INT v21; // r10d
  unsigned int v22; // edx
  INT v23; // r9d
  unsigned int v24; // ecx
  INT v25; // r11d
  unsigned int v26; // eax
  int v27; // ecx
  unsigned __int64 result; // rax
  _QWORD *v29; // rcx
  int (*v30)(void); // rax
  __int64 v31; // rcx
  INT v32; // eax
  INT v33; // eax
  INT v34; // eax
  INT v35; // eax
  int v36; // eax
  int *v37; // rdx
  int v38; // [rsp+20h] [rbp-48h]
  INT v39; // [rsp+24h] [rbp-44h]
  int v40; // [rsp+28h] [rbp-40h]
  _QWORD *b; // [rsp+30h] [rbp-38h]
  INT ba; // [rsp+30h] [rbp-38h]
  INT bb[2]; // [rsp+30h] [rbp-38h]
  INT v44; // [rsp+38h] [rbp-30h]
  INT v45; // [rsp+3Ch] [rbp-2Ch]
  unsigned int c; // [rsp+40h] [rbp-28h]
  int v47; // [rsp+44h] [rbp-24h]
  INT v48; // [rsp+48h] [rbp-20h]
  int v49; // [rsp+4Ch] [rbp-1Ch]
  int v50; // [rsp+50h] [rbp-18h]
  int v51; // [rsp+B0h] [rbp+48h] BYREF
  int v52; // [rsp+B8h] [rbp+50h]
  INT v53; // [rsp+C0h] [rbp+58h] BYREF
  _QWORD *v54; // [rsp+C8h] [rbp+60h]

  v54 = a4;
  v52 = a2;
  v5 = *(_DWORD *)(a1 + 224);
  v7 = (unsigned int)*a3;
  v47 = 0;
  v9 = v7;
  v50 = v5;
  v10 = *a3;
  v11 = *(_DWORD *)(a1 + 128);
  v12 = *(_DWORD *)(a1 + 124);
  v13 = *(_DWORD *)(a1 + 132) - 1;
  v49 = *(_DWORD *)(a1 + 132);
  v14 = *(_DWORD *)(a1 + 136);
  *a5 = 0;
  v15 = a3[1];
  v16 = v15;
  v40 = v14;
  v17 = v15;
  v18 = v14 - 1;
  v51 = v7;
  v19 = v15;
  b = *(_QWORD **)(a1 + 408);
  v20 = v15;
  v53 = v15;
  v38 = v11;
  if ( b )
  {
    *(_QWORD *)bb = *b;
    v20 = v15;
    if ( *(_QWORD *)bb )
    {
      v47 = 1;
      v30 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v15, v15, (unsigned int)v7) + 48) + 4672LL);
      if ( v30 && v30() >= 0 )
      {
        AdjustLinearity(*(_QWORD *)bb + 16LL, (__int64)&v51, (__int64)&v53, a1 + 124);
      }
      v15 = v53;
      v16 = v53;
      v9 = v51;
      v17 = v53;
      v11 = v38;
      v10 = v51;
      *a3 = v51;
      LODWORD(v7) = v9;
      a3[1] = v15;
      v20 = v15;
      v19 = v15;
    }
  }
  if ( v10 > v13 )
  {
    *a3 = v13;
    v9 = v13;
  }
  else
  {
    v20 = v17;
    if ( (int)v7 < v12 )
    {
      *a3 = v12;
      v9 = v12;
      v20 = v19;
    }
  }
  if ( v20 > v18 )
  {
    a3[1] = v18;
    v16 = v18;
  }
  else if ( (int)v15 < v11 )
  {
    a3[1] = v11;
    v16 = v11;
  }
  v21 = *(_DWORD *)(a1 + 212);
  v22 = *(_DWORD *)(a1 + 148);
  v23 = *(_DWORD *)(a1 + 208);
  v24 = *(_DWORD *)(a1 + 220) - v21;
  v25 = *(_DWORD *)(a1 + 136);
  c = *(_DWORD *)(a1 + 152);
  v26 = *(_DWORD *)(a1 + 216) - v23;
  v51 = v9;
  v53 = v16;
  v45 = v25;
  ba = v22;
  v48 = v26;
  v44 = v21;
  v39 = v24;
  if ( v22 > v26 )
  {
    v34 = EngMulDiv(v23, *(_DWORD *)(a1 + 132), v22);
    if ( v9 >= v34 )
    {
      if ( v9 > v34 )
      {
        v35 = EngMulDiv(v9 - v34, ba, v48);
        v9 = v35;
        v51 = v35;
LABEL_40:
        v24 = v39;
        v21 = v44;
        v25 = v45;
        if ( v35 > v13 )
        {
          v9 = v49;
          v51 = v49;
          *a5 = 1;
        }
        goto LABEL_9;
      }
    }
    else
    {
      *a5 = 1;
    }
    v9 = -1;
    v51 = -1;
    v35 = -1;
    goto LABEL_40;
  }
LABEL_9:
  if ( c <= v24 )
  {
    v27 = v40;
    goto LABEL_11;
  }
  v32 = EngMulDiv(v21, v25, c);
  if ( v16 < v32 )
  {
    *a5 = 1;
  }
  else if ( v16 > v32 )
  {
    v33 = EngMulDiv(v16 - v32, c, v39);
    goto LABEL_33;
  }
  v33 = -1;
LABEL_33:
  v27 = v40;
  v16 = v33;
  v53 = v33;
  if ( v33 > v18 )
  {
    v16 = v40;
    v53 = v40;
    *a5 = 1;
  }
LABEL_11:
  switch ( v50 )
  {
    case 2:
      v53 = v9;
      v9 = v38 + v18 - v16;
      v16 = v53;
      v51 = v9;
      goto LABEL_15;
    case 3:
      v9 = v12 + v13 - v9;
      v51 = v9;
      v16 = v38 + v18 - v16;
      v53 = v16;
      break;
    case 4:
      v51 = v16;
      v16 = v12 + v13 - v9;
      v9 = v51;
      v53 = v16;
LABEL_15:
      v18 = v13;
      v13 = v27 - 1;
      break;
  }
  a3[1] = v16;
  *a3 = v9;
  if ( v47 )
  {
    v31 = *(_QWORD *)(*(_QWORD *)(a1 + 408) + 80LL);
    if ( v31 )
    {
      ApiSetAdjustLinearity(v31 + 16, (__int64)&v51, (__int64)&v53, a1 + 192);
      *a3 = v51;
      a3[1] = v53;
    }
  }
  result = (unsigned __int64)a5;
  v29 = v54;
  if ( *a5 )
  {
    result = *(_QWORD *)a3;
    *v54 = *(_QWORD *)a3;
  }
  if ( v52 )
  {
    if ( (int)*v29 > v13 || (unsigned int)*v29 == -1 )
    {
      v36 = 1;
    }
    else
    {
      v12 = v38;
      v13 = v18;
      v36 = 0;
    }
    v37 = a3 + 1;
    if ( v36 )
    {
      v37 = a3;
    }
    result = (unsigned int)(v13 - *v37);
    if ( *v37 - v12 < (int)result )
    {
      v13 = v12;
    }
    *v37 = v13;
  }
  return result;
}
