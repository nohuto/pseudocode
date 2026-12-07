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

char __fastcall PpmCheckComputeHeteroResponse(__int64 a1)
{
  unsigned int v2; // ecx
  int v3; // esi
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // r14
  __int16 v7; // cx
  __int64 v8; // r12
  __int64 v9; // rdx
  __int64 v10; // r15
  size_t v11; // rbx
  __int64 Prcb; // rax
  unsigned int v13; // edx
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r10
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // rdx
  _QWORD *v22; // r8
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned int *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  unsigned __int8 v28; // cl
  unsigned int v29; // r13d
  __int64 v30; // rbx
  __int64 *v31; // rdi
  unsigned int v32; // r9d
  __int64 v33; // rax
  int v34; // ecx
  int v35; // r12d
  int v36; // eax
  unsigned int v37; // r9d
  unsigned __int8 v38; // al
  unsigned int v39; // edx
  bool v40; // zf
  __int64 v41; // [rsp+28h] [rbp-E0h]
  __int64 v42; // [rsp+30h] [rbp-D8h]
  __int64 v43; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+40h] [rbp-C8h]
  __int64 *v45; // [rsp+48h] [rbp-C0h]
  __int128 v46; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A8h]
  __int64 v48; // [rsp+68h] [rbp-A0h]
  _DWORD v49[64]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD Base[64]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v51[64]; // [rsp+278h] [rbp+170h] BYREF

  v46 = 0LL;
  v47 = 0LL;
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(a1) )
  {
    return PpmCheckComputeHeteroResponseEx();
  }
  v45 = &PpmCurrentProfile[61 * dword_140F0CECC + 5];
  if ( PpmHeteroPolicy != 4 )
  {
    goto LABEL_56;
  }
  if ( !PpmHeteroIsMultiClassParkingEnabled() )
  {
    v2 = 0;
    LODWORD(v44) = 0;
    if ( PpmParkNumNodes )
    {
      while ( 1 )
      {
        v3 = 0;
        v4 = PpmParkNodes + 1296LL * v2;
        v48 = v4;
        if ( !PpmHeteroHgsParkingEnabled || *(_WORD *)(*(_QWORD *)(v4 + 1288) + 640LL) || PpmHeteroPolicy )
        {
          break;
        }
LABEL_55:
        LODWORD(v44) = ++v2;
        if ( v2 >= PpmParkNumNodes )
        {
          goto LABEL_56;
        }
      }
      v5 = *(_QWORD *)(v4 + 1288);
      v6 = 0LL;
      v7 = *(_WORD *)(v4 + 4);
      v8 = 0LL;
      v9 = *(_QWORD *)(v4 + 16);
      LODWORD(v43) = 0;
      v10 = *(unsigned __int16 *)(v5 + 648);
      v11 = 0LL;
      LOWORD(v47) = v7;
      *((_QWORD *)&v46 + 1) = v9;
      *(_QWORD *)&v46 = 0LL;
      while ( !(unsigned int)KeEnumerateNextProcessor(&v43, (unsigned __int16 **)&v46) )
      {
        Prcb = KeGetPrcb(v43);
        v13 = *(_DWORD *)(Prcb + 35288);
        if ( PpmCheckCurrentPipelineId != 5 )
        {
          v13 -= *(_DWORD *)(Prcb + 35296);
        }
        Base[v11] = PpmHeteroUtilityToNormalizedUtility(Prcb + 35248, v13);
        v15 = PpmHeteroUtilityToNormalizedUtility(v14, *(_DWORD *)(v14 + 52));
        v8 += v16;
        v6 += v15;
        v49[v11] = v15;
        v11 = (unsigned int)(v11 + 1);
      }
      qsort(Base, v11, 4uLL, (int (__cdecl *)(const void *, const void *))PpmUtilityComparer);
      qsort(v49, v11, 4uLL, (int (__cdecl *)(const void *, const void *))PpmUtilityComparer);
      v17 = *(unsigned __int16 *)(v4 + 10);
      v18 = 0LL;
      v19 = *(_QWORD *)(v4 + 1128);
      v20 = 0LL;
      v43 = 0LL;
      if ( (_DWORD)v17 )
      {
        v21 = (unsigned int)v17;
        v22 = (_QWORD *)(v19 + 8 * v17);
        do
        {
          v20 += *v22 * v8;
          v23 = v21;
          v17 = (unsigned int)(v17 - 1);
          --v21;
          v51[v17] = v20;
          v24 = *v22-- * v23;
          v18 += v24;
        }
        while ( (_DWORD)v17 );
        v43 = v18;
      }
      if ( (_DWORD)v10 )
      {
        v25 = v49;
        v26 = v10;
        do
        {
          v27 = *v25++;
          v6 -= v27;
          --v26;
        }
        while ( v26 );
      }
      v28 = *(_BYTE *)(*(_QWORD *)(v4 + 1288) + 640LL);
      if ( PpmHeteroHgsParkingEnabled )
      {
        v28 = *(_BYTE *)(v4 + 10);
      }
      v29 = v28;
      LODWORD(v30) = v10;
      if ( (unsigned int)v10 >= v28 )
      {
LABEL_35:
        while ( 1 )
        {
          v35 = v30;
          if ( !(_DWORD)v30 )
          {
            break;
          }
          v30 = (unsigned int)(v30 - 1);
          v6 += (unsigned int)v49[v30];
          v36 = PpmHeteroUtilityGreaterThanOrEqualThreshold(
                  v18,
                  (unsigned int)Base[v30],
                  v51[v30],
                  *((unsigned __int8 *)v45 + v30 + 179),
                  0);
          v18 = v43;
          if ( v36 )
          {
            if ( (unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v43, v6, 0LL, v37, 0) )
            {
              LODWORD(v30) = v35;
              break;
            }
            v18 = v43;
          }
        }
        v34 = (unsigned int)v30 < (unsigned int)v10;
      }
      else
      {
        v31 = v45;
        while ( (unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(
                                v18,
                                (unsigned int)Base[(unsigned int)v30],
                                v51[(unsigned int)v30],
                                *((unsigned __int8 *)v31 + (unsigned int)v30 + 307),
                                0) )
        {
          if ( !(unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v43, v6, 0LL, v32, 0) )
          {
            break;
          }
          v33 = (unsigned int)v49[(unsigned int)v30];
          LODWORD(v30) = v30 + 1;
          v6 -= v33;
          if ( (unsigned int)v30 >= v29 )
          {
            break;
          }
          v18 = v43;
        }
        v4 = v48;
        if ( (unsigned int)v30 <= (unsigned int)v10 )
        {
          v18 = v43;
          goto LABEL_35;
        }
        v34 = 2;
      }
      if ( *(char *)(v4 + 1188) == v34 )
      {
        v38 = *(_BYTE *)(v4 + 1186) + 1;
        v39 = v38;
        *(_BYTE *)(v4 + 1186) = v38;
      }
      else
      {
        v39 = 1;
        *(_BYTE *)(v4 + 1188) = v34;
        *(_BYTE *)(v4 + 1186) = 1;
        v3 = 4;
      }
      if ( PpmCheckCurrentPipelineId == 5 )
      {
        v3 |= 0x10u;
LABEL_51:
        *(_WORD *)(*(_QWORD *)(v4 + 1288) + 646LL) = (unsigned __int8)v30;
        goto LABEL_52;
      }
      if ( v34 == 2 )
      {
        if ( v39 >= *((unsigned __int8 *)v45 + 178) )
        {
          v3 |= 0x20u;
          goto LABEL_51;
        }
      }
      else if ( v34 == 1 && v39 >= *((unsigned __int8 *)v45 + 177) )
      {
        v3 |= 0x40u;
        goto LABEL_51;
      }
LABEL_52:
      v40 = PpmHeteroHgsParkingEnabled == 0;
      *(_BYTE *)(v4 + 1184) = *(_BYTE *)(v4 + 1184) & 0xF9 | 4;
      if ( !v40 )
      {
        v3 |= 0x80u;
        *(_WORD *)(*(_QWORD *)(v4 + 1288) + 648LL) = *(_WORD *)(*(_QWORD *)(v4 + 1288) + 646LL);
        *(_WORD *)(v4 + 1264) = *(_WORD *)(*(_QWORD *)(v4 + 1288) + 646LL);
      }
      LODWORD(v42) = v3 | 1;
      LOBYTE(v41) = v30;
      PpmEventTraceHeteroResponse(v4, (__int64)Base, v51, v43, v41, v42);
      v2 = v44;
      goto LABEL_55;
    }
LABEL_56:
    PpmParkCalculateUnparkCount();
    return 1;
  }
  PpmCheckComputeMultiClassHeteroResponse();
  return 1;
}
