/*
 * XREFs of PpmCheckComputeMultiClassHeteroResponseEx
 * Callers:
 *     PpmCheckComputeHeteroResponseEx
 * Callees:
 *     PpmEventTraceHeteroResponseEx
 *     PpmEventTraceMultiClassHeteroResponseEx
 *     PpmEventTraceMultiClassHeteroResponseUpdate
 *     PpmHeteroComputeCoreParkingUtilitiesEx
 *     PpmHeteroComputeMultiClassUnparkCountEx
 *     PpmHeteroComputeUnparkCountEx
 *     PpmParkCalculateUnparkCount
 */

char PpmCheckComputeMultiClassHeteroResponseEx()
{
  unsigned int v0; // ebx
  unsigned int *v1; // r13
  unsigned int v2; // r15d
  __int64 *v3; // r14
  unsigned int *v4; // rcx
  int v5; // esi
  __int64 v6; // rdi
  int v7; // edx
  unsigned int v8; // r12d
  unsigned __int16 v9; // bp
  _WORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r10
  __int64 v14; // rax
  __int64 v15; // r9
  _QWORD *v16; // r11
  __int64 v17; // rdx
  _QWORD *v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // r8d
  unsigned __int8 v22; // al
  unsigned int v23; // ecx
  char v24; // r14
  unsigned int v25; // ebp
  bool v26; // zf
  int v27; // esi
  unsigned int *v28; // r12
  __int64 v29; // r10
  __int64 v30; // r8
  unsigned int v31; // eax
  unsigned int v32; // r9d
  __int64 v33; // rdx
  unsigned __int16 *v34; // rcx
  int v35; // eax
  unsigned int v36; // edx
  unsigned __int16 *v37; // rcx
  __int16 v38; // ax
  unsigned __int16 v39; // dx
  unsigned int i; // edx
  unsigned __int16 *v41; // rcx
  unsigned __int16 v42; // ax
  __int64 v44; // [rsp+20h] [rbp-98h]
  char v45; // [rsp+28h] [rbp-90h]
  __int64 v46; // [rsp+28h] [rbp-90h]
  char v47; // [rsp+28h] [rbp-90h]
  __int64 v48; // [rsp+50h] [rbp-68h] BYREF
  _QWORD *v49; // [rsp+58h] [rbp-60h]
  __int64 v50; // [rsp+60h] [rbp-58h] BYREF
  __int64 v51; // [rsp+68h] [rbp-50h]
  char v52; // [rsp+C0h] [rbp+8h]
  unsigned int v53; // [rsp+C8h] [rbp+10h] BYREF
  __int64 *v54; // [rsp+D0h] [rbp+18h]
  unsigned int *v55; // [rsp+D8h] [rbp+20h]

  v0 = 0;
  v1 = (unsigned int *)PpmHeteroPerfCheckUtilities;
  v2 = 0;
  v3 = &PpmCurrentProfile[61 * dword_140F0CECC + 5];
  v48 = 0LL;
  v4 = (unsigned int *)qword_140F072D0;
  v55 = (unsigned int *)qword_140F072D0;
  v50 = 0LL;
  v54 = v3;
  v49 = (_QWORD *)qword_140F072C8;
  if ( PpmParkNumNodes )
  {
    while ( 1 )
    {
      v5 = 0;
      v6 = PpmParkNodes + 1296LL * v2;
      if ( PpmHeteroHgsParkingEnabled || *(_BYTE *)(v6 + 1185) )
      {
        break;
      }
LABEL_32:
      if ( ++v2 >= PpmParkNumNodes )
      {
        goto LABEL_33;
      }
    }
    v7 = *(unsigned __int8 *)(v6 + 12);
    v8 = 0;
    v9 = 0;
    if ( (unsigned __int8)v7 > 1u )
    {
      v10 = (_WORD *)(*(_QWORD *)(v6 + 1288) + 640LL);
      v11 = (unsigned int)(v7 - 1);
      do
      {
        v9 += *v10;
        v8 += (unsigned __int16)v10[4];
        v10 += 320;
        --v11;
      }
      while ( v11 );
      v4 = v55;
    }
    if ( PpmHeteroHgsParkingEnabled )
    {
      v9 = *(_WORD *)(v6 + 10);
      v8 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 1288) + 648LL);
    }
    PpmHeteroComputeCoreParkingUtilitiesEx(0, (unsigned __int16 *)(v6 + 48), v1, v4, &v50, &v48);
    v12 = *(unsigned __int16 *)(v6 + 10);
    v13 = 0LL;
    v14 = *(_QWORD *)(v6 + 1128);
    v15 = 0LL;
    v16 = v49;
    v51 = 0LL;
    v53 = v12;
    if ( (_DWORD)v12 )
    {
      v17 = (unsigned int)v12;
      v18 = (_QWORD *)(v14 + 8 * v12);
      do
      {
        v15 += *v18 * v50;
        v19 = v17;
        v12 = (unsigned int)(v12 - 1);
        --v17;
        v53 = v12;
        v16[v12] = v15;
        v20 = *v18-- * v19;
        v13 += v20;
      }
      while ( (_DWORD)v12 );
      v51 = v13;
    }
    v21 = PpmHeteroComputeUnparkCountEx(0, (__int64)v3, v13, (__int64)v1, (__int64)v16, v55, v48, v8, v9, &v53);
    v52 = 0;
    if ( *(char *)(v6 + 1188) == v21 )
    {
      v22 = *(_BYTE *)(v6 + 1186) + 1;
      v23 = v22;
      *(_BYTE *)(v6 + 1186) = v22;
    }
    else
    {
      v23 = 1;
      *(_BYTE *)(v6 + 1188) = v21;
      *(_BYTE *)(v6 + 1186) = 1;
      v52 = 1;
      v5 = 4;
    }
    v24 = 0;
    v25 = v53;
    if ( PpmCheckCurrentPipelineId == 5 )
    {
      v5 |= 0x10u;
    }
    else if ( v21 == 2 )
    {
      if ( v23 < *((unsigned __int8 *)v54 + 178) )
      {
LABEL_26:
        v26 = PpmHeteroHgsParkingEnabled == 0;
        *(_BYTE *)(v6 + 1184) = *(_BYTE *)(v6 + 1184) & 0xF9 | 4;
        if ( !v26 )
        {
          v5 |= 0x80u;
          *(_WORD *)(*(_QWORD *)(v6 + 1288) + 648LL) = *(_WORD *)(*(_QWORD *)(v6 + 1288) + 646LL);
          *(_WORD *)(v6 + 1264) = *(_WORD *)(*(_QWORD *)(v6 + 1288) + 646LL);
        }
        v27 = v5 | 1;
        v45 = v8;
        v28 = v55;
        PpmEventTraceMultiClassHeteroResponseEx(
          0,
          (unsigned __int16 *)(v6 + 48),
          (ULONGLONG)v1,
          (ULONGLONG)v55,
          v48,
          v45,
          v21,
          *(_BYTE *)(v6 + 1176) - v25,
          v25,
          *(_QWORD *)(v6 + 1152));
        if ( PpmHeteroHgsParkingEnabled )
        {
          v3 = v54;
        }
        else
        {
          v47 = v24;
          v3 = v54;
          PpmHeteroComputeMultiClassUnparkCountEx(v6, (__int64)v54, v1, v28, v25, v47, v52);
          v27 |= 0x100u;
        }
        LODWORD(v46) = v27;
        LOWORD(v44) = v25;
        PpmEventTraceHeteroResponseEx(v6, (ULONGLONG)v1, v49, v51, v44, v46);
        v4 = v28;
        goto LABEL_32;
      }
      v5 |= 0x20u;
    }
    else
    {
      if ( v21 != 1 || v23 < *((unsigned __int8 *)v54 + 177) )
      {
        goto LABEL_26;
      }
      v5 |= 0x40u;
    }
    v24 = 1;
    *(_WORD *)(*(_QWORD *)(v6 + 1288) + 646LL) = v53;
    goto LABEL_26;
  }
