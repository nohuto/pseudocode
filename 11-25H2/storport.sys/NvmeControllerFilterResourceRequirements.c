/*
 * XREFs of NvmeControllerFilterResourceRequirements
 * Callers:
 *     NvmeAdapterFilterResourceRequirementsIrp
 * Callees:
 *     IsPci3MsiInterrupt
 *     memmove
 *     memset_0
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerFilterResourceRequirements(void *a1, unsigned int *a2)
{
  unsigned int v2; // r15d
  __int64 v3; // r11
  unsigned __int16 *v4; // rsi
  void *v6; // r9
  unsigned int v7; // ebp
  __int16 v8; // di
  unsigned int v9; // r13d
  void *v10; // r12
  char v11; // r14
  _BYTE *v12; // rdx
  _BYTE *v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 i; // rdx
  int v19; // edx
  __int64 v20; // r8
  char v21; // r10
  unsigned int v22; // r11d
  __int64 v23; // rax
  __int16 v24; // cx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned int v27; // r11d
  int v28; // edx
  __int64 v29; // r8
  __int64 v30; // r10
  __int64 v31; // r8
  unsigned int v32; // r8d
  unsigned int v33; // edx
  int v34; // edx
  _OWORD *v35; // rcx
  unsigned int v36; // r9d
  unsigned int v37; // r10d
  __int64 v38; // rax
  SIZE_T v39; // rdx
  _BYTE *Pool; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  unsigned int v43; // r15d
  unsigned int v44; // edi
  __int64 v45; // r9
  __int64 v46; // rcx
  int v47; // r14d
  __int64 v48; // rbp
  __int64 v49; // r12
  ULONG ProcessorIndexFromNumber; // eax
  __int64 v51; // r13
  int v52; // r12d
  int v53; // ebp
  unsigned int v54; // r12d
  __int64 v55; // r15
  __int64 v56; // r13
  ULONG v57; // eax
  __int64 v58; // r14
  unsigned int v59; // ebp
  unsigned int v60; // r15d
  __int64 v61; // r14
  unsigned int v62; // r11d
  ULONG v63; // eax
  __int64 v64; // rax
  unsigned int v65; // ecx
  unsigned int j; // edx
  __int64 v67; // r8
  __int64 v68; // rax
  unsigned int v69; // eax
  __int64 v71; // [rsp+20h] [rbp-58h]
  unsigned int v72; // [rsp+28h] [rbp-50h]
  _BYTE *v73; // [rsp+38h] [rbp-40h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+88h] [rbp+10h] BYREF
  int v75; // [rsp+90h] [rbp+18h]
  unsigned int v76; // [rsp+98h] [rbp+20h]

  v2 = a2[9];
  LODWORD(v3) = 0;
  v4 = (unsigned __int16 *)g_CpuInfo;
  HIDWORD(v71) = 0;
  v6 = a1;
  v72 = 0;
  v7 = 0;
  v75 = v2;
  v8 = 4;
  v9 = 0;
  v10 = 0LL;
  v11 = 1;
  if ( v2 )
  {
    v12 = (char *)a2 + 41;
    do
    {
      if ( IsPci3MsiInterrupt((__int64)(v12 - 1)) )
      {
        ++v7;
      }
      else if ( *v13 == 1 && (v13[3] & 1) != 0 )
      {
        ++v9;
      }
      v12 = v13 + 32;
    }
    while ( v14 != 1 );
    v72 = v9;
  }
  v15 = *((_DWORD *)v4 + 3);
  if ( v7 <= v15 + 1 )
  {
    if ( g_HeterogenousCPU == (_BYTE)v3 )
    {
      goto LABEL_112;
    }
    if ( v7 <= 1 )
    {
      goto LABEL_112;
    }
    if ( v7 >= v15 )
    {
      goto LABEL_112;
    }
    v39 = *((unsigned int *)v4 + 3);
    ProcNumber = (_PROCESSOR_NUMBER)v3;
    LODWORD(v71) = v3;
    v76 = v3;
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v39, 0x52436152u, v6);
    LODWORD(v3) = 0;
    v73 = Pool;
    v10 = Pool;
    if ( !Pool )
    {
      goto LABEL_112;
    }
    v43 = *((_DWORD *)v4 + 11);
    if ( v43 >= v7 )
    {
      v43 = v7 >> 1;
    }
    v44 = 0;
    v45 = 4294967294LL;
    if ( v7 > 2 )
    {
      v42 = a2[9];
      do
      {
        if ( v44 >= (unsigned int)v42 )
        {
          goto LABEL_58;
        }
        v46 = (__int64)&a2[8 * v44++ + 10];
      }
      while ( !IsPci3MsiInterrupt(v46) );
      *(unsigned int *)((char *)a2 + v41 + 48) = v45;
      *(_WORD *)((char *)a2 + v41 + 44) |= 4u;
      *(unsigned int *)((char *)a2 + v41 + 52) = v45;
      *(unsigned int *)((char *)a2 + v41 + 56) = v3;
      *(unsigned int *)((char *)a2 + v41 + 60) = 3;
      *(_QWORD *)((char *)a2 + v41 + 64) = v3;
    }
LABEL_58:
    v47 = v3;
    v48 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 8LL);
    while ( v44 < a2[9] && v43 )
    {
      if ( IsPci3MsiInterrupt((__int64)&a2[8 * v44 + 10], v41, v42, v45) )
      {
        do
        {
          if ( !v48 )
          {
            goto LABEL_69;
          }
          while ( 1 )
          {
            v49 = 1LL << v47;
            if ( ((1LL << v47) & v48) != 0 )
            {
              break;
            }
            ++v47;
          }
          ProcNumber.Group = WORD2(v71);
          ProcNumber.Number = v47;
          ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
          LODWORD(v3) = 0;
          if ( ProcessorIndexFromNumber == -1 )
          {
            goto LABEL_110;
          }
          v48 &= ~(1LL << v47);
          v41 = 56LL * ProcessorIndexFromNumber;
          ++v47;
        }
        while ( *(_BYTE *)(*((_QWORD *)v4 + 4) + v41 + 4) );
        LODWORD(v71) = v71 + 1;
        v51 = 8LL * v44;
        LOWORD(a2[v51 + 11]) |= 4u;
        a2[v51 + 12] = -2;
        a2[v51 + 13] = -2;
        HIWORD(a2[v51 + 14]) = WORD2(v71);
        LOWORD(a2[v51 + 14]) = 4;
        a2[v51 + 15] = 3;
        *(_QWORD *)&a2[v51 + 16] = v49;
        v73[ProcessorIndexFromNumber] = 1;
        v48 &= ~*(_QWORD *)(*((_QWORD *)v4 + 4) + v41 + 24);
        if ( --v43 )
        {
          if ( !v48 )
          {
LABEL_69:
            v52 = HIDWORD(v71);
            if ( HIDWORD(v71) >= (unsigned int)*v4 - 1 )
            {
              goto LABEL_110;
            }
            v47 = v3;
            ++HIDWORD(v71);
            v48 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL * (unsigned int)(v52 + 1) + 8);
          }
        }
      }
      ++v44;
    }
    v53 = v3;
    HIDWORD(v71) = 1;
    v54 = v3;
    v55 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 8LL);
    while ( 1 )
    {
      if ( v44 >= a2[9] )
      {
        goto LABEL_87;
      }
      if ( !IsPci3MsiInterrupt((__int64)&a2[8 * v44 + 10], v41, v42, v45) )
      {
        goto LABEL_86;
      }
      while ( 1 )
      {
        if ( !v55 )
        {
          goto LABEL_83;
        }
        while ( 1 )
        {
          v56 = 1LL << v53;
          if ( ((1LL << v53) & v55) != 0 )
          {
            break;
          }
          ++v53;
        }
        ProcNumber.Group = v54;
        ProcNumber.Number = v53;
        v57 = KeGetProcessorIndexFromNumber(&ProcNumber);
        if ( v57 == -1 )
        {
LABEL_109:
          LODWORD(v3) = 0;
          goto LABEL_110;
        }
        v55 &= ~(1LL << v53);
        v41 = 56LL * v57;
        ++v53;
        if ( *(_BYTE *)(*((_QWORD *)v4 + 4) + v41 + 4) == 1 )
        {
          break;
        }
        LODWORD(v3) = 0;
      }
      ++v76;
      v58 = 8LL * v44;
      v42 = 4LL;
      LOWORD(a2[v58 + 11]) |= 4u;
      a2[v58 + 12] = -2;
      a2[v58 + 13] = -2;
      LOWORD(a2[v58 + 14]) = 4;
      HIWORD(a2[v58 + 14]) = v54;
      a2[v58 + 15] = 3;
      *(_QWORD *)&a2[v58 + 16] = v56;
      v73[v57] = 1;
      v55 &= ~*(_QWORD *)(v41 + *((_QWORD *)v4 + 4) + 24);
      if ( !v55 )
      {
        break;
      }
      LODWORD(v3) = 0;
LABEL_86:
      ++v44;
    }
    LODWORD(v3) = 0;
LABEL_83:
    if ( v54 < (unsigned int)*v4 - 1 )
    {
      ++v54;
      v53 = v3;
      v55 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL * v54 + 8);
      goto LABEL_86;
    }
LABEL_87:
    v59 = v3;
    v60 = v3;
    v61 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 8LL);
    if ( v44 < a2[9] )
    {
      while ( 2 )
      {
        if ( IsPci3MsiInterrupt((__int64)&a2[8 * v44 + 10], v41, v42, v45, v71) )
        {
          while ( 1 )
          {
            if ( !v61 )
            {
              goto LABEL_100;
            }
            while ( ((1LL << v59) & v61) == 0 )
            {
              ++v59;
            }
            ProcNumber.Group = v60;
            ProcNumber.Number = v59;
            v63 = KeGetProcessorIndexFromNumber(&ProcNumber);
            if ( v63 == -1 )
            {
              goto LABEL_109;
            }
            v45 = HIDWORD(v71);
            v62 = 0;
            v41 = v63;
            v42 = 56LL * v63;
            v61 &= ~(1LL << v59);
            if ( *(unsigned __int8 *)(*((_QWORD *)v4 + 4) + v42 + 4) == HIDWORD(v71) && !v73[v63] )
            {
              break;
            }
            ++v59;
          }
          v64 = 8LL * v44;
          LOWORD(a2[v64 + 11]) |= 4u;
          a2[v64 + 12] = -2;
          a2[v64 + 13] = -2;
          LOWORD(a2[v64 + 14]) = 4;
          HIWORD(a2[v64 + 14]) = v60;
          a2[v64 + 15] = 3;
          *(_QWORD *)&a2[v64 + 16] = 1LL << v59;
          v73[v41] = 1;
          if ( HIDWORD(v71) == 1 )
          {
            ++v76;
          }
          else
          {
            LODWORD(v71) = v71 + 1;
          }
          ++v59;
          v61 &= ~*(_QWORD *)(*((_QWORD *)v4 + 4) + v42 + 24);
          if ( !v61 )
          {
LABEL_100:
            if ( v60 < (unsigned int)*v4 - 1 )
            {
              v61 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL * ++v60 + 8);
              goto LABEL_107;
            }
            if ( v44 < a2[9] - 1 )
            {
              if ( v76 >= *((_DWORD *)v4 + 14) )
              {
                if ( (unsigned int)v71 >= *((_DWORD *)v4 + 13) )
                {
                  goto LABEL_109;
                }
                HIDWORD(v71) = v62;
              }
              v60 = v62;
              v61 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 8LL);
LABEL_107:
              v59 = v62;
            }
          }
        }
        if ( ++v44 >= a2[9] )
        {
          goto LABEL_109;
        }
        continue;
      }
    }
LABEL_110:
    v10 = v73;
    goto LABEL_111;
  }
  v16 = *((_QWORD *)v4 + 2);
  v75 = v15 - v7 + v2 + 1;
  v17 = *(_QWORD *)(v16 + 8);
  for ( i = 0LL; (unsigned int)i < a2[9]; i = (unsigned int)(v19 + 1) )
  {
    if ( !IsPci3MsiInterrupt((__int64)&a2[8 * (unsigned int)i + 10], i, (unsigned int)i, v17) )
    {
      continue;
    }
    if ( v17 )
    {
      while ( ((1LL << v21) & v17) == 0 )
      {
        ++v21;
      }
    }
    if ( g_HeterogenousCPU )
    {
      if ( v11 )
      {
        v8 = 0;
        v11 = 0;
LABEL_20:
        v23 = 0LL;
        v24 = 0;
        goto LABEL_21;
      }
      v8 = 4;
    }
    else if ( v8 != 4 )
    {
      goto LABEL_20;
    }
    v23 = 1LL << v21;
    v24 = v22;
LABEL_21:
    v25 = 8 * v20;
    LOWORD(a2[v25 + 11]) |= 4u;
    *(_QWORD *)&a2[v25 + 16] = v23;
    v17 &= ~(1LL << v21);
    a2[v25 + 12] = -2;
    a2[v25 + 13] = -2;
    LOWORD(a2[v25 + 14]) = v8;
    HIWORD(a2[v25 + 14]) = v24;
    a2[v25 + 15] = 3;
    if ( !v17 )
    {
      if ( v22 >= (unsigned int)*v4 - 1 )
      {
        i = (unsigned int)(v19 + 1);
        break;
      }
      v17 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL * (v22 + 1) + 8);
    }
  }
  v26 = 0LL;
  v27 = a2[9];
  while ( 1 )
  {
    if ( (unsigned int)i >= v27 )
    {
      LODWORD(v3) = 0;
      goto LABEL_38;
    }
    if ( IsPci3MsiInterrupt((__int64)&a2[8 * (unsigned int)i + 10], i, (unsigned int)i, v26) )
    {
      break;
    }
    i = (unsigned int)(v28 + 1);
  }
  LODWORD(v3) = 0;
  if ( v30 )
  {
    while ( ((1LL << v26) & v30) == 0 )
    {
      LOBYTE(v26) = v26 + 1;
    }
  }
  v31 = 8 * v29;
  LOWORD(a2[v31 + 11]) |= 4u;
  LODWORD(i) = v28 + 1;
  a2[v31 + 12] = -2;
  a2[v31 + 13] = -2;
  a2[v31 + 14] = 4;
  a2[v31 + 15] = 3;
  *(_QWORD *)&a2[v31 + 16] = 1LL << v26;
LABEL_38:
  v32 = a2[9];
  while ( (unsigned int)i < v32 )
  {
    if ( IsPci3MsiInterrupt((__int64)&a2[8 * (unsigned int)i + 10]) )
    {
      do
      {
        if ( !IsPci3MsiInterrupt((__int64)&a2[8 * v33 + 10]) && v34 != v36 )
        {
          v38 = 8LL * v36;
          *(_OWORD *)&a2[v38 + 10] = *v35;
          *(_OWORD *)&a2[v38 + 14] = v35[1];
          v37 = a2[9];
        }
        v33 = v34 + 1;
      }
      while ( v33 < v37 );
      break;
    }
    LODWORD(i) = v33 + 1;
  }
  v10 = 0LL;
LABEL_111:
  v2 = v75;
LABEL_112:
  if ( v72 > (unsigned int)v3 )
  {
    v65 = v3;
    for ( j = v3; j < a2[9]; ++j )
    {
      v67 = 8LL * j;
      if ( BYTE1(a2[v67 + 10]) != 1 || (a2[v67 + 11] & 1) == 0 )
      {
        if ( j != v65 )
        {
          v68 = 8LL * v65;
          *(_OWORD *)&a2[v68 + 10] = *(_OWORD *)&a2[v67 + 10];
          *(_OWORD *)&a2[v68 + 14] = *(_OWORD *)&a2[v67 + 14];
        }
        ++v65;
      }
    }
    v2 += v65 - j;
  }
  memmove(&a2[8 * v2 + 10], &a2[8 * a2[9] + 10], *a2 - (32 * a2[9] + 40));
  v69 = a2[9];
  if ( v69 > v2 )
  {
    memset_0((char *)a2 + *a2 - 32LL * (v69 - v2), 0, 32LL * (v69 - v2));
  }
  a2[9] = v2;
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'RCaR');
  }
  return 0LL;
}
