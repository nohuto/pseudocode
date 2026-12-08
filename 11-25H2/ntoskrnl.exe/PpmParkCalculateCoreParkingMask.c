/*
 * XREFs of PpmParkCalculateCoreParkingMask
 * Callers:
 *     <none>
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     KeCpuSetQueryUnparkRecommendation
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset_0
 *     PpmEventLPICoreParking
 *     PpmEventTraceSoftCoreParkingSelection
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmParkComputeDiff
 *     PpmParkComputeUnparkMask
 *     PpmParkFindOverUtilizedProcessors
 */

char PpmParkCalculateCoreParkingMask()
{
  unsigned __int64 v0; // r12
  unsigned int v2; // edx
  unsigned int v3; // r14d
  __int64 v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // r15d
  unsigned int v7; // eax
  unsigned __int64 v8; // rax
  unsigned int v9; // ebx
  _WORD *v10; // rsi
  unsigned __int16 *v11; // rbx
  __int64 v12; // r14
  __int64 v13; // r13
  unsigned __int64 v14; // r13
  unsigned int v15; // r14d
  unsigned int v16; // ecx
  bool v17; // cc
  unsigned int v18; // r15d
  __int64 Prcb; // rax
  __int16 v20; // dx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int8 v24; // al
  unsigned __int64 v25; // r12
  __int16 v26; // ax
  __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // ecx
  int v31; // r8d
  unsigned int v32; // eax
  unsigned int v33; // esi
  unsigned __int8 v34; // r10
  int v35; // r14d
  unsigned int v36; // r11d
  unsigned int v37; // r9d
  unsigned int v38; // ecx
  unsigned int v39; // eax
  bool v40; // zf
  unsigned int v41; // eax
  unsigned int v42; // r14d
  unsigned __int8 v43; // al
  unsigned __int8 v44; // dl
  __int64 v45; // rbx
  __int64 v46; // rcx
  unsigned int v47; // eax
  __int64 v48; // rcx
  int v49; // edx
  int v50; // eax
  __int64 v51; // [rsp+38h] [rbp-A1h]
  unsigned int v52; // [rsp+80h] [rbp-59h]
  __int128 v53; // [rsp+88h] [rbp-51h] BYREF
  __int64 v54; // [rsp+98h] [rbp-41h]
  unsigned int i; // [rsp+A0h] [rbp-39h]
  unsigned int v56; // [rsp+A4h] [rbp-35h]
  unsigned __int64 v57; // [rsp+A8h] [rbp-31h] BYREF
  unsigned __int64 v58; // [rsp+B0h] [rbp-29h]
  __int64 v59; // [rsp+B8h] [rbp-21h]
  __int64 v60; // [rsp+C0h] [rbp-19h] BYREF
  unsigned __int64 v61; // [rsp+C8h] [rbp-11h]
  __int64 v62; // [rsp+D0h] [rbp-9h] BYREF
  _WORD *v63; // [rsp+D8h] [rbp-1h]
  __int64 *v64; // [rsp+E0h] [rbp+7h]
  __int64 OverUtilizedProcessors; // [rsp+E8h] [rbp+Fh]
  int v66; // [rsp+140h] [rbp+67h]
  char v67; // [rsp+140h] [rbp+67h]
  int v68; // [rsp+148h] [rbp+6Fh] BYREF
  unsigned int v69; // [rsp+150h] [rbp+77h] BYREF
  unsigned int v70; // [rsp+158h] [rbp+7Fh]

  v0 = 0LL;
  v54 = 0LL;
  v69 = 0;
  v57 = 0LL;
  v62 = 0LL;
  v68 = 0;
  v60 = 0LL;
  v53 = 0LL;
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
  {
    return PpmParkCalculateCoreParkingMaskEx();
  }
  if ( PpmIsParkingEnabled )
  {
    PpmParkSoftParkCurrentRank = 0;
    PpmParkSoftParkRankListChanged = 0;
    v64 = &PpmCurrentProfile[61 * dword_140F0CECC];
    v2 = 100 * *((unsigned __int8 *)v64 + 180);
    v56 = v2;
    if ( PpmParkNewSoftParkRankList )
    {
      memset_0(PpmParkNewSoftParkRankList, 255, 4LL * (unsigned int)KeMaximumProcessors);
      v2 = v56;
    }
    v3 = 0;
    for ( i = 0; v3 < PpmParkNumNodes; i = v3 )
    {
      v4 = PpmParkNodes + 1296LL * v3;
      if ( (*(_BYTE *)(v4 + 1184) & 1) == 0 )
      {
        v5 = PpmParkNodes + 1296LL * v3;
        v6 = *(unsigned __int16 *)(v4 + 1170);
        *(_QWORD *)(v4 + 32) = *(_QWORD *)(v4 + 24);
        v7 = *(unsigned __int16 *)(v4 + 1174);
        *(_WORD *)(v4 + 1252) = 0;
        *(_BYTE *)(v4 + 1254) = 0;
        if ( (unsigned __int16)v6 >= (unsigned __int16)v7 )
        {
          v6 = v7;
        }
        v52 = v6;
        OverUtilizedProcessors = PpmParkFindOverUtilizedProcessors(v5, v2);
        *(_BYTE *)(v4 + 1224) = 0;
        if ( PpmHeteroFavoredCoreRotationTimeoutMs )
        {
          v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
             / (10000
              * (unsigned __int64)(unsigned int)PpmHeteroFavoredCoreRotationTimeoutMs);
          *(_QWORD *)(v4 + 1208) = v8;
          if ( v8 != *(_QWORD *)(v4 + 1216) )
          {
            *(_BYTE *)(v4 + 1224) = 1;
            *(_QWORD *)(v4 + 1216) = v8;
          }
        }
        v9 = 0;
        v70 = 0;
        if ( *(_BYTE *)(v4 + 12) )
        {
          v10 = (_WORD *)(v4 + 4);
          do
          {
            v63 = v10;
            v11 = (unsigned __int16 *)(*(_QWORD *)(v4 + 1288) + 640LL * v9);
            v68 = 0;
            v12 = *((_QWORD *)v11 + 3);
            v59 = v12;
            if ( !v12 )
            {
              break;
            }
            v68 = 0x100000;
            if ( (unsigned __int16)PpmParkGranularity <= 1u )
            {
              v13 = *((_QWORD *)v11 + 4);
            }
            else
            {
              v13 = 0LL;
              LOWORD(v54) = *v10;
              *((_QWORD *)&v53 + 1) = *((_QWORD *)v11 + 4);
              *(_QWORD *)&v53 = 0LL;
              while ( !(unsigned int)KeEnumerateNextProcessor(&v69, (unsigned __int16 **)&v53) )
              {
                v13 |= *(_QWORD *)(KeGetPrcb(v69) + 36448);
              }
            }
            v14 = v12 & v13;
            if ( v14 )
            {
              v68 |= 0x10000u;
            }
            v15 = v6;
            v16 = *v11 - (unsigned int)__popcnt(v14);
            v58 = 0LL;
            v17 = v16 <= v6;
            v18 = 0;
            if ( v17 )
            {
              v15 = v16;
            }
            if ( !KiClockTimerPerCpu )
            {
              v69 = KiClockTimerOwner;
              Prcb = KeGetPrcb(KiClockTimerOwner);
              v20 = *v10;
              if ( *(unsigned __int8 *)(Prcb + 208) == *v10 )
              {
                v21 = *(_QWORD *)(Prcb + 200);
                if ( (v21 & v59) != 0 )
                {
                  *(_QWORD *)&v53 = 0LL;
                  LOWORD(v54) = v20;
                  *((_QWORD *)&v53 + 1) = v21;
                  if ( !(unsigned int)KeEnumerateNextProcessor(&v69, (unsigned __int16 **)&v53) )
                  {
                    do
                    {
                      if ( v18 >= v15 )
                      {
                        break;
                      }
                      v22 = KeGetPrcb(v69);
                      v23 = *(_QWORD *)(v22 + 200);
                      if ( (v23 & v14) == 0 )
                      {
                        if ( (unsigned __int16)PpmParkGranularity > 1u )
                        {
                          v23 = *(_QWORD *)(v22 + 36448);
                        }
                        v68 |= 0x100u;
                        v0 |= v23;
                        v18 = __popcnt(v0);
                      }
                    }
                    while ( !(unsigned int)KeEnumerateNextProcessor(&v69, (unsigned __int16 **)&v53) );
                    v10 = v63;
                    v58 = v0;
                  }
                }
              }
            }
            v24 = KeCpuSetQueryUnparkRecommendation((unsigned __int16)*v10, v59, &v57);
            v25 = v57;
            v61 = v24;
            if ( v24 )
            {
              if ( (unsigned __int16)PpmParkGranularity > 1u )
              {
                v26 = *v10;
                *(_QWORD *)&v53 = 0LL;
                LOWORD(v54) = v26;
                *((_QWORD *)&v53 + 1) = v57;
                if ( !(unsigned int)KeEnumerateNextProcessor(&v69, (unsigned __int16 **)&v53) )
                {
                  do
                  {
                    v25 |= *(_QWORD *)(KeGetPrcb(v69) + 36448);
                  }
                  while ( !(unsigned int)KeEnumerateNextProcessor(&v69, (unsigned __int16 **)&v53) );
                  v57 = v25;
                }
                v61 = __popcnt(v25);
              }
              v27 = *v10;
              *(_QWORD *)&v53 = 0LL;
              LOWORD(v54) = v27;
              *((_QWORD *)&v53 + 1) = v25;
              while ( !(unsigned int)KeEnumerateNextProcessor(&v69, (unsigned __int16 **)&v53) && v18 < v15 )
              {
                v28 = KeGetPrcb(v69);
                v29 = *(_QWORD *)(v28 + 200);
                if ( (v29 & v14) == 0 )
                {
                  if ( (unsigned __int16)PpmParkGranularity > 1u )
                  {
                    v29 = *(_QWORD *)(v28 + 36448);
                  }
                  v68 |= 0x10u;
                  v58 |= v29;
                  v18 = __popcnt(v58);
                }
              }
            }
            v30 = v11[1];
            if ( v18 >= v30 || v18 >= v15 )
            {
              v31 = v68;
            }
            else
            {
              v18 = v15;
              if ( v30 < v15 )
              {
                v18 = v11[1];
              }
              v31 = v68 | 4;
              v68 |= 4u;
            }
            v32 = v11[2];
            v33 = v15;
            if ( v15 > v32 && v18 < v15 )
            {
              v31 |= 8u;
              v33 = v11[2];
              v68 = v31;
              if ( v32 <= v18 )
              {
                v33 = v18;
              }
            }
            v34 = 0;
            v35 = PpmHeteroHgsContainmentState & 8;
            if ( (PpmHeteroHgsContainmentState & 8) != 0 )
            {
              v34 = *(_BYTE *)(*(_QWORD *)(v4 + 1280) + 2LL * *(int *)(*(_QWORD *)(v4 + 1280) + 4LL) + 8);
            }
            v36 = v11[3];
            if ( (unsigned __int16)v36 >= *v11 )
            {
              v36 = *v11;
            }
            v37 = v36;
            if ( PpmCheckLatencyBoostActive )
            {
              v66 = *v11;
              if ( (v66 * (unsigned int)*((unsigned __int8 *)v64 + (v70 != 0) + 137) + 50) / 0x64 > v36 )
              {
                v31 |= 0x40u;
                v37 = (v66 * (unsigned int)*((unsigned __int8 *)v64 + (v70 != 0) + 137) + 50) / 0x64;
                v68 = v31;
              }
            }
            if ( (unsigned __int16)PpmParkGranularity > 1u )
            {
              v37 = (unsigned __int16)PpmParkGranularity
                  - 1
                  + v37
                  - ((unsigned __int16)PpmParkGranularity - 1 + v37) % (unsigned __int16)PpmParkGranularity;
            }
            if ( (PpmHeteroHgsContainmentState & 8) != 0 && v34 && v34 < (unsigned __int8)v37 )
            {
              v37 = v34;
              v68 = v31 | 0x400000;
            }
            v38 = v18;
            v11[4] = (unsigned __int8)v37;
            v39 = v37 + v61;
            if ( v37 + (unsigned int)v61 >= v33 )
            {
              v39 = v33;
            }
            if ( v39 > v18 )
            {
              v38 = v39;
            }
            v52 -= v33;
            v40 = PpmParkSoftParkingEnabled == 0;
            v67 = v38;
            v11[5] = (unsigned __int8)v38;
            if ( v40 )
            {
              v68 |= 0x200000u;
              v33 = v38;
            }
            else if ( v35 )
            {
              v68 |= 0x800000u;
              v41 = v34;
              if ( v33 < v34 )
              {
                v41 = v33;
              }
              v33 = v41;
            }
            v42 = 0;
            v43 = 0;
            v44 = 0;
            if ( PpmHeteroHgsParkingEnabled )
            {
              v42 = *(unsigned __int16 *)(v4 + 1264);
              v43 = *(_BYTE *)(v4 + 1271);
              v44 = *(_BYTE *)(v4 + 1270);
            }
            v45 = OverUtilizedProcessors & v59;
            PpmParkComputeUnparkMask(
              v4,
              v59,
              v59 & *(_QWORD *)(v4 + 32),
              OverUtilizedProcessors & v59,
              v38,
              v33,
              v14,
              v58,
              &v62,
              &v60,
              &v68,
              v4 + 1208,
              v42,
              v44,
              v43,
              v70);
            v46 = ~v59;
            *(_QWORD *)(v4 + 24) = v62 | v60 | *(_QWORD *)(v4 + 24) & ~v59;
            *(_QWORD *)(v4 + 40) = v60 | v46 & *(_QWORD *)(v4 + 40);
            v51 = v45;
            LODWORD(v45) = v70;
            PpmEventTraceSoftCoreParkingSelection((_QWORD *)v4, v70, v67, v33, v18, v14, v58, v51, v25, v68, v42);
            v47 = *(unsigned __int8 *)(v4 + 12);
            v10 = v63;
            v9 = v45 + 1;
            v6 = v52;
            v70 = v9;
            v0 = 0LL;
          }
          while ( v9 < v47 );
          v3 = i;
        }
      }
      v2 = v56;
      ++v3;
    }
    PpmParkComputeDiff();
    v49 = PpmParkLpiCap != 0;
    if ( PpmParkLpiEngaged != v49 || (v50 = 0, PpmParkLpiCapChanged) )
    {
      v50 = 1;
    }
    PpmParkLpiEngaged = PpmParkLpiCap != 0;
    PpmParkLpiCapChanged = 0;
    if ( v50 )
    {
      PpmEventLPICoreParking(v48, v49);
    }
  }
  return 1;
}
