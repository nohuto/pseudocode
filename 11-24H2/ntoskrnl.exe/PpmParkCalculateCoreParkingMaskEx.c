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
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdi
  unsigned int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // esi
  unsigned int v15; // r15d
  unsigned __int16 Size; // dx
  unsigned __int16 *v17; // r15
  __int64 Prcb; // rax
  unsigned int v19; // ebx
  unsigned int v20; // ecx
  unsigned int v21; // r14d
  bool v22; // zf
  unsigned int v23; // esi
  __int64 v24; // rax
  unsigned __int16 UnparkRecommendation; // ax
  __int64 v26; // rax
  unsigned int v27; // esi
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // eax
  int v31; // r8d
  unsigned int v32; // eax
  unsigned int v33; // esi
  unsigned __int16 v34; // r11
  int v35; // ebx
  unsigned int v36; // r10d
  int v37; // r12d
  unsigned int v38; // r9d
  unsigned int v39; // r12d
  unsigned int v40; // eax
  unsigned int v41; // eax
  int v42; // r15d
  char v43; // bl
  int v44; // r15d
  unsigned int v45; // eax
  __int64 v46; // rcx
  int v47; // edx
  int v48; // eax
  char v50; // [rsp+58h] [rbp-B0h]
  char v51[8]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v52; // [rsp+90h] [rbp-78h] BYREF
  int v53; // [rsp+94h] [rbp-74h]
  unsigned int v54; // [rsp+98h] [rbp-70h]
  int v55; // [rsp+9Ch] [rbp-6Ch]
  int v56; // [rsp+A0h] [rbp-68h]
  unsigned int i; // [rsp+A4h] [rbp-64h]
  __int128 v58; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v59; // [rsp+B8h] [rbp-50h]
  int v60; // [rsp+C0h] [rbp-48h]
  $B38C3B1372D6E954799962D5DD404846 *v61; // [rsp+C8h] [rbp-40h]
  __int64 v62; // [rsp+D0h] [rbp-38h]
  __int64 *v63; // [rsp+D8h] [rbp-30h]
  struct _KAFFINITY_EX v64; // [rsp+E8h] [rbp-20h] BYREF

  v59 = 0LL;
  v52 = 0;
  v58 = 0LL;
  *(_DWORD *)v51 = 0;
  memset_0(&v64, 0, sizeof(v64));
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
    v61 = &v2->8;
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
    v8 = (__int64)PpmCurrentProfile;
    v9 = (unsigned __int64)PpmParkNewSoftParkRankList;
    PpmParkSoftParkCurrentRank = 0;
    PpmParkSoftParkRankListChanged = 0;
    v63 = &PpmCurrentProfile[61 * dword_140F0D06C];
    v60 = 100 * *((unsigned __int8 *)v63 + 180);
    if ( PpmParkNewSoftParkRankList )
    {
      memset_0(PpmParkNewSoftParkRankList, 255, 4LL * (unsigned int)KeMaximumProcessors);
    }
    v10 = 0;
    for ( i = 0; v10 < PpmParkNumNodes; i = v10 )
    {
      v11 = PpmParkNodes + 1296LL * v10;
      v62 = v11;
      if ( (*(_BYTE *)(v11 + 1184) & 1) == 0 )
      {
        KiCopyAffinityEx(
          (struct _KAFFINITY_EX *)(v11 + 576),
          *(_WORD *)(v11 + 578),
          (struct _KAFFINITY_EX *)(v11 + 312));
        v12 = *(unsigned __int16 *)(v11 + 1174);
        v13 = v60;
        *(_WORD *)(v11 + 1252) = 0;
        *(_BYTE *)(v11 + 1254) = 0;
        v14 = *(unsigned __int16 *)(v11 + 1170);
        if ( (unsigned __int16)v14 >= (unsigned __int16)v12 )
        {
          v14 = v12;
        }
        v54 = v14;
        PpmParkFindOverUtilizedProcessorsEx(v11, v13, &v3->Count);
        *(_BYTE *)(v11 + 1224) = 0;
        if ( PpmHeteroFavoredCoreRotationTimeoutMs )
        {
          v9 = 10000LL * (unsigned int)PpmHeteroFavoredCoreRotationTimeoutMs;
          v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart % v9;
          *(_QWORD *)(v11 + 1208) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / v9;
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart / v9 != *(_QWORD *)(v11 + 1216) )
          {
            *(_BYTE *)(v11 + 1224) = 1;
            *(_QWORD *)(v11 + 1216) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / v9;
          }
        }
        v15 = 0;
        v53 = 0;
        if ( *(_BYTE *)(v11 + 12) )
        {
          do
          {
            Size = v5->Size;
            v17 = (unsigned __int16 *)(*(_QWORD *)(v11 + 1288) + 640LL * v15);
            *(_DWORD *)v51 = 0;
            KiCopyAffinityEx(v5, Size, (struct _KAFFINITY_EX *)(v17 + 20));
            if ( (unsigned int)KeIsEmptyAffinityEx(&v5->Count) )
            {
              break;
            }
            *(_DWORD *)v51 = 0x100000;
            if ( (unsigned __int16)PpmParkGranularity <= 1u )
            {
              KiCopyAffinityEx(v0, v0->Size, (struct _KAFFINITY_EX *)(v17 + 152));
            }
            else
            {
              memset_0(&v0->8, 0, 8LL * v0->Count);
              v0->Count = 1;
              LOWORD(v59) = 0;
              *((_QWORD *)&v58 + 1) = *((_QWORD *)v17 + 39);
              *(_QWORD *)&v58 = v17 + 152;
              while ( !(unsigned int)KeEnumerateNextProcessor(&v52, (unsigned __int16 **)&v58) )
              {
                Prcb = KeGetPrcb(v52);
                KeAddGroupAffinityEx(&v0->Count, *(unsigned __int8 *)(Prcb + 208), *(_QWORD *)(Prcb + 36448));
              }
            }
            KeAndAffinityEx2(v0, v5, (__int64)v0);
            if ( !(unsigned int)KeIsEmptyAffinityEx(&v0->Count) )
            {
              *(_DWORD *)v51 |= 0x10000u;
            }
            v19 = v14;
            v20 = *v17 - (unsigned int)KeCountSetBitsAffinityEx(&v0->Count);
            if ( v20 <= v14 )
            {
              v19 = v20;
            }
            v21 = 0;
            memset_0(&v1->8, 0, 8LL * v1->Count);
            v22 = KiClockTimerPerCpu == 0;
            v1->Count = 1;
            if ( v22 )
            {
              v23 = KiClockTimerOwner;
              v52 = KiClockTimerOwner;
              if ( (unsigned int)KeCheckProcessorAffinityEx(&v0[6].Count, KiClockTimerOwner) )
              {
                if ( v19 && !(unsigned int)KeCheckProcessorAffinityEx(&v0->Count, v23) )
                {
                  v24 = KeGetPrcb(v23);
                  if ( (unsigned __int16)PpmParkGranularity <= 1u )
                  {
                    KeAddProcessorAffinityEx(&v1->Count, v23);
                  }
                  else
                  {
                    KeAddGroupAffinityEx(&v1->Count, *(unsigned __int8 *)(v24 + 208), *(_QWORD *)(v24 + 36448));
                  }
                  *(_DWORD *)v51 |= 0x100u;
                  v21 = KeCountSetBitsAffinityEx(&v1->Count);
                }
              }
            }
            memset_0(&v0[2].8, 0, 8LL * v0[2].Count);
            v0[2].Count = 1;
            UnparkRecommendation = KeCpuSetQueryUnparkRecommendationEx(&v0[6].Count, &v0[2].Count);
            v55 = UnparkRecommendation;
            if ( UnparkRecommendation )
            {
              if ( (unsigned __int16)PpmParkGranularity > 1u )
              {
                LOWORD(v59) = 0;
                *((_QWORD *)&v58 + 1) = v61->Bitmap[0];
                *(_QWORD *)&v58 = v0 + 2;
                if ( !(unsigned int)KeEnumerateNextProcessor(&v52, (unsigned __int16 **)&v58) )
                {
                  do
                  {
                    v26 = KeGetPrcb(v52);
                    KeAddGroupAffinityEx(&v0[2].Count, *(unsigned __int8 *)(v26 + 208), *(_QWORD *)(v26 + 36448));
                  }
                  while ( !(unsigned int)KeEnumerateNextProcessor(&v52, (unsigned __int16 **)&v58) );
                  v1 = v0 + 1;
                }
                v55 = KeCountSetBitsAffinityEx(&v0[2].Count);
              }
              *((_QWORD *)&v58 + 1) = v0[2].Bitmap[0];
              LOWORD(v59) = 0;
              *(_QWORD *)&v58 = v0 + 2;
              if ( !(unsigned int)KeEnumerateNextProcessor(&v52, (unsigned __int16 **)&v58) )
              {
                do
                {
                  if ( v21 < v19 )
                  {
                    v27 = v52;
                    if ( !(unsigned int)KeCheckProcessorAffinityEx(&v0->Count, v52) )
                    {
                      v28 = KeGetPrcb(v27);
                      if ( (unsigned __int16)PpmParkGranularity <= 1u )
                      {
                        KeAddProcessorAffinityEx(&v1->Count, v27);
                      }
                      else
                      {
                        KeAddGroupAffinityEx(&v1->Count, *(unsigned __int8 *)(v28 + 208), *(_QWORD *)(v28 + 36448));
                      }
                      *(_DWORD *)v51 |= 0x10u;
                      v21 = KeCountSetBitsAffinityEx(&v1->Count);
                    }
                  }
                }
                while ( !(unsigned int)KeEnumerateNextProcessor(&v52, (unsigned __int16 **)&v58) );
                v11 = v62;
              }
            }
            v51[5] = 0;
            v56 = 3;
            if ( (unsigned int)Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( !(unsigned int)KeIsEmptyAffinityEx(&v1->Count) && (PpmHeteroHgsContainmentState & 8) != 0 )
              {
                *(_QWORD *)&v64.Count = 2097153LL;
                memset_0(&v64.8, 0, sizeof(v64.8));
                KiCopyAffinityEx(
                  &v64,
                  v64.Size,
                  (struct _KAFFINITY_EX *)(*(_QWORD *)(v11 + 1280) + 264LL * *(int *)(*(_QWORD *)(v11 + 1280) + 4LL)
                                                                   + 16));
                if ( !(unsigned int)KeIsSubsetAffinityEx(&v1->Count, &v64.Count) )
                {
                  *(_DWORD *)v51 |= 0x2000000u;
                  v29 = *(_QWORD *)(v11 + 1280);
                  v51[5] = 1;
                  v56 = *(_DWORD *)(v29 + 4);
                  *(_DWORD *)(v29 + 4) = 2;
                }
              }
            }
            v30 = v17[1];
            if ( v21 >= v30 || v21 >= v19 )
            {
              v31 = *(_DWORD *)v51;
            }
            else
            {
              v21 = v19;
              if ( v30 < v19 )
              {
                v21 = v17[1];
              }
              v31 = *(_DWORD *)v51 | 4;
              *(_DWORD *)v51 |= 4u;
            }
            v32 = v17[2];
            v33 = v19;
            if ( v19 > v32 && v21 < v19 )
            {
              v31 |= 8u;
              v33 = v17[2];
              *(_DWORD *)v51 = v31;
              if ( v32 <= v21 )
              {
                v33 = v21;
              }
            }
            v34 = 0;
            v35 = PpmHeteroHgsContainmentState & 8;
            if ( (PpmHeteroHgsContainmentState & 8) != 0 )
            {
              v34 = *(_WORD *)(*(_QWORD *)(v11 + 1280) + 2LL * *(int *)(*(_QWORD *)(v11 + 1280) + 4LL) + 8);
            }
            v36 = v17[3];
            v37 = *v17;
            if ( (unsigned __int16)v36 >= (unsigned __int16)v37 )
            {
              v36 = *v17;
            }
            v38 = v36;
            if ( PpmCheckLatencyBoostActive
              && (v37 * (unsigned int)*((unsigned __int8 *)v63 + (v53 != 0) + 137) + 50) / 0x64 > v36 )
            {
              v31 |= 0x40u;
              v38 = (v37 * (unsigned int)*((unsigned __int8 *)v63 + (v53 != 0) + 137) + 50) / 0x64;
              *(_DWORD *)v51 = v31;
            }
            if ( (unsigned __int16)PpmParkGranularity > 1u )
            {
              v38 = (unsigned __int16)PpmParkGranularity
                  - 1
                  + v38
                  - ((unsigned __int16)PpmParkGranularity - 1 + v38) % (unsigned __int16)PpmParkGranularity;
            }
            if ( (PpmHeteroHgsContainmentState & 8) != 0 && v34 && v34 < (unsigned __int16)v38 )
            {
              v38 = v34;
              *(_DWORD *)v51 = v31 | 0x400000;
            }
            v39 = v21;
            v40 = v38 + v55;
            v17[4] = v38;
            if ( v40 >= v33 )
            {
              v40 = v33;
            }
            if ( v40 > v21 )
            {
              v39 = v40;
            }
            v54 -= v33;
            v22 = PpmParkSoftParkingEnabled == 0;
            v17[5] = v39;
            if ( v22 )
            {
              *(_DWORD *)v51 |= 0x200000u;
              v33 = v39;
            }
            else if ( v35 )
            {
              *(_DWORD *)v51 |= 0x800000u;
              v41 = v34;
              if ( v33 < v34 )
              {
                v41 = v33;
              }
              v33 = v41;
            }
            v42 = 0;
            v43 = 0;
            v51[4] = 0;
            if ( PpmHeteroHgsParkingEnabled )
            {
              v42 = *(unsigned __int16 *)(v11 + 1264);
              v43 = *(_BYTE *)(v11 + 1271);
              v51[4] = *(_BYTE *)(v11 + 1270);
            }
            KeAndAffinityEx2(v0 + 6, v0 + 3, (__int64)&v0[4]);
            PpmParkComputeUnparkMaskEx(
              v11,
              v0 + 6,
              (struct _KAFFINITY_EX *)(v11 + 576),
              v0 + 4,
              v39,
              v33,
              v0,
              v0 + 1,
              v0 + 5,
              v0 + 7,
              v51,
              v11 + 1208,
              v42,
              v51[4],
              v43,
              v53);
            if ( (unsigned int)Feature_PpmFixContainmentCandidateListInitialization__private_IsEnabledDeviceUsageNoInline()
              && v51[5] )
            {
              *(_DWORD *)(*(_QWORD *)(v11 + 1280) + 4LL) = v56;
            }
            KeSubtractAffinityEx2(v0 + 6, v0 + 5, v0 + 8);
            KeSubtractAffinityEx2(v0 + 8, v0 + 7, v0 + 8);
            KeSubtractAffinityEx2((struct _KAFFINITY_EX *)(v11 + 312), v0 + 6, (struct _KAFFINITY_EX *)(v11 + 312));
            KeOrAffinityEx2((struct _KAFFINITY_EX *)(v11 + 312), v0 + 5, (struct _KAFFINITY_EX *)(v11 + 312));
            KeOrAffinityEx2((struct _KAFFINITY_EX *)(v11 + 312), v0 + 7, (struct _KAFFINITY_EX *)(v11 + 312));
            KeSubtractAffinityEx2((struct _KAFFINITY_EX *)(v11 + 840), v0 + 6, (struct _KAFFINITY_EX *)(v11 + 840));
            KeOrAffinityEx2((struct _KAFFINITY_EX *)(v11 + 840), v0 + 7, (struct _KAFFINITY_EX *)(v11 + 840));
            v50 = v42;
            v44 = v53;
            PpmEventTraceSoftCoreParkingSelectionEx(
              v11,
              v53,
              v39,
              v33,
              v21,
              v0,
              &v0[1].Count,
              &v0[4].Count,
              &v0[2].Count,
              v51[0],
              v50);
            v45 = *(unsigned __int8 *)(v11 + 12);
            v1 = v0 + 1;
            v14 = v54;
            v5 = v0 + 6;
            v15 = v44 + 1;
            v53 = v15;
          }
          while ( v15 < v45 );
          v10 = i;
        }
        v3 = v0 + 3;
      }
      ++v10;
    }
    PpmParkComputeDiff(v9, v8);
    v47 = PpmParkLpiCap != 0;
    if ( PpmParkLpiEngaged != v47 || (v48 = 0, PpmParkLpiCapChanged) )
    {
      v48 = 1;
    }
    PpmParkLpiEngaged = PpmParkLpiCap != 0;
    PpmParkLpiCapChanged = 0;
    if ( v48 )
    {
      PpmEventLPICoreParking(v46, v47);
    }
  }
  return 1;
}
