/*
 * XREFs of PpmCheckComputeHeteroResponse
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     PpmCheckComputeHeteroResponseEx
 *     PpmCheckComputeMultiClassHeteroResponse
 *     PpmEventTraceHeteroResponse
 *     PpmHeteroIsMultiClassParkingEnabled
 *     PpmHeteroUtilityGreaterThanOrEqualThreshold
 *     PpmHeteroUtilityToNormalizedUtility
 *     PpmParkCalculateUnparkCount
 *     qsort
 */

char PpmCheckComputeHeteroResponse()
{
  unsigned int v1; // ecx
  int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // r14
  __int16 v6; // cx
  __int64 v7; // r12
  __int64 v8; // rdx
  __int64 v9; // r15
  size_t v10; // rbx
  __int64 Prcb; // rax
  unsigned int v12; // edx
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rdx
  _QWORD *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  unsigned __int8 v27; // cl
  unsigned int v28; // r13d
  __int64 v29; // rbx
  __int64 *v30; // rdi
  unsigned int v31; // r9d
  __int64 v32; // rax
  int v33; // ecx
  int v34; // r12d
  int v35; // eax
  unsigned int v36; // r9d
  unsigned __int8 v37; // al
  unsigned int v38; // edx
  bool v39; // zf
  __int64 v40; // [rsp+28h] [rbp-E0h]
  __int64 v41; // [rsp+30h] [rbp-D8h]
  __int64 v42; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v43; // [rsp+40h] [rbp-C8h]
  __int64 *v44; // [rsp+48h] [rbp-C0h]
  __int128 v45; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A8h]
  __int64 v47; // [rsp+68h] [rbp-A0h]
  _DWORD v48[64]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD Base[64]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v50[64]; // [rsp+278h] [rbp+170h] BYREF

  v45 = 0LL;
  v46 = 0LL;
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
  {
    return PpmCheckComputeHeteroResponseEx();
  }
  v44 = &PpmCurrentProfile[61 * dword_140F0CECC + 5];
  if ( PpmHeteroPolicy != 4 )
  {
    goto LABEL_56;
  }
  if ( !PpmHeteroIsMultiClassParkingEnabled() )
  {
    v1 = 0;
    LODWORD(v43) = 0;
    if ( PpmParkNumNodes )
    {
      while ( 1 )
      {
        v2 = 0;
        v3 = PpmParkNodes + 1296LL * v1;
        v47 = v3;
        if ( !PpmHeteroHgsParkingEnabled || *(_WORD *)(*(_QWORD *)(v3 + 1288) + 640LL) || PpmHeteroPolicy )
        {
          break;
        }
LABEL_55:
        LODWORD(v43) = ++v1;
        if ( v1 >= PpmParkNumNodes )
        {
          goto LABEL_56;
        }
      }
      v4 = *(_QWORD *)(v3 + 1288);
      v5 = 0LL;
      v6 = *(_WORD *)(v3 + 4);
      v7 = 0LL;
      v8 = *(_QWORD *)(v3 + 16);
      LODWORD(v42) = 0;
      v9 = *(unsigned __int16 *)(v4 + 648);
      v10 = 0LL;
      LOWORD(v46) = v6;
      *((_QWORD *)&v45 + 1) = v8;
      *(_QWORD *)&v45 = 0LL;
      while ( !(unsigned int)KeEnumerateNextProcessor(&v42, (unsigned __int16 **)&v45) )
      {
        Prcb = KeGetPrcb(v42);
        v12 = *(_DWORD *)(Prcb + 35288);
        if ( PpmCheckCurrentPipelineId != 5 )
        {
          v12 -= *(_DWORD *)(Prcb + 35296);
        }
        Base[v10] = PpmHeteroUtilityToNormalizedUtility(Prcb + 35248, v12);
        v14 = PpmHeteroUtilityToNormalizedUtility(v13, *(_DWORD *)(v13 + 52));
        v7 += v15;
        v5 += v14;
        v48[v10] = v14;
        v10 = (unsigned int)(v10 + 1);
      }
      qsort(Base, v10, 4uLL, (int (__cdecl *)(const void *, const void *))PpmUtilityComparer);
      qsort(v48, v10, 4uLL, (int (__cdecl *)(const void *, const void *))PpmUtilityComparer);
      v16 = *(unsigned __int16 *)(v3 + 10);
      v17 = 0LL;
      v18 = *(_QWORD *)(v3 + 1128);
      v19 = 0LL;
      v42 = 0LL;
      if ( (_DWORD)v16 )
      {
        v20 = (unsigned int)v16;
        v21 = (_QWORD *)(v18 + 8 * v16);
        do
        {
          v19 += *v21 * v7;
          v22 = v20;
          v16 = (unsigned int)(v16 - 1);
          --v20;
          v50[v16] = v19;
          v23 = *v21-- * v22;
          v17 += v23;
        }
        while ( (_DWORD)v16 );
        v42 = v17;
      }
      if ( (_DWORD)v9 )
      {
        v24 = v48;
        v25 = v9;
        do
        {
          v26 = *v24++;
          v5 -= v26;
          --v25;
        }
        while ( v25 );
      }
      v27 = *(_BYTE *)(*(_QWORD *)(v3 + 1288) + 640LL);
      if ( PpmHeteroHgsParkingEnabled )
      {
        v27 = *(_BYTE *)(v3 + 10);
      }
      v28 = v27;
      LODWORD(v29) = v9;
      if ( (unsigned int)v9 >= v27 )
      {
LABEL_35:
        while ( 1 )
        {
          v34 = v29;
          if ( !(_DWORD)v29 )
          {
            break;
          }
          v29 = (unsigned int)(v29 - 1);
          v5 += (unsigned int)v48[v29];
          v35 = PpmHeteroUtilityGreaterThanOrEqualThreshold(
                  v17,
                  (unsigned int)Base[v29],
                  v50[v29],
                  *((unsigned __int8 *)v44 + v29 + 179),
                  0);
          v17 = v42;
          if ( v35 )
          {
            if ( (unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v42, v5, 0LL, v36, 0) )
            {
              LODWORD(v29) = v34;
              break;
            }
            v17 = v42;
          }
        }
        v33 = (unsigned int)v29 < (unsigned int)v9;
      }
      else
      {
        v30 = v44;
        while ( (unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(
                                v17,
                                (unsigned int)Base[(unsigned int)v29],
                                v50[(unsigned int)v29],
                                *((unsigned __int8 *)v30 + (unsigned int)v29 + 307),
                                0) )
        {
          if ( !(unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v42, v5, 0LL, v31, 0) )
          {
            break;
          }
          v32 = (unsigned int)v48[(unsigned int)v29];
          LODWORD(v29) = v29 + 1;
          v5 -= v32;
          if ( (unsigned int)v29 >= v28 )
          {
            break;
          }
          v17 = v42;
        }
        v3 = v47;
        if ( (unsigned int)v29 <= (unsigned int)v9 )
        {
          v17 = v42;
          goto LABEL_35;
        }
        v33 = 2;
      }
      if ( *(char *)(v3 + 1188) == v33 )
      {
        v37 = *(_BYTE *)(v3 + 1186) + 1;
        v38 = v37;
        *(_BYTE *)(v3 + 1186) = v37;
      }
      else
      {
        v38 = 1;
        *(_BYTE *)(v3 + 1188) = v33;
        *(_BYTE *)(v3 + 1186) = 1;
        v2 = 4;
      }
      if ( PpmCheckCurrentPipelineId == 5 )
      {
        v2 |= 0x10u;
LABEL_51:
        *(_WORD *)(*(_QWORD *)(v3 + 1288) + 646LL) = (unsigned __int8)v29;
        goto LABEL_52;
      }
      if ( v33 == 2 )
      {
        if ( v38 >= *((unsigned __int8 *)v44 + 178) )
        {
          v2 |= 0x20u;
          goto LABEL_51;
        }
      }
      else if ( v33 == 1 && v38 >= *((unsigned __int8 *)v44 + 177) )
      {
        v2 |= 0x40u;
        goto LABEL_51;
      }
LABEL_52:
      v39 = PpmHeteroHgsParkingEnabled == 0;
      *(_BYTE *)(v3 + 1184) = *(_BYTE *)(v3 + 1184) & 0xF9 | 4;
      if ( !v39 )
      {
        v2 |= 0x80u;
        *(_WORD *)(*(_QWORD *)(v3 + 1288) + 648LL) = *(_WORD *)(*(_QWORD *)(v3 + 1288) + 646LL);
        *(_WORD *)(v3 + 1264) = *(_WORD *)(*(_QWORD *)(v3 + 1288) + 646LL);
      }
      LODWORD(v41) = v2 | 1;
      LOBYTE(v40) = v29;
      PpmEventTraceHeteroResponse(v3, (__int64)Base, v50, v42, v40, v41);
      v1 = v43;
      goto LABEL_55;
    }
LABEL_56:
    PpmParkCalculateUnparkCount();
    return 1;
  }
  PpmCheckComputeMultiClassHeteroResponse();
  return 1;
}
