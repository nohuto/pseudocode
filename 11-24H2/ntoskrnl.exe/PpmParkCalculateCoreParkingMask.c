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

char __fastcall PpmParkCalculateCoreParkingMask(__int64 a1)
{
  unsigned __int64 v1; // r12
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // r14d
  __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned int v9; // r15d
  unsigned int v10; // eax
  unsigned __int64 v11; // rax
  unsigned int v12; // ebx
  _WORD *v13; // rsi
  unsigned __int16 *v14; // rbx
  __int64 v15; // r14
  __int64 v16; // r13
  unsigned __int64 v17; // r13
  unsigned int v18; // r14d
  unsigned int v19; // ecx
  bool v20; // cc
  unsigned int v21; // r15d
  __int64 Prcb; // rax
  __int16 v23; // dx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int8 v27; // al
  unsigned __int64 v28; // r12
  __int16 v29; // ax
  __int16 v30; // ax
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned int v33; // ecx
  int v34; // r8d
  unsigned int v35; // eax
  unsigned int v36; // esi
  unsigned __int8 v37; // r10
  int v38; // r14d
  unsigned int v39; // r11d
  unsigned int v40; // r9d
  unsigned int v41; // ecx
  unsigned int v42; // eax
  bool v43; // zf
  unsigned int v44; // eax
  unsigned int v45; // r14d
  unsigned __int8 v46; // al
  unsigned __int8 v47; // dl
  __int64 v48; // rbx
  __int64 v49; // rcx
  unsigned int v50; // eax
  __int64 v51; // rcx
  int v52; // edx
  int v53; // eax
  __int64 v54; // [rsp+38h] [rbp-A1h]
  unsigned int v55; // [rsp+80h] [rbp-59h]
  __int128 v56; // [rsp+88h] [rbp-51h] BYREF
  __int64 v57; // [rsp+98h] [rbp-41h]
  unsigned int i; // [rsp+A0h] [rbp-39h]
  unsigned int v59; // [rsp+A4h] [rbp-35h]
  unsigned __int64 v60; // [rsp+A8h] [rbp-31h] BYREF
  unsigned __int64 v61; // [rsp+B0h] [rbp-29h]
  __int64 v62; // [rsp+B8h] [rbp-21h]
  __int64 v63; // [rsp+C0h] [rbp-19h] BYREF
  unsigned __int64 v64; // [rsp+C8h] [rbp-11h]
  __int64 v65; // [rsp+D0h] [rbp-9h] BYREF
  _WORD *v66; // [rsp+D8h] [rbp-1h]
  __int64 *v67; // [rsp+E0h] [rbp+7h]
  __int64 OverUtilizedProcessors; // [rsp+E8h] [rbp+Fh]
  int v69; // [rsp+140h] [rbp+67h]
  char v70; // [rsp+140h] [rbp+67h]
  int v71; // [rsp+148h] [rbp+6Fh] BYREF
  unsigned int v72; // [rsp+150h] [rbp+77h] BYREF
  unsigned int v73; // [rsp+158h] [rbp+7Fh]

  v1 = 0LL;
  v57 = 0LL;
  v72 = 0;
  v60 = 0LL;
  v65 = 0LL;
  v71 = 0;
  v63 = 0LL;
  v56 = 0LL;
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(a1) )
  {
    return PpmParkCalculateCoreParkingMaskEx();
  }
  if ( PpmIsParkingEnabled )
  {
    v3 = (__int64)PpmParkNewSoftParkRankList;
    PpmParkSoftParkCurrentRank = 0;
    PpmParkSoftParkRankListChanged = 0;
    v67 = &PpmCurrentProfile[61 * dword_140F0D06C];
    v4 = *((unsigned __int8 *)v67 + 180);
    v5 = (unsigned int)(100 * v4);
    v59 = 100 * v4;
    if ( PpmParkNewSoftParkRankList )
    {
      memset_0(PpmParkNewSoftParkRankList, 255, 4LL * (unsigned int)KeMaximumProcessors);
      v5 = v59;
    }
    v6 = 0;
    for ( i = 0; v6 < PpmParkNumNodes; i = v6 )
    {
      v7 = PpmParkNodes + 1296LL * v6;
      if ( (*(_BYTE *)(v7 + 1184) & 1) == 0 )
      {
        v8 = PpmParkNodes + 1296LL * v6;
        v9 = *(unsigned __int16 *)(v7 + 1170);
        *(_QWORD *)(v7 + 32) = *(_QWORD *)(v7 + 24);
        v10 = *(unsigned __int16 *)(v7 + 1174);
        *(_WORD *)(v7 + 1252) = 0;
        *(_BYTE *)(v7 + 1254) = 0;
        if ( (unsigned __int16)v9 >= (unsigned __int16)v10 )
        {
          v9 = v10;
        }
        v55 = v9;
        OverUtilizedProcessors = PpmParkFindOverUtilizedProcessors(v8, v5);
        *(_BYTE *)(v7 + 1224) = 0;
        v3 = (unsigned int)PpmHeteroFavoredCoreRotationTimeoutMs;
        if ( PpmHeteroFavoredCoreRotationTimeoutMs )
        {
          v11 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
              / (10000
               * (unsigned __int64)(unsigned int)PpmHeteroFavoredCoreRotationTimeoutMs);
          *(_QWORD *)(v7 + 1208) = v11;
          if ( v11 != *(_QWORD *)(v7 + 1216) )
          {
            *(_BYTE *)(v7 + 1224) = 1;
            *(_QWORD *)(v7 + 1216) = v11;
          }
        }
        v12 = 0;
        v73 = 0;
        if ( *(_BYTE *)(v7 + 12) )
        {
          v13 = (_WORD *)(v7 + 4);
          do
          {
            v66 = v13;
            v14 = (unsigned __int16 *)(*(_QWORD *)(v7 + 1288) + 640LL * v12);
            v71 = 0;
            v15 = *((_QWORD *)v14 + 3);
            v62 = v15;
            if ( !v15 )
            {
              break;
            }
            v71 = 0x100000;
            if ( (unsigned __int16)PpmParkGranularity <= 1u )
            {
              v16 = *((_QWORD *)v14 + 4);
            }
            else
            {
              v16 = 0LL;
              LOWORD(v57) = *v13;
              *((_QWORD *)&v56 + 1) = *((_QWORD *)v14 + 4);
              *(_QWORD *)&v56 = 0LL;
              while ( !(unsigned int)KeEnumerateNextProcessor(&v72, (unsigned __int16 **)&v56) )
              {
                v16 |= *(_QWORD *)(KeGetPrcb(v72) + 36448);
              }
            }
            v17 = v15 & v16;
            if ( v17 )
            {
              v71 |= 0x10000u;
            }
            v18 = v9;
            v19 = *v14 - (unsigned int)__popcnt(v17);
            v61 = 0LL;
            v20 = v19 <= v9;
            v21 = 0;
            if ( v20 )
            {
              v18 = v19;
            }
            if ( !KiClockTimerPerCpu )
            {
              v72 = KiClockTimerOwner;
              Prcb = KeGetPrcb(KiClockTimerOwner);
              v23 = *v13;
              if ( *(unsigned __int8 *)(Prcb + 208) == *v13 )
              {
                v24 = *(_QWORD *)(Prcb + 200);
                if ( (v24 & v62) != 0 )
                {
                  *(_QWORD *)&v56 = 0LL;
                  LOWORD(v57) = v23;
                  *((_QWORD *)&v56 + 1) = v24;
                  if ( !(unsigned int)KeEnumerateNextProcessor(&v72, (unsigned __int16 **)&v56) )
                  {
                    do
                    {
                      if ( v21 >= v18 )
                      {
                        break;
                      }
                      v25 = KeGetPrcb(v72);
                      v26 = *(_QWORD *)(v25 + 200);
                      if ( (v26 & v17) == 0 )
                      {
                        if ( (unsigned __int16)PpmParkGranularity > 1u )
                        {
                          v26 = *(_QWORD *)(v25 + 36448);
                        }
                        v71 |= 0x100u;
                        v1 |= v26;
                        v21 = __popcnt(v1);
                      }
                    }
                    while ( !(unsigned int)KeEnumerateNextProcessor(&v72, (unsigned __int16 **)&v56) );
                    v13 = v66;
                    v61 = v1;
                  }
                }
              }
            }
            v27 = KeCpuSetQueryUnparkRecommendation((unsigned __int16)*v13, v62, &v60);
            v28 = v60;
            v64 = v27;
            if ( v27 )
            {
              if ( (unsigned __int16)PpmParkGranularity > 1u )
              {
                v29 = *v13;
                *(_QWORD *)&v56 = 0LL;
                LOWORD(v57) = v29;
                *((_QWORD *)&v56 + 1) = v60;
                if ( !(unsigned int)KeEnumerateNextProcessor(&v72, (unsigned __int16 **)&v56) )
                {
                  do
                  {
                    v28 |= *(_QWORD *)(KeGetPrcb(v72) + 36448);
                  }
                  while ( !(unsigned int)KeEnumerateNextProcessor(&v72, (unsigned __int16 **)&v56) );
                  v60 = v28;
                }
                v64 = __popcnt(v28);
              }
              v30 = *v13;
              *(_QWORD *)&v56 = 0LL;
              LOWORD(v57) = v30;
              *((_QWORD *)&v56 + 1) = v28;
              while ( !(unsigned int)KeEnumerateNextProcessor(&v72, (unsigned __int16 **)&v56) && v21 < v18 )
              {
                v31 = KeGetPrcb(v72);
                v32 = *(_QWORD *)(v31 + 200);
                if ( (v32 & v17) == 0 )
                {
                  if ( (unsigned __int16)PpmParkGranularity > 1u )
                  {
                    v32 = *(_QWORD *)(v31 + 36448);
                  }
                  v71 |= 0x10u;
                  v61 |= v32;
                  v21 = __popcnt(v61);
                }
              }
            }
            v33 = v14[1];
            if ( v21 >= v33 || v21 >= v18 )
            {
              v34 = v71;
            }
            else
            {
              v21 = v18;
              if ( v33 < v18 )
              {
                v21 = v14[1];
              }
              v34 = v71 | 4;
              v71 |= 4u;
            }
            v35 = v14[2];
            v36 = v18;
            if ( v18 > v35 && v21 < v18 )
            {
              v34 |= 8u;
              v36 = v14[2];
              v71 = v34;
              if ( v35 <= v21 )
              {
                v36 = v21;
              }
            }
            v37 = 0;
            v38 = PpmHeteroHgsContainmentState & 8;
            if ( (PpmHeteroHgsContainmentState & 8) != 0 )
            {
              v37 = *(_BYTE *)(*(_QWORD *)(v7 + 1280) + 2LL * *(int *)(*(_QWORD *)(v7 + 1280) + 4LL) + 8);
            }
            v39 = v14[3];
            if ( (unsigned __int16)v39 >= *v14 )
            {
              v39 = *v14;
            }
            v40 = v39;
            if ( PpmCheckLatencyBoostActive )
            {
              v69 = *v14;
              if ( (v69 * (unsigned int)*((unsigned __int8 *)v67 + (v73 != 0) + 137) + 50) / 0x64 > v39 )
              {
                v34 |= 0x40u;
                v40 = (v69 * (unsigned int)*((unsigned __int8 *)v67 + (v73 != 0) + 137) + 50) / 0x64;
                v71 = v34;
              }
            }
            if ( (unsigned __int16)PpmParkGranularity > 1u )
            {
              v40 = (unsigned __int16)PpmParkGranularity
                  - 1
                  + v40
                  - ((unsigned __int16)PpmParkGranularity - 1 + v40) % (unsigned __int16)PpmParkGranularity;
            }
            if ( (PpmHeteroHgsContainmentState & 8) != 0 && v37 && v37 < (unsigned __int8)v40 )
            {
              v40 = v37;
              v71 = v34 | 0x400000;
            }
            v41 = v21;
            v14[4] = (unsigned __int8)v40;
            v42 = v40 + v64;
            if ( v40 + (unsigned int)v64 >= v36 )
            {
              v42 = v36;
            }
            if ( v42 > v21 )
            {
              v41 = v42;
            }
            v55 -= v36;
            v43 = PpmParkSoftParkingEnabled == 0;
            v70 = v41;
            v14[5] = (unsigned __int8)v41;
            if ( v43 )
            {
              v71 |= 0x200000u;
              v36 = v41;
            }
            else if ( v38 )
            {
              v71 |= 0x800000u;
              v44 = v37;
              if ( v36 < v37 )
              {
                v44 = v36;
              }
              v36 = v44;
            }
            v45 = 0;
            v46 = 0;
            v47 = 0;
            if ( PpmHeteroHgsParkingEnabled )
            {
              v45 = *(unsigned __int16 *)(v7 + 1264);
              v46 = *(_BYTE *)(v7 + 1271);
              v47 = *(_BYTE *)(v7 + 1270);
            }
            v48 = OverUtilizedProcessors & v62;
            PpmParkComputeUnparkMask(
              v7,
              v62,
              v62 & *(_QWORD *)(v7 + 32),
              OverUtilizedProcessors & v62,
              v41,
              v36,
              v17,
              v61,
              &v65,
              &v63,
              &v71,
              v7 + 1208,
              v45,
              v47,
              v46,
              v73);
            v49 = ~v62;
            *(_QWORD *)(v7 + 24) = v65 | v63 | *(_QWORD *)(v7 + 24) & ~v62;
            *(_QWORD *)(v7 + 40) = v63 | v49 & *(_QWORD *)(v7 + 40);
            v54 = v48;
            LODWORD(v48) = v73;
            PpmEventTraceSoftCoreParkingSelection((_QWORD *)v7, v73, v70, v36, v21, v17, v61, v54, v28, v71, v45);
            v50 = *(unsigned __int8 *)(v7 + 12);
            v13 = v66;
            v12 = v48 + 1;
            v9 = v55;
            v73 = v12;
            v1 = 0LL;
          }
          while ( v12 < v50 );
          v6 = i;
        }
      }
      v5 = v59;
      ++v6;
    }
    PpmParkComputeDiff(v3, v5);
    v52 = PpmParkLpiCap != 0;
    if ( PpmParkLpiEngaged != v52 || (v53 = 0, PpmParkLpiCapChanged) )
    {
      v53 = 1;
    }
    PpmParkLpiEngaged = PpmParkLpiCap != 0;
    PpmParkLpiCapChanged = 0;
    if ( v53 )
    {
      PpmEventLPICoreParking(v51, v52);
    }
  }
  return 1;
}