LABEL_33:
  PpmParkCalculateUnparkCount();
  if ( PpmParkNumNodes )
  {
    v29 = (unsigned int)PpmParkNumNodes;
    v30 = PpmParkNodes + 1178;
    do
    {
      if ( *(_BYTE *)(v30 + 7) )
      {
        v31 = *(unsigned __int8 *)(v30 - 1166);
        v32 = 0;
        if ( v31 > 1 )
        {
          v33 = v31 - 1;
          v34 = (unsigned __int16 *)(*(_QWORD *)(v30 + 110) + 646LL);
          do
          {
            v35 = *v34;
            v34 += 320;
            v32 += v35;
            --v33;
          }
          while ( v33 );
        }
        v36 = *(unsigned __int16 *)(v30 - 2);
        v37 = *(unsigned __int16 **)(v30 + 110);
        v38 = *(_WORD *)(v30 - 2);
        if ( v32 < v36 )
        {
          v38 = v32;
        }
        v39 = v36 - v38;
        if ( v39 >= *v37 )
        {
          v39 = *v37;
        }
        v26 = PpmParkUnparkCores == 0;
        v37[3] = v39;
        if ( v26 || PpmParkGranularity == 1 && *(_BYTE *)v30 > *((_BYTE *)v3 + 142) )
        {
          for ( i = 0; i < *(unsigned __int8 *)(v30 - 1166); ++i )
          {
            v41 = (unsigned __int16 *)(*(_QWORD *)(v30 + 110) + 640LL * i);
            v42 = v41[3];
            if ( v42 < *v41 )
            {
              v41[3] = v42 + 1;
              break;
            }
          }
        }
      }
      v30 += 1296LL;
      --v29;
    }
    while ( v29 );
  }
  if ( PpmParkNumNodes )
  {
    do
    {
      PpmEventTraceMultiClassHeteroResponseUpdate(
        0LL,
        *(char **)(PpmParkNodes + 1296LL * v0 + 1288),
        *(_QWORD *)(PpmParkNodes + 1296LL * v0 + 1192));
      ++v0;
    }
    while ( v0 < PpmParkNumNodes );
  }
  return 1;
}
