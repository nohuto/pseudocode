/*
 * XREFs of PpmParkApplyPolicy
 * Callers:
 *     PopPowerRequestCallbackPerfBoostRequired
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmParkRegisterParking
 *     PpmParkRegisterParkingEx
 *     PpmParkSetLpiCap
 *     PpmReapplyPerfPolicy
 *     PpmRegisterPerfStates
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeUpdateSoftParkRankList
 *     memset_0
 *     PpmConfigureRestrictionPolicy
 *     PpmConvertTime
 *     PpmEventParkNodeCapChange
 *     PpmEventParkNodeParkHintChanged
 *     PpmEventSoftParkLatencyUpdate
 *     PpmEventSoftParkRankListChanged
 *     PpmHeteroHgsCheckContainmentDecision
 *     PpmParkApplyPolicyEx
 *     PpmParkEvalualteSmtUnparkPolicy
 */

void *PpmParkApplyPolicy()
{
  void *result; // rax
  __int64 *v1; // rsi
  unsigned __int8 v2; // r12
  char v3; // cl
  unsigned int v4; // r8d
  int v5; // r14d
  int v6; // r15d
  unsigned int v7; // r9d
  unsigned __int16 v8; // cx
  unsigned int v9; // r10d
  unsigned __int8 v10; // dl
  __int64 v11; // rbx
  int v12; // r8d
  unsigned __int8 v13; // cl
  __int64 v14; // rdx
  char v15; // r13
  __int64 v16; // r8
  unsigned int v17; // ebp
  char v18; // r15
  unsigned __int8 *v19; // rdi
  int v20; // r11d
  unsigned __int8 v21; // r10
  int v22; // eax
  unsigned __int8 v23; // r11
  unsigned __int8 v24; // si
  unsigned __int8 v25; // cl
  unsigned __int8 v26; // al
  unsigned __int8 v27; // cl
  __int64 v28; // r13
  __int16 v29; // ax
  __int64 Prcb; // rax
  __int16 v31; // ax
  __int16 v32; // cx
  __int64 v33; // rdx
  unsigned __int16 v34; // ax
  bool v35; // cc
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
  unsigned __int16 v48; // r9
  unsigned __int16 v49; // dx
  __int64 v50; // rcx
  unsigned __int16 v51; // r9
  unsigned __int16 v52; // si
  __int64 v53; // rbx
  char *v54; // rdi
  _WORD *v55; // r14
  __int16 v56; // cx
  __int16 v57; // ax
  char v58; // dl
  unsigned int v59; // ebx
  void *v60; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int8 v62; // [rsp+20h] [rbp-98h]
  int v63; // [rsp+28h] [rbp-90h]
  char i; // [rsp+2Ch] [rbp-8Ch]
  char v65; // [rsp+30h] [rbp-88h]
  __int64 v66; // [rsp+38h] [rbp-80h]
  __int64 v67; // [rsp+40h] [rbp-78h]
  __int64 *v68; // [rsp+48h] [rbp-70h]
  __int128 v69; // [rsp+50h] [rbp-68h] BYREF
  __int64 v70; // [rsp+60h] [rbp-58h]
  char v71; // [rsp+C0h] [rbp+8h]
  char v72; // [rsp+C8h] [rbp+10h]
  unsigned __int16 v73; // [rsp+D0h] [rbp+18h]
  unsigned int v74; // [rsp+D8h] [rbp+20h] BYREF

  v69 = 0LL;
  v74 = 0;
  v70 = 0LL;
  result = (void *)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    return PpmParkApplyPolicyEx();
  }
  if ( PpmParkNodes )
  {
    v1 = &PpmCurrentProfile[61 * dword_140F0D06C + 5];
    v68 = v1;
    PpmParkEvalualteSmtUnparkPolicy(*((_BYTE *)v1 + 458));
    v71 = 0;
    v2 = 64;
    if ( !*(_QWORD *)(KeGetPrcb(0) + 35248) )
    {
      v3 = PpmParkInitialClass1UnParkCount;
      if ( (unsigned int)PpmParkInitialClass1UnParkCount > 0x40 )
      {
        v3 = 64;
      }
      v71 = 1;
      v2 = v3;
    }
    v4 = PpmParkNumNodes;
    v5 = PpmParkLpiCap;
    v6 = PpmParkThermalCap;
    v7 = PpmParkLpiCap / (unsigned int)PpmParkNumNodes
       - PpmParkLpiCap / (unsigned int)PpmParkNumNodes % (unsigned __int16)PpmParkGranularity;
    v65 = v7;
    v8 = 0;
    v9 = PpmParkThermalCap / (unsigned int)PpmParkNumNodes
       - PpmParkThermalCap / (unsigned int)PpmParkNumNodes % (unsigned __int16)PpmParkGranularity;
    v73 = 0;
    for ( i = v9; v73 < (unsigned int)PpmParkNumNodes; ++v73 )
    {
      v10 = v7;
      v11 = PpmParkNodes + 1296LL * v8;
      v12 = *(unsigned __int16 *)(v11 + 10);
      if ( (unsigned __int8)v7 > v12 - (unsigned __int16)PpmParkGranularity )
      {
        v10 = *(_BYTE *)(v11 + 10) - PpmParkGranularity;
      }
      v5 -= v10;
      v13 = v9;
      *(_WORD *)(v11 + 1168) = v10;
      if ( (unsigned __int8)v9 > v12 - (unsigned __int16)PpmParkGranularity )
      {
        v13 = *(_BYTE *)(v11 + 10) - PpmParkGranularity;
      }
      v14 = 0LL;
      v6 -= v13;
      v72 = 0;
      v15 = 0;
      v16 = 0LL;
      *(_WORD *)(v11 + 1172) = v13;
      v17 = 0;
      v63 = v6;
      v66 = 0LL;
      v67 = 0LL;
      if ( !*(_BYTE *)(v11 + 12) )
      {
        goto LABEL_39;
      }
      v18 = v71;
      do
      {
        v19 = (unsigned __int8 *)(*(_QWORD *)(v11 + 1288) + 640LL * v17);
        v21 = *((_BYTE *)v1 + (v17 != 0) + 156);
        if ( v18 && v17 )
        {
          v21 = 0;
        }
        v22 = *v19;
        if ( (_BYTE)v22 )
        {
          v20 = *((unsigned __int8 *)v1 + (v17 != 0) + 158);
          v23 = (v22 - (unsigned __int8)((v22 * v20 + 50) / 0x64u)) % (unsigned __int16)PpmParkGranularity
              + (v22 * v20 + 50) / 0x64u;
          v24 = (v22 - (unsigned __int8)((v22 * (unsigned int)v21 + 50) / 0x64)) % (unsigned __int16)PpmParkGranularity
              + (v22 * (unsigned int)v21 + 50) / 0x64;
          if ( v17 )
          {
            v25 = v23;
            if ( v23 >= v2 )
            {
              v25 = v2;
            }
            v23 = v25;
          }
          if ( v24 )
          {
            v26 = (v22 - (unsigned __int8)((v22 * (unsigned int)v21 + 50) / 0x64))
                % (unsigned __int16)PpmParkGranularity
                + (v22 * (unsigned int)v21 + 50) / 0x64;
            if ( (unsigned __int8)PpmParkGranularity > v24 )
            {
              v26 = PpmParkGranularity;
            }
            v24 = v26;
          }
          v27 = v23;
          v28 = 0LL;
          *(_QWORD *)&v69 = 0LL;
          if ( v23 < v24 )
          {
            v27 = v24;
          }
          v29 = *(_WORD *)(v11 + 4);
          v62 = v27;
          *((_QWORD *)&v69 + 1) = *((_QWORD *)v19 + 3);
          LOWORD(v70) = v29;
          if ( !(unsigned int)KeEnumerateNextProcessor(&v74, (unsigned __int16 **)&v69) )
          {
            do
            {
              Prcb = KeGetPrcb(v74);
              if ( *(_BYTE *)(Prcb + 35404) )
              {
                v28 |= *(_QWORD *)(Prcb + 200);
              }
            }
            while ( !(unsigned int)KeEnumerateNextProcessor(&v74, (unsigned __int16 **)&v69) );
            v18 = v71;
          }
          v16 = *((_QWORD *)v19 + 4) | v66;
          v14 = v28 | v67;
          *((_QWORD *)v19 + 4) = v28;
          v15 = v24 + v72;
          *((_WORD *)v19 + 2) = v62;
          v31 = v24;
          v1 = v68;
          v72 = v15;
          v66 = v16;
          v67 = v14;
          *((_WORD *)v19 + 1) = v31;
        }
        ++v17;
      }
      while ( v17 < *(unsigned __int8 *)(v11 + 12) );
      v6 = v63;
      if ( v16 != v14 )
      {
        PpmEventParkNodeParkHintChanged(*(_WORD *)(v11 + 4), *(_QWORD *)(v11 + 16), v14);
      }
      if ( !v15 )
      {
LABEL_39:
        v32 = PpmParkGranularity;
        v33 = *(_QWORD *)(v11 + 1288);
        v34 = *(_WORD *)(v33 + 4);
        v35 = (unsigned __int16)PpmParkGranularity <= v34;
        *(_WORD *)(v33 + 2) = PpmParkGranularity;
        if ( v35 )
        {
          v32 = v34;
        }
        *(_WORD *)(v33 + 4) = v32;
      }
      if ( PpmHeteroPolicy == 2 )
      {
        *(_BYTE *)(v11 + 1184) |= 4u;
        v36 = *(_QWORD *)(v11 + 1288);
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
        for ( j = 1; j < *(unsigned __int8 *)(v11 + 12); *(_QWORD *)(*(_QWORD *)(v11 + 1288) + 640 * v40 + 2) = 0LL )
        {
          v40 = j++;
        }
      }
      else if ( PpmHeteroPolicy == 3 && *(_BYTE *)(v11 + 1185) )
      {
        *(_BYTE *)(v11 + 1184) |= 2u;
        v41 = 0;
        if ( *(_BYTE *)(v11 + 12) > 1u )
        {
          do
          {
            v42 = v41++;
            *(_QWORD *)(*(_QWORD *)(v11 + 1288) + 640 * v42 + 2) = 0LL;
          }
          while ( v41 + 1 < *(unsigned __int8 *)(v11 + 12) );
        }
        v43 = *(_QWORD *)(v11 + 1288) + 640LL * v41;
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
      PpmConfigureRestrictionPolicy(v11);
      v4 = PpmParkNumNodes;
      v8 = v73 + 1;
      LOBYTE(v9) = i;
      LOBYTE(v7) = v65;
    }
    while ( v5 )
    {
      for ( k = 0; k < v4; ++k )
      {
        if ( !v5 )
        {
          goto LABEL_75;
        }
        v47 = PpmParkNodes + 1296LL * k;
        v48 = *(_WORD *)(v47 + 10);
        if ( v48 && (unsigned __int8)(PpmParkGranularity + *(_BYTE *)(v47 + 1168)) < v48 )
        {
          *(_WORD *)(v47 + 1168) += PpmParkGranularity;
          v5 -= (unsigned __int16)PpmParkGranularity;
        }
      }
    }
LABEL_75:
    while ( v6 )
    {
      v49 = 0;
      if ( v4 )
      {
        while ( v6 )
        {
          v50 = PpmParkNodes + 1296LL * v49;
          v51 = *(_WORD *)(v50 + 10);
          if ( v51 && (unsigned __int8)(PpmParkGranularity + *(_BYTE *)(v50 + 1172)) < v51 )
          {
            *(_WORD *)(v50 + 1172) += PpmParkGranularity;
            v6 -= (unsigned __int16)PpmParkGranularity;
          }
          if ( ++v49 >= v4 )
          {
            goto LABEL_75;
          }
        }
        break;
      }
    }
    v52 = 0;
    if ( v4 )
    {
      do
      {
        v53 = PpmParkNodes + 1296LL * v52;
        v54 = (char *)(v53 + 1172);
        v55 = (_WORD *)(v53 + 1174);
        if ( *(unsigned __int16 *)(v53 + 1170) != *(unsigned __int16 *)(v53 + 10) - *(unsigned __int16 *)(v53 + 1168)
          || (unsigned __int16)*v55 != *(unsigned __int16 *)(v53 + 10) - *(unsigned __int16 *)v54 )
        {
          PpmEventParkNodeCapChange(*(_WORD *)(v53 + 4), *(_QWORD *)(v53 + 16), *(_BYTE *)(v53 + 1168), *v54);
          v56 = *(_WORD *)(v53 + 10);
          v57 = v56 - *(_WORD *)(v53 + 1168);
          *v55 = v56 - *(_WORD *)v54;
          *(_WORD *)(v53 + 1170) = v57;
        }
        ++v52;
      }
      while ( v52 < (unsigned int)PpmParkNumNodes );
    }
    v58 = 0;
    v59 = *((_DWORD *)v68 + 40);
    if ( PpmPerfMaxOverrideEnabled && PpmHighPerfSoftParkLatencyUs && (!v59 || PpmHighPerfSoftParkLatencyUs < v59) )
    {
      v58 = 1;
      v59 = PpmHighPerfSoftParkLatencyUs;
    }
    PpmEventSoftParkLatencyUpdate(0, v58, v59);
    if ( v59 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      PpmParkSoftParkingEnabled = 1;
      KeSoftParkedQueueThreshold = PpmConvertTime(1000000LL * CurrentPrcb->MHz, 0xF4240uLL, v59);
    }
    else
    {
      PpmParkSoftParkingEnabled = 0;
      KeSoftParkedQueueThreshold = 0;
      if ( PpmParkNewSoftParkRankList )
      {
        v60 = PpmParkOldSoftParkRankList;
        if ( PpmParkOldSoftParkRankList )
        {
          memset_0(PpmParkNewSoftParkRankList, 255, 4LL * (unsigned int)KeMaximumProcessors);
          memset_0(v60, 255, 4LL * (unsigned int)KeMaximumProcessors);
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
