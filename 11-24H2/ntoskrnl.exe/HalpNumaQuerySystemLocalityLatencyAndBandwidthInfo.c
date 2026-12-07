/*
 * XREFs of HalpNumaQuerySystemLocalityLatencyAndBandwidthInfo
 * Callers:
 *     <none>
 * Callees:
 *     HalpNumaQueryProximityId
 *     HalpNumaQueryProximityNode
 *     HalpNumaSystemLocalityInfoFindInitiatorIndex
 *     HalpNumaSystemLocalityInfoFindTargetIndex
 *     HalpNumaSystemLocalityInfoIncludeQueryDataType
 *     memset_0
 */

__int64 __fastcall HalpNumaQuerySystemLocalityLatencyAndBandwidthInfo(
        int a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        char *a6,
        size_t Size,
        unsigned int *a8)
{
  __int64 v8; // r14
  int ProximityNode; // ebx
  unsigned int *v11; // r12
  unsigned __int64 v12; // r10
  int v13; // r13d
  int v14; // esi
  unsigned int v15; // r15d
  unsigned int *v16; // rbx
  unsigned int v17; // r14d
  __int64 v18; // r9
  int v19; // edi
  int TargetIndex; // eax
  int InitiatorIndex; // eax
  int *v22; // r8
  char v23; // al
  unsigned __int64 v24; // rax
  unsigned int v25; // r14d
  __int64 v26; // rax
  char v27; // r15
  unsigned int *v28; // rdi
  unsigned int i; // r10d
  int v30; // r9d
  unsigned int v31; // r11d
  int v32; // ecx
  unsigned int v33; // r12d
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  __int64 v38; // rdx
  int v39; // ecx
  unsigned int v40; // r9d
  unsigned __int64 v41; // rax
  int v42; // eax
  int v43; // eax
  __int64 v44; // rcx
  unsigned int j; // r13d
  unsigned int v46; // r12d
  __int64 v47; // rax
  unsigned int v48; // r15d
  char *v49; // rdx
  int v50; // eax
  __int64 v51; // rbx
  char v52; // cl
  __int64 v53; // r8
  int v54; // r11d
  char *v55; // rcx
  unsigned __int16 v57[2]; // [rsp+20h] [rbp-60h] BYREF
  int v58; // [rsp+24h] [rbp-5Ch] BYREF
  unsigned int v59; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v60; // [rsp+2Ch] [rbp-54h] BYREF
  int v61; // [rsp+30h] [rbp-50h]
  int v62; // [rsp+38h] [rbp-48h]
  int v63; // [rsp+3Ch] [rbp-44h]
  __int64 v64; // [rsp+40h] [rbp-40h]
  __int64 v65; // [rsp+48h] [rbp-38h]
  __int64 v66; // [rsp+50h] [rbp-30h]
  int v67; // [rsp+58h] [rbp-28h]
  int v68; // [rsp+5Ch] [rbp-24h] BYREF
  unsigned int *v69; // [rsp+60h] [rbp-20h]
  __int64 v70; // [rsp+68h] [rbp-18h]
  char *v71; // [rsp+70h] [rbp-10h]

  v8 = HalpHmaConfig;
  v57[0] = 0;
  v64 = HalpHmaConfig;
  if ( !HalpHmaConfig )
  {
    ProximityNode = -1073741595;
    goto LABEL_98;
  }
  if ( a1 != 1 || !a8 )
  {
    ProximityNode = -1073741811;
    goto LABEL_98;
  }
  v11 = (unsigned int *)a6;
  if ( !a6 && (_DWORD)Size )
  {
    return (unsigned int)-1073741811;
  }
  v12 = 0xFFFFFFFFLL;
  v68 = -1;
  v13 = -1;
  if ( a2 != -1 )
  {
    if ( a2 > 0xFFFF )
    {
LABEL_11:
      ProximityNode = -1073741275;
      goto LABEL_98;
    }
    ProximityNode = HalpNumaQueryProximityId(a2, &v68, 0LL);
    if ( ProximityNode < 0 )
    {
      goto LABEL_98;
    }
    v13 = v68;
    v12 = 0xFFFFFFFFLL;
  }
  v58 = -1;
  v14 = -1;
  if ( a3 != -1 )
  {
    if ( a3 > 0xFFFF )
    {
      goto LABEL_11;
    }
    ProximityNode = HalpNumaQueryProximityId(a3, &v58, 0LL);
    if ( ProximityNode < 0 )
    {
      goto LABEL_98;
    }
    v14 = v58;
    v12 = 0xFFFFFFFFLL;
  }
  v15 = 0;
  v16 = (unsigned int *)(v8 + *(unsigned int *)(v8 + 16));
  v17 = 0;
  v18 = v64;
  if ( *(_DWORD *)(v64 + 4) )
  {
    do
    {
      if ( (a4 == 4 || a4 == v16[1]) && HalpNumaSystemLocalityInfoIncludeQueryDataType((__int64)v16, a5) )
      {
        v19 = 0;
        if ( v13 == (_DWORD)v12 )
        {
          if ( v14 == (_DWORD)v12 )
          {
            v19 = v16[3] * v16[4];
          }
          else
          {
            TargetIndex = HalpNumaSystemLocalityInfoFindTargetIndex((__int64)v16, v14, 0LL);
            v18 = v64;
            v12 = 0xFFFFFFFFLL;
            if ( TargetIndex >= 0 )
            {
              v19 = v16[3];
            }
          }
        }
        else if ( v14 == (_DWORD)v12 )
        {
          InitiatorIndex = HalpNumaSystemLocalityInfoFindInitiatorIndex((__int64)v16, v13, 0LL);
          v18 = v64;
          v12 = 0xFFFFFFFFLL;
          if ( InitiatorIndex >= 0 )
          {
            v19 = v16[4];
          }
        }
        else
        {
          if ( (int)HalpNumaSystemLocalityInfoFindTargetIndex((__int64)v16, v14, 0LL) >= 0 )
          {
            v19 = (int)HalpNumaSystemLocalityInfoFindInitiatorIndex((__int64)v16, v13, v22) >= 0;
          }
          v18 = v64;
          v12 = 0xFFFFFFFFLL;
        }
        v23 = *((_BYTE *)v16 + 9);
        if ( !v23 || v23 == 3 )
        {
          v19 *= 2;
        }
        v15 += v19;
      }
      ++v17;
      v16 = (unsigned int *)((char *)v16 + *v16);
    }
    while ( v17 < *(_DWORD *)(v18 + 4) );
    v11 = (unsigned int *)a6;
  }
  v24 = 32LL * v15;
  if ( v24 > v12 || (v25 = v24 + 8, (unsigned int)v24 >= 0xFFFFFFF8) )
  {
LABEL_97:
    ProximityNode = -1073741675;
    goto LABEL_98;
  }
  ProximityNode = 0;
  if ( (unsigned int)Size < v25 )
  {
    ProximityNode = -1073741789;
    *a8 = v25;
    goto LABEL_98;
  }
  memset_0(v11, 0, (unsigned int)Size);
  v26 = v64;
  *v11 = v15;
  v27 = 0;
  v61 = 0;
  v28 = (unsigned int *)(HalpHmaConfig + *(unsigned int *)(v26 + 16));
  for ( i = 0; ; ++i )
  {
    v58 = i;
    if ( i >= *(_DWORD *)(v26 + 4) )
    {
      *a8 = v25;
      return (unsigned int)ProximityNode;
    }
    if ( a4 != 4 && a4 != v28[1] || !HalpNumaSystemLocalityInfoIncludeQueryDataType((__int64)v28, a5) )
    {
      goto LABEL_93;
    }
    v32 = *((unsigned __int8 *)v28 + 9);
    v62 = v30;
    v33 = 1;
    v63 = v30;
    v67 = 1;
    if ( !v32 )
    {
      v62 = 0;
      v63 = 2;
      goto LABEL_60;
    }
    v34 = v32 - 1;
    if ( !v34 )
    {
      v62 = 0;
      goto LABEL_61;
    }
    v35 = v34 - 1;
    if ( !v35 )
    {
      v62 = 2;
      goto LABEL_61;
    }
    v36 = v35 - 1;
    if ( !v36 )
    {
      v62 = 1;
      v63 = 3;
LABEL_60:
      v33 = 2;
      v67 = 2;
      goto LABEL_61;
    }
    v37 = v36 - 1;
    if ( v37 )
    {
      if ( v37 != 1 )
      {
        ProximityNode = -1073741216;
        goto LABEL_98;
      }
      v62 = 3;
    }
    else
    {
      v62 = 1;
    }
LABEL_61:
    v38 = v28[3];
    v66 = v38;
    v39 = 4 * v38;
    v69 = &v28[v38 + 8];
    if ( (unsigned __int64)(4 * v38) > 0xFFFFFFFF )
    {
      goto LABEL_97;
    }
    v40 = v28[4];
    v65 = v40;
    v41 = 4LL * v40;
    if ( v41 > 0xFFFFFFFF || (int)v41 + v39 < (unsigned int)v41 )
    {
      goto LABEL_97;
    }
    ProximityNode = 0;
    v59 = 0;
    v60 = 0;
    v71 = (char *)v28 + (unsigned int)(v41 + v39) + 32;
    if ( v13 == -1 )
    {
      if ( v14 == -1 )
      {
        goto LABEL_80;
      }
      v42 = HalpNumaSystemLocalityInfoFindTargetIndex((__int64)v28, v14, (int *)&v60);
      LODWORD(v38) = v66;
      if ( v42 < 0 )
      {
        goto LABEL_77;
      }
      v40 = v60 + 1;
      v65 = v60 + 1;
      goto LABEL_68;
    }
    if ( v14 != -1 )
    {
      break;
    }
    v43 = HalpNumaSystemLocalityInfoFindTargetIndex((__int64)v28, v13, (int *)&v59);
    v40 = v65;
    if ( v43 < 0 )
    {
      LODWORD(v38) = v66;
      goto LABEL_78;
    }
    LODWORD(v38) = v59 + 1;
    v66 = v59 + 1;
LABEL_68:
    v27 = 1;
LABEL_78:
    if ( v27 )
    {
      goto LABEL_79;
    }
LABEL_92:
    i = v58;
LABEL_93:
    v13 = v68;
    v28 = (unsigned int *)((char *)v28 + *v28);
    v26 = v64;
  }
  if ( (int)HalpNumaSystemLocalityInfoFindInitiatorIndex((__int64)v28, v13, (int *)&v59) < 0
    || (int)HalpNumaSystemLocalityInfoFindTargetIndex(v44, v14, (int *)&v60) < 0 )
  {
    LODWORD(v38) = v66;
LABEL_77:
    v40 = v65;
    goto LABEL_78;
  }
  LODWORD(v38) = v59 + 1;
  v40 = v60 + 1;
  v66 = v59 + 1;
  v65 = v60 + 1;
LABEL_79:
  v31 = v61;
LABEL_80:
  for ( j = 0; ; ++j )
  {
    if ( j >= v33 )
    {
      v27 = 0;
      goto LABEL_92;
    }
    v46 = v59;
    v47 = j;
LABEL_83:
    if ( v46 < (unsigned int)v38 )
    {
      break;
    }
    v33 = v67;
  }
  v48 = v60;
  v49 = a6;
  while ( 1 )
  {
    if ( v48 >= v40 )
    {
      LODWORD(v38) = v66;
      ++v46;
      goto LABEL_83;
    }
    v50 = *(&v62 + v47);
    v51 = 32LL * v31;
    v70 = v51;
    *(_DWORD *)&v49[v51 + 20] = v50;
    v52 = v49[v51 + 24] ^ (*((_BYTE *)v28 + 8) ^ v49[v51 + 24]) & 1;
    v49[v51 + 24] = v52;
    v49[v51 + 24] = v52 ^ (*((_BYTE *)v28 + 8) ^ v52) & 2;
    v49[v51 + 25] = *((_BYTE *)v28 + 10);
    *(_DWORD *)&v49[v51 + 16] = v28[1];
    if ( (int)HalpNumaQueryProximityNode(v28[v46 + 8], v57) < 0 )
    {
      break;
    }
    *(_DWORD *)&a6[v51 + 8] = v57[0];
    ProximityNode = HalpNumaQueryProximityNode(v69[v48], v57);
    if ( ProximityNode < 0 )
    {
      break;
    }
    v49 = a6;
    v53 = v70;
    v54 = v61;
    v55 = v71;
    v40 = v65;
    *(_DWORD *)&a6[v70 + 12] = v57[0];
    v47 = j;
    *(_QWORD *)&a6[v53 + 32] = *((_QWORD *)v28 + 3) * *(unsigned __int16 *)&v55[2 * v48 + 2 * v28[4] * v46];
    v31 = v54 + 1;
    v61 = v31;
    ++v48;
  }
  ProximityNode = -1072431089;
LABEL_98:
  if ( a6 )
  {
    memset_0(a6, 0, (unsigned int)Size);
  }
  return (unsigned int)ProximityNode;
}
