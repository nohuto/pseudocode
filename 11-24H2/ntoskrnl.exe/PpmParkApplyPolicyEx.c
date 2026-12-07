/*
 * XREFs of PpmParkApplyPolicyEx
 * Callers:
 *     PpmParkApplyPolicy
 * Callees:
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeGetPrcb
 *     KeUpdateSoftParkRankList
 *     memset_0
 *     PpmConfigureRestrictionPolicy
 *     PpmConvertTime
 *     PpmEventParkNodeCapChangeEx
 *     PpmEventParkNodeParkHintChangedEx
 *     PpmEventSoftParkLatencyUpdate
 *     PpmEventSoftParkRankListChanged
 *     PpmHeteroHgsCheckContainmentDecision
 *     PpmParkEvalualteSmtUnparkPolicy
 */

void *PpmParkApplyPolicyEx()
{
  void *result; // rax
  __int64 *v1; // r15
  unsigned __int16 v2; // r12
  unsigned int v3; // ebx
  int v4; // edi
  int v5; // r14d
  unsigned int v6; // r13d
  unsigned __int16 v7; // cx
  unsigned __int16 Count; // si
  unsigned __int16 v9; // dx
  __int64 v10; // rbx
  int v11; // r8d
  int v12; // edi
  unsigned __int16 v13; // dx
  __int16 v14; // r13
  unsigned __int16 v15; // di
  unsigned int v16; // r15d
  __int64 *v17; // r8
  unsigned __int16 *v18; // rsi
  int v19; // edx
  unsigned __int8 v20; // r10
  int v21; // eax
  unsigned __int16 v22; // r14
  unsigned __int16 v23; // di
  _WORD *v24; // r12
  unsigned __int16 *v25; // rdx
  unsigned __int64 v26; // r12
  unsigned __int16 v27; // r13
  unsigned int v28; // ecx
  unsigned __int64 v29; // rdx
  __int64 Prcb; // rax
  unsigned __int16 v31; // r8
  $B38C3B1372D6E954799962D5DD404846 *v32; // r9
  unsigned __int16 i; // dx
  __int64 v34; // rdx
  __int16 v35; // cx
  __int64 v36; // rax
  __int16 v37; // cx
  __int16 v38; // cx
  unsigned int j; // edx
  __int64 v40; // rax
  unsigned int v41; // edx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int16 v44; // ax
  __int16 v45; // ax
  unsigned __int16 k; // dx
  __int64 v47; // rcx
  unsigned __int16 v48; // r8
  unsigned __int16 v49; // ax
  unsigned __int16 v50; // dx
  __int64 v51; // rcx
  unsigned __int16 v52; // r8
  unsigned __int16 v53; // ax
  unsigned __int16 v54; // di
  _WORD *v55; // rbx
  __int16 *v56; // rsi
  int v57; // r8d
  _WORD *v58; // r14
  __int16 v59; // cx
  __int16 v60; // ax
  char v61; // dl
  unsigned int v62; // ebx
  void *v63; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  char v65; // [rsp+28h] [rbp-E0h]
  __int16 v66; // [rsp+2Ah] [rbp-DEh]
  unsigned __int16 v67; // [rsp+2Ch] [rbp-DCh]
  unsigned __int16 v68; // [rsp+30h] [rbp-D8h]
  int v69; // [rsp+34h] [rbp-D4h]
  int v70; // [rsp+38h] [rbp-D0h]
  unsigned int v71; // [rsp+3Ch] [rbp-CCh]
  __int64 *v72; // [rsp+40h] [rbp-C8h]
  unsigned int v73; // [rsp+48h] [rbp-C0h]
  __int16 v74; // [rsp+4Ch] [rbp-BCh]
  __int64 v75; // [rsp+68h] [rbp-A0h]
  struct _KAFFINITY_EX v76; // [rsp+78h] [rbp-90h] BYREF
  struct _KAFFINITY_EX v77; // [rsp+188h] [rbp+80h] BYREF

  memset_0(&v76.8, 0, sizeof(v76.8));
  result = memset_0(&v77.8, 0, sizeof(v77.8));
  if ( PpmParkNodes )
  {
    v1 = &PpmCurrentProfile[61 * dword_140F0D06C + 5];
    v72 = v1;
    PpmParkEvalualteSmtUnparkPolicy(*((_BYTE *)v1 + 458));
    v65 = 0;
    v2 = 64;
    if ( !*(_QWORD *)(KeGetPrcb(0) + 35248) )
    {
      if ( (unsigned int)PpmParkInitialClass1UnParkCount <= 0x40 )
      {
        v2 = PpmParkInitialClass1UnParkCount;
      }
      v65 = 1;
    }
    v3 = PpmParkNumNodes;
    v4 = PpmParkLpiCap;
    v5 = PpmParkThermalCap;
    v68 = v2;
    *(_QWORD *)&v76.Count = 2097153LL;
    v73 = PpmParkLpiCap / (unsigned int)PpmParkNumNodes
        - PpmParkLpiCap / (unsigned int)PpmParkNumNodes % (unsigned __int16)PpmParkGranularity;
    v6 = PpmParkThermalCap / (unsigned int)PpmParkNumNodes
       - PpmParkThermalCap / (unsigned int)PpmParkNumNodes % (unsigned __int16)PpmParkGranularity;
    v74 = v6;
    memset_0(&v76.8, 0, sizeof(v76.8));
    *(_QWORD *)&v77.Count = 2097153LL;
    memset_0(&v77.8, 0, sizeof(v77.8));
    v7 = 0;
    v67 = 0;
    if ( v3 )
    {
      Count = v77.Count;
      do
      {
        v9 = v73;
        v10 = PpmParkNodes + 1296LL * v7;
        v75 = v10;
        v11 = *(unsigned __int16 *)(v10 + 10);
        if ( (unsigned __int16)v73 > v11 - (unsigned __int16)PpmParkGranularity )
        {
          v9 = v11 - PpmParkGranularity;
        }
        *(_WORD *)(v10 + 1168) = v9;
        v12 = v4 - v9;
        v13 = v6;
        v69 = v12;
        if ( (unsigned __int16)v6 > v11 - (unsigned __int16)PpmParkGranularity )
        {
          v13 = v11 - PpmParkGranularity;
        }
        *(_WORD *)(v10 + 1172) = v13;
        v70 = v5 - v13;
        v14 = 0;
        v66 = 0;
        memset_0(&v76.8, 0, 8LL * v76.Count);
        v15 = 1;
        v76.Count = 1;
        memset_0(&v77.8, 0, 8LL * Count);
        Count = 1;
        v77.Count = 1;
        v16 = 0;
        if ( !*(_BYTE *)(v10 + 12) )
        {
          goto LABEL_40;
        }
        v17 = v72;
        do
        {
          v18 = (unsigned __int16 *)(*(_QWORD *)(v10 + 1288) + 640LL * v16);
          v20 = *((_BYTE *)v17 + (v16 != 0) + 156);
          if ( v65 && v16 )
          {
            v20 = 0;
          }
          v21 = *v18;
          if ( (_WORD)v21 )
          {
            v19 = *((unsigned __int8 *)v17 + (v16 != 0) + 158);
            v22 = (v21 - (unsigned __int16)((v21 * v19 + 50) / 0x64u)) % (unsigned __int16)PpmParkGranularity
                + (v21 * v19 + 50) / 0x64u;
            v23 = (v21 - (unsigned __int16)((v21 * (unsigned int)v20 + 50) / 0x64))
                % (unsigned __int16)PpmParkGranularity
                + (v21 * (unsigned int)v20 + 50) / 0x64;
            if ( v16 && v22 >= v2 )
            {
              v22 = v2;
            }
            if ( v23 && (unsigned __int16)PpmParkGranularity > v23 )
            {
              v23 = PpmParkGranularity;
            }
            v24 = v18 + 152;
            if ( v22 < v23 )
            {
              v22 = v23;
            }
            KiOrAffinityEx(&v77, (struct _KAFFINITY_EX *)(v18 + 152), &v77, v77.Size);
            memset_0(v18 + 156, 0, 8LL * (unsigned __int16)*v24);
            v25 = v18 + 20;
            *v24 = 1;
            v26 = *((_QWORD *)v18 + 6);
            v27 = 0;
LABEL_28:
            if ( v25 )
            {
              v28 = *v25;
            }
            else
            {
              v28 = v27 + 1;
            }
            while ( 1 )
            {
              if ( v26 )
              {
                _BitScanForward64(&v29, v26);
                v26 &= ~(1LL << v29);
                v71 = *((_DWORD *)qword_140F23818 + 64 * v27 + (unsigned __int8)v29);
                Prcb = KeGetPrcb(v71);
                v25 = v18 + 20;
                if ( *(_BYTE *)(Prcb + 35404) )
                {
                  KeAddProcessorAffinityEx(v18 + 152, v71);
                  v25 = v18 + 20;
                }
                goto LABEL_28;
              }
              if ( ++v27 >= v28 )
              {
                break;
              }
              v26 = *(_QWORD *)&v25[4 * v27 + 4];
            }
            KiOrAffinityEx(&v76, (struct _KAFFINITY_EX *)(v18 + 152), &v76, v76.Size);
            v10 = v75;
            v14 = v23 + v66;
            v17 = v72;
            v18[2] = v22;
            v66 += v23;
            v18[1] = v23;
          }
          ++v16;
          v2 = v68;
        }
        while ( v16 < *(unsigned __int8 *)(v10 + 12) );
        Count = v77.Count;
        v15 = v76.Count;
        if ( v77.Count < v76.Count )
        {
          v31 = v77.Count;
          v32 = &v76.8;
        }
        else
        {
LABEL_40:
          v31 = v15;
          v32 = &v77.8;
          v15 = Count;
        }
        for ( i = 0; i < v31; ++i )
        {
          if ( v77.Bitmap[i] != v76.Bitmap[i] )
          {
LABEL_48:
            PpmEventParkNodeParkHintChangedEx((_WORD *)(v10 + 48), &v76);
            goto LABEL_49;
          }
        }
        while ( i < v15 )
        {
          if ( v32->Bitmap[i] )
          {
            goto LABEL_48;
          }
          ++i;
        }
LABEL_49:
        if ( !v14 )
        {
          v34 = *(_QWORD *)(v10 + 1288);
          *(_WORD *)(v34 + 2) = PpmParkGranularity;
          v35 = PpmParkGranularity;
          if ( (unsigned __int16)PpmParkGranularity <= *(_WORD *)(v34 + 4) )
          {
            v35 = *(_WORD *)(v34 + 4);
          }
          *(_WORD *)(v34 + 4) = v35;
        }
        if ( PpmHeteroPolicy == 2 )
        {
          *(_BYTE *)(v10 + 1184) |= 4u;
          v36 = *(_QWORD *)(v10 + 1288);
          v37 = *(_WORD *)(v36 + 2);
          if ( (unsigned __int16)v37 <= 1u )
          {
            v37 = 1;
          }
          *(_WORD *)(v36 + 2) = v37;
          v38 = *(_WORD *)(v36 + 4);
          if ( (unsigned __int16)v38 <= 1u )
          {
            v38 = 1;
          }
          *(_WORD *)(v36 + 4) = v38;
          for ( j = 1; j < *(unsigned __int8 *)(v10 + 12); *(_QWORD *)(*(_QWORD *)(v10 + 1288) + 640 * v40 + 2) = 0LL )
          {
            v40 = j++;
          }
        }
        else if ( PpmHeteroPolicy == 3 && *(_BYTE *)(v10 + 1185) )
        {
          *(_BYTE *)(v10 + 1184) |= 2u;
          v41 = 0;
          if ( *(_BYTE *)(v10 + 12) > 1u )
          {
            do
            {
              v42 = v41++;
              *(_QWORD *)(*(_QWORD *)(v10 + 1288) + 640 * v42 + 2) = 0LL;
            }
            while ( v41 + 1 < *(unsigned __int8 *)(v10 + 12) );
          }
          v43 = *(_QWORD *)(v10 + 1288) + 640LL * v41;
          v44 = *(_WORD *)(v43 + 2);
          if ( (unsigned __int16)v44 <= 1u )
          {
            v44 = 1;
          }
          *(_WORD *)(v43 + 2) = v44;
          v45 = *(_WORD *)(v43 + 4);
          if ( (unsigned __int16)v45 <= 1u )
          {
            v45 = 1;
          }
          *(_WORD *)(v43 + 4) = v45;
        }
        PpmConfigureRestrictionPolicy(v10);
        v3 = PpmParkNumNodes;
        v7 = v67 + 1;
        v2 = v68;
        v4 = v69;
        v5 = v70;
        LOWORD(v6) = v74;
        ++v67;
      }
      while ( v67 < (unsigned int)PpmParkNumNodes );
      v1 = v72;
    }
    while ( v4 )
    {
      for ( k = 0; k < v3; ++k )
      {
        if ( !v4 )
        {
          goto LABEL_86;
        }
        v47 = PpmParkNodes + 1296LL * k;
        v48 = *(_WORD *)(v47 + 10);
        if ( v48 )
        {
          v49 = *(_WORD *)(v47 + 1168) + PpmParkGranularity;
          if ( v49 < v48 )
          {
            *(_WORD *)(v47 + 1168) = v49;
            v4 -= (unsigned __int16)PpmParkGranularity;
          }
        }
      }
    }
LABEL_86:
    while ( v5 )
    {
      v50 = 0;
      if ( v3 )
      {
        while ( v5 )
        {
          v51 = PpmParkNodes + 1296LL * v50;
          v52 = *(_WORD *)(v51 + 10);
          if ( v52 )
          {
            v53 = PpmParkGranularity + *(_WORD *)(v51 + 1172);
            if ( v53 < v52 )
            {
              *(_WORD *)(v51 + 1172) = v53;
              v5 -= (unsigned __int16)PpmParkGranularity;
            }
          }
          if ( ++v50 >= v3 )
          {
            goto LABEL_86;
          }
        }
        break;
      }
    }
    v54 = 0;
    if ( v3 )
    {
      do
      {
        v55 = (_WORD *)(PpmParkNodes + 1296LL * v54);
        v56 = v55 + 586;
        v57 = (unsigned __int16)v55[584];
        v58 = v55 + 587;
        if ( (unsigned __int16)v55[585] != (unsigned __int16)v55[5] - v57
          || (unsigned __int16)*v58 != (unsigned __int16)v55[5] - (unsigned __int16)*v56 )
        {
          PpmEventParkNodeCapChangeEx(v54, v55 + 24, v57, *v56);
          v59 = v55[5];
          v60 = v59 - v55[584];
          *v58 = v59 - *v56;
          v55[585] = v60;
        }
        ++v54;
      }
      while ( v54 < (unsigned int)PpmParkNumNodes );
      v1 = v72;
    }
    v61 = 0;
    v62 = *((_DWORD *)v1 + 40);
    if ( PpmPerfMaxOverrideEnabled && PpmHighPerfSoftParkLatencyUs && (!v62 || PpmHighPerfSoftParkLatencyUs < v62) )
    {
      v62 = PpmHighPerfSoftParkLatencyUs;
      v61 = 1;
    }
    PpmEventSoftParkLatencyUpdate(0, v61, v62);
    if ( v62 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      PpmParkSoftParkingEnabled = 1;
      KeSoftParkedQueueThreshold = PpmConvertTime(1000000LL * CurrentPrcb->MHz, 0xF4240uLL, v62);
    }
    else
    {
      PpmParkSoftParkingEnabled = 0;
      KeSoftParkedQueueThreshold = 0;
      if ( PpmParkNewSoftParkRankList )
      {
        v63 = PpmParkOldSoftParkRankList;
        if ( PpmParkOldSoftParkRankList )
        {
          memset_0(PpmParkNewSoftParkRankList, 255, 4LL * (unsigned int)KeMaximumProcessors);
          memset_0(v63, 255, 4LL * (unsigned int)KeMaximumProcessors);
          KeUpdateSoftParkRankList();
          PpmEventSoftParkRankListChanged();
        }
      }
    }
    return (void *)PpmHeteroHgsCheckContainmentDecision();
  }
  else
  {
    KeSoftParkedQueueThreshold = 0;
  }
  return result;
}
