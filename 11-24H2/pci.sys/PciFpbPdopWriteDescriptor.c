/*
 * XREFs of PciFpbPdopWriteDescriptor
 * Callers:
 *     PciFpbPdopProgramBusNumber
 *     PciFpbPdopProgramMemory
 * Callees:
 *     PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciFpbPdopWriteDescriptor(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  __int64 v4; // r15
  __int64 v5; // rbx
  int v6; // r9d
  int v7; // r9d
  __int64 v8; // rdx
  char v9; // dl
  int v10; // r11d
  char v11; // r10
  int v12; // r11d
  __int64 v13; // r12
  int v14; // r9d
  char v15; // cl
  unsigned int v16; // r13d
  unsigned int v17; // edi
  __int64 v18; // r11
  unsigned int v19; // esi
  unsigned int v20; // r8d
  __int64 v21; // r9
  unsigned __int64 v22; // r14
  __int64 v23; // rax
  int v24; // r15d
  unsigned __int64 v25; // r11
  __int64 v26; // rcx
  int v27; // eax
  int v28; // r9d
  __int64 v30; // rcx
  int v31; // edi
  __int64 v32; // r13
  char v33; // r12
  char v34; // si
  unsigned __int64 v35; // r9
  unsigned __int64 v36; // r8
  _QWORD *v37; // rcx
  bool i; // zf
  BOOLEAN v39; // al
  int v40; // r9d
  int v41; // r9d
  int v42; // r9d
  int v43; // r9d
  unsigned int v44; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v45; // [rsp+24h] [rbp-54h] BYREF
  int v46; // [rsp+28h] [rbp-50h]
  int v47; // [rsp+2Ch] [rbp-4Ch] BYREF
  unsigned int v48; // [rsp+30h] [rbp-48h]
  unsigned int v49; // [rsp+38h] [rbp-40h]
  int v50; // [rsp+3Ch] [rbp-3Ch]
  unsigned __int64 v51; // [rsp+40h] [rbp-38h]
  __int64 v52; // [rsp+48h] [rbp-30h]
  __int64 v53; // [rsp+50h] [rbp-28h]
  unsigned __int64 v54; // [rsp+58h] [rbp-20h]
  __int64 v55; // [rsp+60h] [rbp-18h]
  int v59; // [rsp+D8h] [rbp+60h] BYREF

  v3 = *(_DWORD *)a3;
  v47 = 0;
  v44 = 0;
  v4 = a2;
  v59 = 0;
  v5 = a1;
  v45 = 0;
  v6 = v3 - 1;
  if ( v6 )
  {
    v28 = v6 - 1;
    if ( v28 )
    {
      if ( v28 != 1 )
      {
        return 3221225485LL;
      }
      LOBYTE(v7) = *(_BYTE *)(a1 + 23);
      v8 = HIBYTE(*(_DWORD *)(a1 + 60));
      v46 = 0x8000;
    }
    else
    {
      LOWORD(v7) = *(_WORD *)(a1 + 22);
      v8 = HIWORD(*(_DWORD *)(a1 + 60));
      v46 = 0x4000;
    }
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 20) >> 8;
    v8 = *(_DWORD *)(a1 + 60) >> 8;
    v46 = 0;
  }
  v50 = PciFpbPdopVectorSizeEncodingToVecotAccessOffsetMask(v7 & 7, v8, a3, v7 & 7);
  if ( !v50 )
  {
    return 3221225485LL;
  }
  v55 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v10, v9 & 0xF, (int *)&v45);
  v13 = v55;
  if ( !v55 )
  {
    return 3221225485LL;
  }
  v54 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v12, v11 & 0xF, (int *)&v44);
  if ( !v54 )
  {
    return 3221225485LL;
  }
  if ( v14 )
  {
    v40 = v14 - 1;
    if ( !v40 )
    {
      v15 = 9;
      goto LABEL_8;
    }
    v41 = v40 - 1;
    if ( !v41 )
    {
      v15 = 10;
      goto LABEL_8;
    }
    v42 = v41 - 1;
    if ( !v42 )
    {
      v15 = 11;
      goto LABEL_8;
    }
    v43 = v42 - 1;
    if ( !v43 )
    {
      v15 = 12;
      goto LABEL_8;
    }
    if ( v43 == 1 )
    {
      v15 = 13;
      goto LABEL_8;
    }
    return 3221225485LL;
  }
  v15 = 8;
LABEL_8:
  v16 = 1 << (v15 - 5);
  v17 = 1;
  v49 = v16;
  if ( v44 > v45 )
  {
    v17 = 1 << (v44 - v45);
  }
  v18 = v17;
  v19 = 0;
  v53 = v17;
  v44 = v17;
  while ( 1 )
  {
    v48 = v19;
    if ( v19 >= v16 )
    {
      return 0LL;
    }
    v20 = 32 * v19;
    v21 = 1LL << v45;
    if ( 32 * v19 % v17 || 0x20 % v17 )
    {
      return 3221225485LL;
    }
    v52 = v13 * v18;
    v22 = v4 + v21 * v20;
    v23 = v4 + v21 * (v18 + v20 - v17 + 32) - 1;
    v24 = 0;
    v25 = (v23 - v22 + 1) / (v13 * v18);
    v51 = v25;
    if ( v25 > 0x20 / v17 || !v25 )
    {
      goto LABEL_15;
    }
    v31 = (1 << v17) - 1;
    v32 = v52;
    v33 = 0;
    v34 = v53;
    do
    {
      v35 = v22 / v54;
      v36 = (v22 + v32 - 1) / v54;
      if ( *(_DWORD *)a3 == 1 )
      {
        v39 = RtlAreBitsClear((PRTL_BITMAP)(a3 + 8), v35, v36 - v35 + 1);
        v25 = v51;
      }
      else
      {
        if ( (unsigned int)(*(_DWORD *)a3 - 2) > 1 )
        {
          goto LABEL_33;
        }
        v37 = *(_QWORD **)(a3 + 8);
        for ( i = v37 == (_QWORD *)(a3 + 8); ; i = v37 == (_QWORD *)(a3 + 8) )
        {
          if ( i )
          {
            v37 = 0LL;
          }
          if ( !v37 )
          {
            v39 = 0;
            goto LABEL_31;
          }
          if ( v37[3] <= v35 && v37[4] >= v36 )
          {
            break;
          }
          v37 = (_QWORD *)*v37;
        }
        v39 = 1;
      }
LABEL_31:
      if ( v39 )
      {
        v24 |= v31 << v33;
      }
LABEL_33:
      v22 += v32;
      v33 += v34;
      v51 = --v25;
    }
    while ( v25 );
    v5 = a1;
    v17 = v44;
    v19 = v48;
    v16 = v49;
    v13 = v55;
LABEL_15:
    v47 = v46 | (unsigned __int8)(v50 & v19);
    *(_DWORD *)(v5 + 44) = v47;
    PciWriteDeviceConfig(*(_QWORD *)v5, (unsigned __int8 *)&v47, *(unsigned __int8 *)(*(_QWORD *)v5 + 65LL) + 28, 4u);
    v26 = *(_QWORD *)v5;
    v59 = 0;
    PciReadDeviceConfig(v26, (unsigned __int8 *)&v59, *(unsigned __int8 *)(v26 + 65) + 32, 4u);
    v27 = v59;
    *(_DWORD *)(v5 + 48) = v59;
    if ( v27 != v24 )
    {
      *(_DWORD *)(v5 + 48) = v24;
      v30 = *(_QWORD *)v5;
      v59 = v24;
      PciWriteDeviceConfig(v30, (unsigned __int8 *)&v59, *(unsigned __int8 *)(v30 + 65) + 32, 4u);
    }
    v4 = a2;
    ++v19;
    v18 = v17;
  }
}
