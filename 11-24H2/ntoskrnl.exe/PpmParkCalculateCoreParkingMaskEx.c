/*
 * XREFs of PpmParkCalculateCoreParkingMaskEx
 * Callers:
 *     PpmParkCalculateCoreParkingMask
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 *     KeAndAffinityEx2
 *     KeCheckProcessorAffinityEx
 *     KeCountSetBitsAffinityEx
 *     KeCpuSetQueryUnparkRecommendationEx
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeIsEmptyAffinityEx
 *     KeIsSubsetAffinityEx
 *     KeOrAffinityEx2
 *     KeSubtractAffinityEx2
 *     memset_0
 *     PpmEventLPICoreParking
 *     PpmEventTraceSoftCoreParkingSelectionEx
 *     PpmParkComputeDiff
 *     PpmParkComputeUnparkMaskEx
 *     PpmParkFindOverUtilizedProcessorsEx
 */

char PpmParkCalculateCoreParkingMaskEx()
{
  struct _KAFFINITY_EX *v0; // r13
  struct _KAFFINITY_EX *v1; // r12
  struct _KAFFINITY_EX *v2; // rbx
  struct _KAFFINITY_EX *v3; // r15
  struct _KAFFINITY_EX *v4; // rdi
  struct _KAFFINITY_EX *v5; // r14
  struct _KAFFINITY_EX *v6; // rsi
  size_t v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdi
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // esi
  unsigned __int64 v13; // rax
  unsigned int v14; // r15d
  unsigned __int16 Size; // dx
  unsigned __int16 *v16; // r15
  __int64 Prcb; // rax
  unsigned int v18; // ebx
  unsigned int v19; // ecx
  unsigned int v20; // r14d
  bool v21; // zf
  unsigned int v22; // esi
  __int64 v23; // rax
  unsigned __int16 UnparkRecommendation; // ax
  __int64 v25; // rax
  unsigned int v26; // esi
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned int v29; // eax
  int v30; // r8d
  unsigned int v31; // eax
  unsigned int v32; // esi
  unsigned __int16 v33; // r11
  int v34; // ebx
  unsigned int v35; // r10d
  int v36; // r12d
  unsigned int v37; // r9d
  unsigned int v38; // r12d
  unsigned int v39; // eax
  unsigned int v40; // eax
  int v41; // r15d
  char v42; // bl
  int v43; // r15d
  unsigned int v44; // eax
  __int64 v45; // rcx
  int v46; // edx
  int v47; // eax
  char v49; // [rsp+58h] [rbp-B0h]
  char v50[8]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v51; // [rsp+90h] [rbp-78h] BYREF
  int v52; // [rsp+94h] [rbp-74h]
  unsigned int v53; // [rsp+98h] [rbp-70h]
  int v54; // [rsp+9Ch] [rbp-6Ch]
  int v55; // [rsp+A0h] [rbp-68h]
  unsigned int i; // [rsp+A4h] [rbp-64h]
  __int128 v57; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v58; // [rsp+B8h] [rbp-50h]
  int v59; // [rsp+C0h] [rbp-48h]
  $B38C3B1372D6E954799962D5DD404846 *v60; // [rsp+C8h] [rbp-40h]
  __int64 v61; // [rsp+D0h] [rbp-38h]
  __int64 *v62; // [rsp+D8h] [rbp-30h]
  struct _KAFFINITY_EX v63; // [rsp+E8h] [rbp-20h] BYREF

  v58 = 0LL;
  v51 = 0;
  v57 = 0LL;
  *(_DWORD *)v50 = 0;
  memset_0(&v63, 0, sizeof(v63));
  if ( PpmIsParkingEnabled )
  {
    v0 = PpmParkPerfCheckAffinities;
    v1 = PpmParkPerfCheckAffinities + 1;
    v2 = PpmParkPerfCheckAffinities + 2;
    v3 = PpmParkPerfCheckAffinities + 3;
    v4 = PpmParkPerfCheckAffinities + 4;
    v5 = PpmParkPerfCheckAffinities + 6;
    v6 = PpmParkPerfCheckAffinities + 7;
    memset_0(&PpmParkPerfCheckAffinities->8, 0, 8LL * PpmParkPerfCheckAffinities->Count);
    v0->Count = 1;
    memset_0(&v1->8, 0, 8LL * v1->Count);
    v1->Count = 1;
    v7 = 8LL * v2->Count;
    v60 = &v2->8;
    memset_0(&v2->8, 0, v7);
    v2->Count = 1;
    memset_0(&v3->8, 0, 8LL * v3->Count);
    v3->Count = 1;
    memset_0(&v4->8, 0, 8LL * v4->Count);
    v4->Count = 1;
    memset_0(&v0[5].8, 0, 8LL * v0[5].Count);
    v0[5].Count = 1;
    memset_0(&v5->8, 0, 8LL * v5->Count);
    v5->Count = 1;
    memset_0(&v6->8, 0, 8LL * v6->Count);
    v6->Count = 1;
    memset_0(&v0[8].8, 0, 8LL * v0[8].Count);
    v0[8].Count = 1;
    PpmParkSoftParkCurrentRank = 0;
    PpmParkSoftParkRankListChanged = 0;
    v62 = &PpmCurrentProfile[61 * dword_140F0D06C];
    v59 = 100 * *((unsigned __int8 *)v62 + 180);
    if ( PpmParkNewSoftParkRankList )
    {
      memset_0(PpmParkNewSoftParkRankList, 255, 4LL * (unsigned int)KeMaximumProcessors);
    }
    v8 = 0;
    for ( i = 0; v8 < PpmParkNumNodes; i = v8 )
    {
      v9 = PpmParkNodes + 1296LL * v8;
      v61 = v9;
      if ( (*(_BYTE *)(v9 + 1184) & 1) == 0 )
      {
        KiCopyAffinityEx((struct _KAFFINITY_EX *)(v9 + 576), *(_WORD *)(v9 + 578), (struct _KAFFINITY_EX *)(v9 + 312));
        v10 = *(unsigned __int16 *)(v9 + 1174);
        v11 = v59;
        *(_WORD *)(v9 + 1252) = 0;
        *(_BYTE *)(v9 + 1254) = 0;
        v12 = *(unsigned __int16 *)(v9 + 1170);
        if ( (unsigned __int16)v12 >= (unsigned __int16)v10 )
        {
          v12 = v10;
        }
        v53 = v12;
        PpmParkFindOverUtilizedProcessorsEx(v9, v11, &v3->Count);
        *(_BYTE *)(v9 + 1224) = 0;
        if ( PpmHeteroFavoredCoreRotationTimeoutMs )
        {
          v13 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
              / (10000
               * (unsigned __int64)(unsigned int)PpmHeteroFavoredCoreRotationTimeoutMs);
          *(_QWORD *)(v9 + 1208) = v13;
          if ( v13 != *(_QWORD *)(v9 + 1216) )
          {
            *(_BYTE *)(v9 + 1224) = 1;
            *(_QWORD *)(v9 + 1216) = v13;
          }
        }
        v14 = 0;
        v52 = 0;
        if ( *(_BYTE *)(v9 + 12) )
        {
          do
          {
            Size = v5->Size;
            v16 = (unsigned __int16 *)(*(_QWORD *)(v9 + 1288) + 640LL * v14);
            *(_DWORD *)v50 = 0;
            KiCopyAffinityEx(v5, Size, (struct _KAFFINITY_EX *)(v16 + 20));
            if ( (unsigned int)KeIsEmptyAffinityEx(&v5->Count) )
            {
              break;
            }
            *(_DWORD *)v50 = 0x100000;
            if ( (unsigned __int16)PpmParkGranularity <= 1u )
            {
              KiCopyAffinityEx(v0, v0->Size, (struct _KAFFINITY_EX *)(v16 + 152));
            }
            else
            {
              memset_0(&v0->8, 0, 8LL * v0->Count);
              v0->Count = 1;
              LOWORD(v58) = 0;
              *((_QWORD *)&v57 + 1) = *((_QWORD *)v16 + 39);
              *(_QWORD *)&v57 = v16 + 152;
              while ( !(unsigned int)KeEnumerateNextProcessor(&v51, (unsigned __int16 **)&v57) )
              {
                Prcb = KeGetPrcb(v51);
                KeAddGroupAffinityEx(&v0->Count, *(unsigned __int8 *)(Prcb + 208), *(_QWORD *)(Prcb + 36448));
              }
            }
            KeAndAffinityEx2(v0, v5, (__int64)v0);
            if ( !(unsigned int)KeIsEmptyAffinityEx(&v0->Count) )
            {
              *(_DWORD *)v50 |= 0x10000u;
            }
            v18 = v12;
            v19 = *v16 - (unsigned int)KeCountSetBitsAffinityEx(&v0->Count);
            if ( v19 <= v12 )
            {
              v18 = v19;
            }
            v20 = 0;
            memset_0(&v1->8, 0, 8LL * v1->Count);
            v21 = KiClockTimerPerCpu == 0;
            v1->Count = 1;
            if ( v21 )
            {
              v22 = KiClockTimerOwner;
              v51 = KiClockTimerOwner;
              if ( (unsigned int)KeCheckProcessorAffinityEx(&v0[6].Count, KiClockTimerOwner) )
              {
                if ( v18 && !(unsigned int)KeCheckProcessorAffinityEx(&v0->Count, v22) )
                {
                  v23 = KeGetPrcb(v22);
                  if ( (unsigned __int16)PpmParkGranularity <= 1u )
                  {
                    KeAddProcessorAffinityEx(&v1->Count, v22);
                  }
                  else
                  {
                    KeAddGroupAffinityEx(&v1->Count, *(unsigned __int8 *)(v23 + 208), *(_QWORD *)(v23 + 36448));
                  }
                  *(_DWORD *)v50 |= 0x100u;
                  v20 = KeCountSetBitsAffinityEx(&v1->Count);
                }
              }
            }
            memset_0(&v0[2].8, 0, 8LL * v0[2].Count);
            v0[2].Count = 1;
            UnparkRecommendation = KeCpuSetQueryUnparkRecommendationEx(&v0[6].Count, &v0[2].Count);
            v54 = UnparkRecommendation;
            if ( UnparkRecommendation )
            {
              if ( (unsigned __int16)PpmParkGranularity > 1u )
              {
                LOWORD(v58) = 0;
                *((_QWORD *)&v57 + 1) = v60->Bitmap[0];
                *(_QWORD *)&v57 = v0 + 2;
                if ( !(unsigned int)KeEnumerateNextProcessor(&v51, (unsigned __int16 **)&v57) )
                {
                  do
                  {
                    v25 = KeGetPrcb(v51);
                    KeAddGroupAffinityEx(&v0[2].Count, *(unsigned __int8 *)(v25 + 208), *(_QWORD *)(v25 + 36448));
                  }
                  while ( !(unsigned int)KeEnumerateNextProcessor(&v51, (unsigned __int16 **)&v57) );
                  v1 = v0 + 1;
                }
                v54 = KeCountSetBitsAffinityEx(&v0[2].Count);
              }
              *((_QWORD *)&v57 + 1) = v0[2].Bitmap[0];
              LOWORD(v58) = 0;
              *(_QWORD *)&v57 = v0 + 2;
              if ( !(unsigned int)KeEnumerateNextProcessor(&v51, (unsigned __int16 **)&v57) )
              {
                do
                {
                  if ( v20 < v18 )
                  {
                    v26 = v51;
                    if ( !(unsigned int)KeCheckProcessorAffinityEx(&v0->Count, v51) )
                    {
                      v27 = KeGetPrcb(v26);
                      if ( (unsigned __int16)PpmParkGranularity <= 1u )
                      {
                        KeAddProcessorAffinityEx(&v1->Count, v26);
                      }
                      else
                      {
                        KeAddGroupAffinityEx(&v1->Count, *(unsigned __int8 *)(v27 + 208), *(_QWORD *)(v27 + 36448));
                      }
                      *(_DWORD *)v50 |= 0x10u;
                      v20 = KeCountSetBitsAffinityEx(&v1->Count);
                    }
                  }
                }
                while ( !(unsigned int)KeEnumerateNextProcessor(&v51, (unsigned __int16 **)&v57) );
                v9 = v61;
              }
            }
            v50[5] = 0;
            v55 = 3;
            if ( (unsigned int)Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( !(unsigned int)KeIsEmptyAffinityEx(&v1->Count) && (PpmHeteroHgsContainmentState & 8) != 0 )
              {
                *(_QWORD *)&v63.Count = 2097153LL;
                memset_0(&v63.8, 0, sizeof(v63.8));
                KiCopyAffinityEx(
                  &v63,
                  v63.Size,
                  (struct _KAFFINITY_EX *)(*(_QWORD *)(v9 + 1280) + 264LL * *(int *)(*(_QWORD *)(v9 + 1280) + 4LL) + 16));
                if ( !(unsigned int)KeIsSubsetAffinityEx(&v1->Count, &v63.Count) )
                {
                  *(_DWORD *)v50 |= 0x2000000u;
                  v28 = *(_QWORD *)(v9 + 1280);
                  v50[5] = 1;
                  v55 = *(_DWORD *)(v28 + 4);
                  *(_DWORD *)(v28 + 4) = 2;
                }
              }
            }
            v29 = v16[1];
            if ( v20 >= v29 || v20 >= v18 )
            {
              v30 = *(_DWORD *)v50;
            }
            else
            {
              v20 = v18;
              if ( v29 < v18 )
              {
                v20 = v16[1];
              }
              v30 = *(_DWORD *)v50 | 4;
              *(_DWORD *)v50 |= 4u;
            }
            v31 = v16[2];
            v32 = v18;
            if ( v18 > v31 && v20 < v18 )
            {
              v30 |= 8u;
              v32 = v16[2];
              *(_DWORD *)v50 = v30;
              if ( v31 <= v20 )
              {
                v32 = v20;
              }
            }
            v33 = 0;
            v34 = PpmHeteroHgsContainmentState & 8;
            if ( (PpmHeteroHgsContainmentState & 8) != 0 )
            {
              v33 = *(_WORD *)(*(_QWORD *)(v9 + 1280) + 2LL * *(int *)(*(_QWORD *)(v9 + 1280) + 4LL) + 8);
            }
            v35 = v16[3];
            v36 = *v16;
            if ( (unsigned __int16)v35 >= (unsigned __int16)v36 )
            {
              v35 = *v16;
            }
            v37 = v35;
            if ( PpmCheckLatencyBoostActive
              && (v36 * (unsigned int)*((unsigned __int8 *)v62 + (v52 != 0) + 137) + 50) / 0x64 > v35 )
            {
              v30 |= 0x40u;
              v37 = (v36 * (unsigned int)*((unsigned __int8 *)v62 + (v52 != 0) + 137) + 50) / 0x64;
              *(_DWORD *)v50 = v30;
            }
            if ( (unsigned __int16)PpmParkGranularity > 1u )
            {
              v37 = (unsigned __int16)PpmParkGranularity
                  - 1
                  + v37
                  - ((unsigned __int16)PpmParkGranularity - 1 + v37) % (unsigned __int16)PpmParkGranularity;
            }
            if ( (PpmHeteroHgsContainmentState & 8) != 0 && v33 && v33 < (unsigned __int16)v37 )
            {
              v37 = v33;
              *(_DWORD *)v50 = v30 | 0x400000;
            }
            v38 = v20;
            v39 = v37 + v54;
            v16[4] = v37;
            if ( v39 >= v32 )
            {
              v39 = v32;
            }
            if ( v39 > v20 )
            {
              v38 = v39;
            }
            v53 -= v32;
            v21 = PpmParkSoftParkingEnabled == 0;
            v16[5] = v38;
            if ( v21 )
            {
              *(_DWORD *)v50 |= 0x200000u;
              v32 = v38;
            }
            else if ( v34 )
            {
              *(_DWORD *)v50 |= 0x800000u;
              v40 = v33;
              if ( v32 < v33 )
              {
                v40 = v32;
              }
              v32 = v40;
            }
            v41 = 0;
            v42 = 0;
            v50[4] = 0;
            if ( PpmHeteroHgsParkingEnabled )
            {
              v41 = *(unsigned __int16 *)(v9 + 1264);
              v42 = *(_BYTE *)(v9 + 1271);
              v50[4] = *(_BYTE *)(v9 + 1270);
            }
            KeAndAffinityEx2(v0 + 6, v0 + 3, (__int64)&v0[4]);
            PpmParkComputeUnparkMaskEx(
              v9,
              v0 + 6,
              (struct _KAFFINITY_EX *)(v9 + 576),
              v0 + 4,
              v38,
              v32,
              v0,
              v0 + 1,
              v0 + 5,
              v0 + 7,
              v50,
              v9 + 1208,
              v41,
              v50[4],
              v42,
              v52);
            if ( (unsigned int)Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline()
              && v50[5] )
            {
              *(_DWORD *)(*(_QWORD *)(v9 + 1280) + 4LL) = v55;
            }
            KeSubtractAffinityEx2(v0 + 6, v0 + 5, v0 + 8);
            KeSubtractAffinityEx2(v0 + 8, v0 + 7, v0 + 8);
            KeSubtractAffinityEx2((struct _KAFFINITY_EX *)(v9 + 312), v0 + 6, (struct _KAFFINITY_EX *)(v9 + 312));
            KeOrAffinityEx2((struct _KAFFINITY_EX *)(v9 + 312), v0 + 5, (struct _KAFFINITY_EX *)(v9 + 312));
            KeOrAffinityEx2((struct _KAFFINITY_EX *)(v9 + 312), v0 + 7, (struct _KAFFINITY_EX *)(v9 + 312));
            KeSubtractAffinityEx2((struct _KAFFINITY_EX *)(v9 + 840), v0 + 6, (struct _KAFFINITY_EX *)(v9 + 840));
            KeOrAffinityEx2((struct _KAFFINITY_EX *)(v9 + 840), v0 + 7, (struct _KAFFINITY_EX *)(v9 + 840));
            v49 = v41;
            v43 = v52;
            PpmEventTraceSoftCoreParkingSelectionEx(
              v9,
              v52,
              v38,
              v32,
              v20,
              v0,
              &v0[1].Count,
              &v0[4].Count,
              &v0[2].Count,
              v50[0],
              v49);
            v44 = *(unsigned __int8 *)(v9 + 12);
            v1 = v0 + 1;
            v12 = v53;
            v5 = v0 + 6;
            v14 = v43 + 1;
            v52 = v14;
          }
          while ( v14 < v44 );
          v8 = i;
        }
        v3 = v0 + 3;
      }
      ++v8;
    }
    PpmParkComputeDiff();
    v46 = PpmParkLpiCap != 0;
    if ( PpmParkLpiEngaged != v46 || (v47 = 0, PpmParkLpiCapChanged) )
    {
      v47 = 1;
    }
    PpmParkLpiEngaged = PpmParkLpiCap != 0;
    PpmParkLpiCapChanged = 0;
    if ( v47 )
    {
      PpmEventLPICoreParking(v45, v46);
    }
  }
  return 1;
}
