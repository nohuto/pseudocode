/*
 * XREFs of PpmCheckComputeHeteroResponseEx
 * Callers:
 *     PpmCheckComputeHeteroResponse
 * Callees:
 *     Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledDeviceUsageNoInline
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     PpmCheckComputeMultiClassHeteroResponseEx
 *     PpmEventTraceHeteroResponseEx
 *     PpmEventTraceHeteroResponseExV1
 *     PpmHeteroIsMultiClassParkingEnabled
 *     PpmHeteroUtilityGreaterThanOrEqualThreshold
 *     PpmHeteroUtilityToNormalizedUtility
 *     PpmParkCalculateUnparkCount
 *     qsort
 */

char __fastcall PpmCheckComputeHeteroResponseEx()
{
  __int64 v0; // r13
  _DWORD *v1; // r14
  unsigned __int64 v2; // r12
  unsigned int v3; // edi
  int v4; // ebp
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rsi
  size_t v8; // rbx
  unsigned __int8 v9; // al
  bool v10; // zf
  __int64 v11; // rax
  __int64 Prcb; // rax
  unsigned int v13; // edx
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v18; // r9
  _QWORD *v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int *v23; // rbx
  signed __int64 v24; // rsi
  __int64 v25; // r14
  unsigned __int16 v26; // r14
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // r9d
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned int v33; // r9d
  unsigned int v34; // ecx
  unsigned int v35; // ebx
  int v36; // ebx
  __int64 v37; // rbx
  int v38; // r12d
  int v39; // r15d
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v41; // r9d
  int v42; // r15d
  unsigned int v43; // ebx
  unsigned int v44; // ecx
  unsigned int v45; // r9d
  unsigned __int8 v46; // al
  unsigned int v47; // r14d
  __int16 v48; // bx
  int v49; // ebp
  __int64 v51; // [rsp+20h] [rbp-D8h]
  __int64 v52; // [rsp+28h] [rbp-D0h]
  __int64 v53; // [rsp+30h] [rbp-C8h]
  __int64 v54; // [rsp+38h] [rbp-C0h]
  __int64 v55; // [rsp+40h] [rbp-B8h]
  __int64 v56; // [rsp+48h] [rbp-B0h]
  _QWORD *v57; // [rsp+50h] [rbp-A8h]
  unsigned int *v58; // [rsp+58h] [rbp-A0h]
  unsigned int v59; // [rsp+60h] [rbp-98h]
  _DWORD *Base; // [rsp+68h] [rbp-90h]
  __int64 *v61; // [rsp+70h] [rbp-88h]
  unsigned __int64 v62; // [rsp+80h] [rbp-78h]
  unsigned int v63; // [rsp+88h] [rbp-70h]
  __int128 v64; // [rsp+90h] [rbp-68h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-58h]
  __int64 v66; // [rsp+A8h] [rbp-50h]
  unsigned int v67; // [rsp+100h] [rbp+8h] BYREF
  int v68; // [rsp+108h] [rbp+10h]
  unsigned int v69; // [rsp+110h] [rbp+18h]
  int v70; // [rsp+118h] [rbp+20h]

  v1 = PpmHeteroPerfCheckUtilities;
  v65 = 0LL;
  v64 = 0LL;
  v58 = (unsigned int *)PpmHeteroPerfCheckUtilities;
  v61 = &PpmCurrentProfile[61 * dword_140F0D06C + 5];
  v57 = (_QWORD *)qword_140F07288;
  Base = (_DWORD *)qword_140F07290;
  if ( PpmHeteroPolicy != 4 )
  {
    goto LABEL_125;
  }
  v2 = 0LL;
  if ( !PpmHeteroIsMultiClassParkingEnabled() )
  {
    v3 = 0;
    v59 = 0;
    if ( !PpmParkNumNodes )
    {
      goto LABEL_125;
    }
    while ( 1 )
    {
      v4 = 0;
      v5 = PpmParkNodes + 1296LL * v3;
      v66 = v5;
      if ( PpmHeteroHgsParkingEnabled && !*(_WORD *)(*(_QWORD *)(v5 + 1288) + 640LL) && !PpmHeteroPolicy )
      {
        goto LABEL_124;
      }
      LOBYTE(v0) = 0;
      v55 = 0LL;
      v6 = 0LL;
      v63 = 0;
      v62 = 0LL;
      LODWORD(v7) = *(unsigned __int16 *)(*(_QWORD *)(v5 + 1288) + 648LL);
      v69 = v7;
      v67 = 0;
      v8 = 0LL;
      v70 = v0;
      v68 = 0;
      if ( (unsigned int)Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledDeviceUsageNoInline()
        && PpmIsUnparkOnUnimportantUtilitySupported )
      {
        if ( ((PpmUnparkOnUnimportantUtilityVariant - 2) & 0xFFFFFFF9) != 0
          || (v9 = 1, PpmUnparkOnUnimportantUtilityVariant == 8) )
        {
          v9 = 0;
        }
        LODWORD(v0) = 0;
        v10 = *(_BYTE *)(v5 + 1200) == 0;
        v68 = *(unsigned __int8 *)(v5 + 1200);
        LODWORD(v7) = v69;
        if ( !v10 )
        {
          LODWORD(v0) = v9;
        }
        v70 = v0;
      }
      LOWORD(v65) = 0;
      v11 = *(_QWORD *)(v5 + 56);
      *(_QWORD *)&v64 = v5 + 48;
      *((_QWORD *)&v64 + 1) = v11;
      if ( !(unsigned int)KeEnumerateNextProcessor(&v67, (unsigned __int16 **)&v64) )
      {
        do
        {
          Prcb = KeGetPrcb(v67);
          v13 = *(_DWORD *)(Prcb + 35288);
          if ( PpmCheckCurrentPipelineId != 5 )
          {
            v13 -= *(_DWORD *)(Prcb + 35296);
          }
          v1[v8] = PpmHeteroUtilityToNormalizedUtility(Prcb + 35248, v13);
          v15 = PpmHeteroUtilityToNormalizedUtility(v14, *(_DWORD *)(v14 + 52));
          Base[v8] = v15;
          v6 += v15;
          v2 += (unsigned int)v1[v8];
          v8 = (unsigned int)(v8 + 1);
        }
        while ( !(unsigned int)KeEnumerateNextProcessor(&v67, (unsigned __int16 **)&v64) );
        LOBYTE(v0) = v70;
        v55 = v6;
        v62 = v2;
      }
      qsort(v1, v8, 4uLL, (int (__cdecl *)(const void *, const void *))PpmUtilityComparer);
      qsort(Base, v8, 4uLL, (int (__cdecl *)(const void *, const void *))PpmUtilityComparer);
      v16 = *(unsigned __int16 *)(v5 + 10);
      v17 = 0LL;
      v56 = 0LL;
      v18 = 0LL;
      if ( *(_WORD *)(v5 + 10) )
      {
        v19 = (_QWORD *)(*(_QWORD *)(v5 + 1128) + 8 * v16);
        v20 = *(unsigned __int16 *)(v5 + 10);
        do
        {
          v18 += *v19 * v2;
          v21 = v20;
          v16 = (unsigned int)(v16 - 1);
          --v20;
          v57[v16] = v18;
          v22 = *v19-- * v21;
          v17 += v22;
        }
        while ( (_DWORD)v16 );
        v56 = v17;
      }
      if ( (_DWORD)v7 )
      {
        v23 = v1;
        v24 = (char *)Base - (char *)v1;
        v25 = v69;
        do
        {
          v6 -= *(unsigned int *)((char *)v23 + v24);
          if ( (unsigned int)Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledDeviceUsageNoInline() )
          {
            v2 -= *v23;
          }
          ++v23;
          --v25;
        }
        while ( v25 );
        LODWORD(v7) = v69;
        v55 = v6;
        v62 = v2;
      }
      v26 = *(_WORD *)(*(_QWORD *)(v5 + 1288) + 640LL);
      LOWORD(v67) = v26;
      if ( PpmHeteroHgsParkingEnabled )
      {
        v26 = *(_WORD *)(v5 + 10);
        LOWORD(v67) = v26;
      }
      if ( (unsigned int)Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledDeviceUsageNoInline() )
      {
        v27 = v2;
        if ( !v2 )
        {
          v27 = 1LL;
        }
        v28 = 100 * v6 / v27;
        if ( (unsigned int)v28 > 0x64 )
        {
          LODWORD(v28) = 100;
        }
        v63 = v28;
      }
      if ( v69 < v26 )
      {
        while ( 1 )
        {
          v29 = 63LL;
          if ( (unsigned int)v7 < 0x3F )
          {
            v29 = (unsigned int)v7;
          }
          if ( !(unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(
                                v56,
                                v58[(unsigned int)v7],
                                v57[(unsigned int)v7],
                                *((unsigned __int8 *)v61 + v29 + 307),
                                0)
            || !(unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v56, v55, 0LL, v30, 0) )
          {
            break;
          }
          v31 = (unsigned int)Base[(unsigned int)v7];
          LODWORD(v7) = v7 + 1;
          v6 = v55 - v31;
          v55 -= v31;
          if ( (unsigned int)v7 >= v26 )
          {
            goto LABEL_47;
          }
        }
        v6 = v55;
LABEL_47:
        v5 = v66;
        v4 = 0;
        v26 = v67;
        v2 = v62;
        LOBYTE(v0) = v70;
      }
      if ( !(unsigned int)Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledDeviceUsageNoInline()
        || !PpmIsUnparkOnUnimportantUtilitySupported )
      {
        break;
      }
      v10 = (_BYTE)v0 == 0;
      LODWORD(v0) = v69;
      if ( !v10 || (_DWORD)v7 != v69 )
      {
        goto LABEL_67;
      }
      if ( (unsigned int)v7 >= v26 || v63 > PpmHeteroImportantUtilityLowDominanceCutoff || v2 < 0x3E8 )
      {
        v2 = 0LL;
      }
      else
      {
        v32 = 63LL;
        if ( (unsigned int)v7 < 0x3F )
        {
          v32 = (unsigned int)v7;
        }
        v33 = *((unsigned __int8 *)v61 + v32 + 307);
        if ( PpmUnparkOnUnimportantUtilityVariant == 1 || PpmUnparkOnUnimportantUtilityVariant == 2 )
        {
          v34 = 70 * v33;
        }
        else if ( (unsigned int)(PpmUnparkOnUnimportantUtilityVariant - 5) < 2 )
        {
          v34 = 30 * v33;
        }
        else
        {
          v34 = 50 * v33;
        }
        v2 = 0LL;
        v35 = v34 / 0x64;
        if ( (unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(
                             v56,
                             v58[(unsigned int)v7],
                             v57[(unsigned int)v7],
                             v33,
                             0)
          && (unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v56, v6, 0LL, v35, 0) )
        {
          ++v68;
          LODWORD(v7) = v7 + 1;
          ++*(_BYTE *)(v5 + 1201);
          goto LABEL_68;
        }
      }
LABEL_71:
      if ( !(_DWORD)v7 )
      {
        goto LABEL_96;
      }
      v0 = v55;
      while ( 1 )
      {
        v37 = 63LL;
        v38 = v7;
        v39 = v7;
        v7 = (unsigned int)(v7 - 1);
        v0 += (unsigned int)Base[v7];
        if ( (unsigned int)v7 < 0x3F )
        {
          v37 = (unsigned int)v7;
        }
        IsEnabledDeviceUsageNoInline = Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledDeviceUsageNoInline();
        v41 = *((unsigned __int8 *)v61 + v37 + 179);
        if ( !IsEnabledDeviceUsageNoInline )
        {
          break;
        }
        v42 = v68;
        v43 = *((unsigned __int8 *)v61 + v37 + 179);
        if ( v68 && PpmIsUnparkOnUnimportantUtilitySupported )
        {
          if ( PpmUnparkOnUnimportantUtilityVariant == 1 || PpmUnparkOnUnimportantUtilityVariant == 2 )
          {
            v44 = 70 * v41;
          }
          else if ( (unsigned int)(PpmUnparkOnUnimportantUtilityVariant - 5) < 2 )
          {
            v44 = 30 * v41;
          }
          else
          {
            v44 = 50 * v41;
          }
          v43 = v44 / 0x64;
        }
        if ( (unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v56, v58[v7], v57[v7], v41, 0)
          && (unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v56, v0, 0LL, v43, 0) )
        {
          LODWORD(v7) = v38;
          v2 = 0LL;
          goto LABEL_96;
        }
        v2 = 0LL;
        if ( v42 && PpmIsUnparkOnUnimportantUtilitySupported )
        {
          v68 = v42 - 1;
        }
LABEL_92:
        if ( !(_DWORD)v7 )
        {
          goto LABEL_96;
        }
      }
      v2 = 0LL;
      if ( !(unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v56, v58[v7], v57[v7], v41, 0)
        || !(unsigned int)PpmHeteroUtilityGreaterThanOrEqualThreshold(v56, v0, 0LL, v45, 0) )
      {
        goto LABEL_92;
      }
      LODWORD(v7) = v39;
LABEL_96:
      v36 = (unsigned int)v7 < v69;
LABEL_97:
      if ( *(char *)(v5 + 1188) == v36 )
      {
        v46 = *(_BYTE *)(v5 + 1186) + 1;
        v47 = v46;
        *(_BYTE *)(v5 + 1186) = v46;
      }
      else
      {
        *(_BYTE *)(v5 + 1188) = v36;
        v47 = 1;
        *(_BYTE *)(v5 + 1186) = 1;
        v4 = 4;
        if ( (unsigned int)Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledDeviceUsageNoInline()
          && v36 != 2
          && *(_BYTE *)(v5 + 1201)
          && PpmIsUnparkOnUnimportantUtilitySupported )
        {
          *(_BYTE *)(v5 + 1201) = 0;
          v4 = 2052;
        }
      }
      if ( PpmCheckCurrentPipelineId == 5 )
      {
        v4 |= 0x10u;
        *(_WORD *)(*(_QWORD *)(v5 + 1288) + 646LL) = v7;
        goto LABEL_106;
      }
      if ( v36 == 2 )
      {
        if ( v47 >= *((unsigned __int8 *)v61 + 178) )
        {
          v4 |= 0x20u;
          *(_WORD *)(*(_QWORD *)(v5 + 1288) + 646LL) = v7;
          if ( (unsigned int)Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( *(_BYTE *)(v5 + 1201) )
            {
              v48 = v68;
              if ( PpmIsUnparkOnUnimportantUtilitySupported )
              {
                ++*(_BYTE *)(v5 + 1200);
                v4 |= 0x200u;
                *(_BYTE *)(v5 + 1201) = 0;
              }
              goto LABEL_107;
            }
          }
        }
LABEL_106:
        v48 = v68;
        goto LABEL_107;
      }
      if ( v36 != 1 )
      {
        goto LABEL_106;
      }
      if ( v47 < *((unsigned __int8 *)v61 + 177) )
      {
        goto LABEL_106;
      }
      v4 |= 0x40u;
      *(_WORD *)(*(_QWORD *)(v5 + 1288) + 646LL) = v7;
      if ( !(unsigned int)Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledDeviceUsageNoInline()
        || !*(_BYTE *)(v5 + 1200) )
      {
        goto LABEL_106;
      }
      v48 = v68;
      if ( PpmIsUnparkOnUnimportantUtilitySupported )
      {
        *(_BYTE *)(v5 + 1200) = v68;
        v4 |= 0x400u;
      }
LABEL_107:
      v10 = PpmHeteroHgsParkingEnabled == 0;
      *(_BYTE *)(v5 + 1184) = *(_BYTE *)(v5 + 1184) & 0xF9 | 4;
      if ( !v10 )
      {
        v4 |= 0x80u;
        *(_WORD *)(*(_QWORD *)(v5 + 1288) + 648LL) = *(_WORD *)(*(_QWORD *)(v5 + 1288) + 646LL);
        *(_WORD *)(v5 + 1264) = *(_WORD *)(*(_QWORD *)(v5 + 1288) + 646LL);
      }
      v49 = v4 | 1;
      v1 = v58;
      if ( (unsigned int)Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledDeviceUsageNoInline() )
      {
        LOWORD(v54) = v48;
        LODWORD(v53) = v63;
        LODWORD(v52) = v49;
        LOWORD(v51) = v7;
        PpmEventTraceHeteroResponseExV1(v5, (ULONGLONG)v58, v57, v56, v51, v52, v53, v54);
      }
      else
      {
        LODWORD(v52) = v49;
        LOWORD(v51) = v7;
        PpmEventTraceHeteroResponseEx(v5, (ULONGLONG)v58, v57, v56, v51, v52);
      }
LABEL_124:
      v3 = ++v59;
      if ( v59 >= PpmParkNumNodes )
      {
LABEL_125:
        PpmParkCalculateUnparkCount();
        return 1;
      }
    }
    LODWORD(v0) = v69;
LABEL_67:
    v2 = 0LL;
LABEL_68:
    if ( (unsigned int)v7 > (unsigned int)v0 )
    {
      v36 = 2;
      goto LABEL_97;
    }
    goto LABEL_71;
  }
  PpmCheckComputeMultiClassHeteroResponseEx();
  return 1;
}
