/*
 * XREFs of PopEtEnergyTrackerQuery
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     KeQueryTimelineBitmapTime
 *     memmove
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PopAcquireRwLockExclusive
 *     PopEtEnergyTrackerCleanupAggregates
 *     PopReleaseRwLock
 *     PsEnumProcesses
 */

__int64 __fastcall PopEtEnergyTrackerQuery(ULONG_PTR a1, __int64 a2, unsigned int a3)
{
  unsigned int *v4; // rbx
  char v5; // r15
  int v6; // r14d
  __int64 v7; // r15
  unsigned int v8; // r11d
  unsigned int v9; // r8d
  _QWORD *v10; // r10
  _DWORD *v11; // r14
  _QWORD *v12; // r9
  __int64 v13; // rdx
  _QWORD **v14; // rdx
  unsigned __int64 v15; // r9
  unsigned __int16 *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned __int64 v21; // r13
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r12
  unsigned int v25; // r15d
  unsigned __int64 v26; // r14
  unsigned int v27; // r13d
  unsigned int v28; // r8d
  unsigned int v29; // r9d
  _DWORD *v30; // r15
  char *v31; // rdx
  unsigned int v32; // eax
  __m128i v33; // xmm0
  unsigned int v34; // eax
  __int64 v35; // rsi
  __int64 v36; // r14
  int v37; // r12d
  int v38; // r10d
  unsigned __int8 *v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  int v42; // ebx
  int v43; // r11d
  int v44; // ecx
  __int64 v45; // r9
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 *v48; // rdx
  unsigned __int64 v49; // r8
  __int64 v50; // rdx
  size_t v51; // rbx
  unsigned int v52; // eax
  unsigned int v53; // r10d
  char *v54; // rcx
  __int64 v55; // rbx
  unsigned int v56; // eax
  __int64 v57; // rbx
  unsigned int v58; // eax
  __int64 v59; // rbx
  __int64 v60; // rax
  unsigned int v61; // eax
  __int64 v62; // rbx
  int v63; // r8d
  int v64; // eax
  __int64 v65; // rbx
  __int64 v66; // r9
  __int64 v67; // r9
  __int64 v68; // r9
  __int64 v69; // r9
  int v70; // eax
  int v71; // eax
  __int64 v72; // rdx
  _DWORD *v73; // r11
  __int64 v74; // r8
  int TimelineBitmapTime; // eax
  __int64 v76; // r11
  _DWORD *v77; // r8
  int v78; // ecx
  int v79; // rcx^4
  __int64 *j; // rdx
  __int64 v81; // rdx
  __int64 i; // r10
  __int64 v84; // [rsp+40h] [rbp-158h]
  unsigned int v85; // [rsp+40h] [rbp-158h]
  int v86; // [rsp+40h] [rbp-158h]
  __int64 v87; // [rsp+40h] [rbp-158h]
  unsigned int v88; // [rsp+48h] [rbp-150h]
  int v89; // [rsp+48h] [rbp-150h]
  unsigned int v90; // [rsp+48h] [rbp-150h]
  int v91; // [rsp+48h] [rbp-150h]
  int v92; // [rsp+48h] [rbp-150h]
  int v93; // [rsp+48h] [rbp-150h]
  int v94; // [rsp+48h] [rbp-150h]
  int v95; // [rsp+48h] [rbp-150h]
  __int64 v96; // [rsp+48h] [rbp-150h]
  PVOID Object; // [rsp+50h] [rbp-148h] BYREF
  __int64 *v98; // [rsp+58h] [rbp-140h]
  __int128 v99; // [rsp+60h] [rbp-138h]
  void *v100[2]; // [rsp+70h] [rbp-128h]
  char *v101; // [rsp+80h] [rbp-118h]
  __int64 v102; // [rsp+88h] [rbp-110h]
  size_t Size[2]; // [rsp+90h] [rbp-108h]
  void *v104[2]; // [rsp+A0h] [rbp-F8h]
  __int64 v105; // [rsp+B0h] [rbp-E8h]
  unsigned int v106; // [rsp+B8h] [rbp-E0h]
  unsigned int v107; // [rsp+BCh] [rbp-DCh]
  __int128 v108; // [rsp+C0h] [rbp-D8h]
  void *v109[2]; // [rsp+D0h] [rbp-C8h]
  __m128i v110; // [rsp+E0h] [rbp-B8h]
  __int128 v111; // [rsp+F0h] [rbp-A8h]
  __int128 v112; // [rsp+100h] [rbp-98h]
  char *v113; // [rsp+110h] [rbp-88h]
  __int64 v114; // [rsp+118h] [rbp-80h]
  _QWORD *v115; // [rsp+120h] [rbp-78h]
  __int64 v116; // [rsp+128h] [rbp-70h]
  __int64 *v117; // [rsp+130h] [rbp-68h]
  __int64 v118; // [rsp+138h] [rbp-60h] BYREF
  __int64 v119; // [rsp+140h] [rbp-58h]
  __int128 v120; // [rsp+148h] [rbp-50h] BYREF
  __int128 v121; // [rsp+158h] [rbp-40h]

  v4 = 0LL;
  Object = 0LL;
  *(_OWORD *)Size = 0LL;
  *(_OWORD *)v104 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  v5 = 0;
  v108 = 0LL;
  *(_OWORD *)v109 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  v99 = 0LL;
  *(_OWORD *)v100 = 0LL;
  if ( !PopEtGlobals )
  {
    v6 = -1073741637;
    goto LABEL_132;
  }
  v6 = ObpReferenceObjectByHandleWithTag(a1, 'tEoP', (__int64)&Object, 0LL, 0LL);
  v4 = (unsigned int *)Object;
  if ( v6 >= 0 )
  {
    v120 = 2uLL;
    v121 = (unsigned __int64)Object;
    v6 = (unsigned int)PsEnumProcesses(PopEtProcessEnumSnapshotCallback, (__int64)&v120);
    if ( v6 >= 0 )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)v4 + 2);
      v7 = v4[12];
      v88 = v4[12];
      v8 = 0;
      v9 = 44;
      LODWORD(v101) = 44;
      v10 = 0LL;
      while ( 1 )
      {
        v11 = v4 + 13;
        if ( v10 )
        {
          v84 = v10[1] & (-1LL << (*v11 & 0x1F));
          v12 = v4 + 14;
          v13 = *((_QWORD *)v4 + 7)
              + 8LL
              * ((37
                * (BYTE6(v84)
                 + 37
                 * (BYTE5(v84)
                  + 37
                  * (BYTE4(v84)
                   + 37 * (BYTE3(v84) + 37 * (BYTE2(v84) + 37 * (BYTE1(v84) + 37 * ((unsigned __int8)v84 + 11623883)))))))
                + HIBYTE(v84)) & (unsigned int)((*v11 >> 5) - 1));
          v9 = (unsigned int)v101;
        }
        else
        {
          v12 = v4 + 14;
          v10 = (_QWORD *)*((_QWORD *)v4 + 7);
          v13 = (__int64)v10;
        }
        if ( !v10 )
        {
          goto LABEL_11;
        }
        if ( (*v10 & 0x8000000000000002uLL) == 0x8000000000000002uLL )
        {
          v4 = (unsigned int *)Object;
        }
        v10 = (_QWORD *)*v10;
        if ( ((unsigned __int8)v10 & 1) != 0 )
        {
LABEL_11:
          v14 = (_QWORD **)(v13 + 8);
          v15 = *v12 + 8 * ((unsigned __int64)(unsigned int)*v11 >> 5);
          while ( (unsigned __int64)v14 < v15 )
          {
            v10 = *v14;
            if ( ((unsigned __int8)*v14 & 1) == 0 )
            {
              goto LABEL_14;
            }
            ++v14;
          }
          v10 = 0LL;
        }
LABEL_14:
        if ( !v10 )
        {
          break;
        }
        v16 = (unsigned __int16 *)v10[2];
        if ( v8 >= 0x10000000 )
        {
          v6 = -1073741619;
          goto LABEL_131;
        }
        v9 += v16[43];
        LODWORD(v101) = v9;
        v8 += v16[41] + v16[42] + v16[40];
        v17 = v10[3];
        if ( v17 )
        {
          v8 += ((unsigned int)(*(_QWORD *)(v17 + 24) >> 16) >> 1) & 0x1FFFFFFF;
        }
      }
      v111 = 0LL;
      v112 = 0LL;
      HIDWORD(v111) = 104;
      v18 = 104 * v7;
      v102 = 104 * v7;
      if ( (unsigned __int64)(104 * v7) >= 0x7FFFFFFF || (v19 = v18 + 72, (unsigned __int64)(v18 + 72) >= 0x7FFFFFFF) )
      {
        v19 = 0x7FFFFFFF;
        v102 = DWORD1(v111);
      }
      else
      {
        LODWORD(v111) = 72;
        DWORD2(v111) = v18 + 72;
      }
      v20 = v4[10] >> 28;
      if ( v20 )
      {
        if ( v20 != 1 )
        {
LABEL_27:
          v21 = v7 * HIDWORD(Size[1]);
          if ( v19 >= 0x7FFFFFFF
            || v21 >= 0x7FFFFFFF
            || (LODWORD(v105) = ~(LODWORD(v104[0]) - 1) & (LODWORD(v104[0]) + v19 - 1),
                v22 = v21 + (unsigned int)v105,
                v22 >= 0x7FFFFFFF) )
          {
            LODWORD(v22) = 0x7FFFFFFF;
            LODWORD(v21) = HIDWORD(Size[0]);
            LODWORD(v105) = Size[0];
          }
          else
          {
            LODWORD(Size[1]) = v21 + v105;
          }
          v108 = 0LL;
          *(_OWORD *)v109 = 0LL;
          if ( (unsigned int)v22 >= 0x7FFFFFFF
            || v9 >= 0x7FFFFFFF
            || (v85 = (v22 + 3) & 0xFFFFFFFC, v23 = v9 + (unsigned __int64)v85, v23 >= 0x7FFFFFFF) )
          {
            LODWORD(v23) = 0x7FFFFFFF;
            LODWORD(v101) = DWORD1(v108);
            v85 = v108;
          }
          else
          {
            DWORD2(v108) = v9 + v85;
          }
          v99 = 0LL;
          *(_OWORD *)v100 = 0LL;
          v24 = 2LL * v8;
          if ( (unsigned int)v23 >= 0x7FFFFFFF
            || v24 >= 0x7FFFFFFF
            || (v25 = (v23 + 1) & 0xFFFFFFFE, v26 = v24 + v25, v26 >= 0x7FFFFFFF) )
          {
            LODWORD(v26) = 0x7FFFFFFF;
            LODWORD(v24) = DWORD1(v99);
            v25 = v99;
          }
          else
          {
            DWORD2(v99) = v24 + v25;
          }
          if ( (unsigned int)v26 > a3 || (unsigned int)v26 >= 0x7FFFFFFF )
          {
            if ( a3 >= 0xC )
            {
              *(_QWORD *)a2 = 0LL;
              *(_DWORD *)a2 = 2097171;
              *(_DWORD *)(a2 + 8) = v26;
            }
            v6 = -1073741789;
            goto LABEL_131;
          }
          memset_0((void *)a2, 0, (unsigned int)v26);
          if ( (unsigned int)v102 >= 0x68 )
          {
            *((_QWORD *)&v112 + 1) = a2 + (unsigned int)v111;
            DWORD1(v112) = v111;
          }
          if ( (unsigned int)v21 >= HIDWORD(Size[1]) )
          {
            v104[1] = (void *)(a2 + (unsigned int)v105);
            HIDWORD(v104[0]) = v105;
          }
          if ( (_DWORD)v101 )
          {
            v109[1] = (void *)(a2 + v85);
            HIDWORD(v109[0]) = v85;
          }
          if ( (unsigned int)v24 >= 2 )
          {
            v100[1] = (void *)(a2 + v25);
            HIDWORD(v100[0]) = v25;
          }
          v119 = a2;
          *(_DWORD *)a2 = 2097171;
          *(_DWORD *)(a2 + 4) = 72;
          *(_DWORD *)(a2 + 8) = v26;
          *(_DWORD *)(a2 + 12) = v4[152];
          *(_DWORD *)(a2 + 24) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          *(_DWORD *)(a2 + 36) = v111;
          *(_DWORD *)(a2 + 40) = v88;
          *(_DWORD *)(a2 + 56) = 1048680;
          v27 = HIDWORD(v109[0]);
          *(_DWORD *)(a2 + 52) = HIDWORD(v109[0]);
          *(_WORD *)(a2 + 60) = 12;
          v28 = v27 + 12;
          v29 = DWORD2(v108);
          v30 = v109[1];
          v31 = (char *)Object;
          if ( v27 + 12 <= DWORD2(v108) )
          {
            *(_QWORD *)v109[1] = *((_QWORD *)Object + 4);
            v30[2] = *((_DWORD *)v31 + 10);
            v30 += 3;
            v109[1] = v30;
            v27 += 12;
            HIDWORD(v109[0]) = v28;
          }
          *(_DWORD *)(a2 + 44) = v27;
          v32 = v27 + 16;
          if ( v27 + 16 <= v29 )
          {
            *(_OWORD *)v30 = *(_OWORD *)(v31 + 612);
            v30 += 4;
            v109[1] = v30;
            v27 += 16;
            HIDWORD(v109[0]) = v32;
          }
          v33 = *(__m128i *)(v31 + 628);
          v110 = v33;
          v110.m128i_i32[0] = *((_DWORD *)v31 + 153) + _mm_cvtsi128_si32(v33);
          v110.m128i_i32[1] = *((_DWORD *)v31 + 154) + v33.m128i_i32[1];
          v110.m128i_i32[2] = *((_DWORD *)v31 + 155) + v33.m128i_i32[2];
          v110.m128i_i32[3] = *((_DWORD *)v31 + 156) + v33.m128i_i32[3];
          *(_DWORD *)(a2 + 48) = v27;
          v34 = v27 + 16;
          if ( v27 + 16 <= v29 )
          {
            *(__m128i *)v30 = v110;
            v30 += 4;
            v109[1] = v30;
            v27 += 16;
            HIDWORD(v109[0]) = v34;
          }
          v35 = 0LL;
          v36 = *((_QWORD *)&v112 + 1);
          v37 = HIDWORD(v100[0]);
          while ( 1 )
          {
            v38 = 314159;
            v101 = v31 + 48;
            v113 = v31 + 48;
            if ( !v35 )
            {
              v47 = *((_QWORD *)v31 + 7);
              v115 = (_QWORD *)v47;
              v35 = v47;
              v114 = v47;
              goto LABEL_65;
            }
            v114 = v35;
            v89 = *((_DWORD *)v31 + 13) >> 5;
            v118 = *(_QWORD *)(v35 + 8) & (-1LL << (*((_DWORD *)v31 + 13) & 0x1F));
            v39 = (unsigned __int8 *)&v118;
            v98 = &v118;
            v40 = 8LL;
            v116 = 8LL;
            LODWORD(v31) = 314159;
            v41 = 314159LL;
            v102 = 314159LL;
            v86 = 314159;
            v105 = 314159LL;
            v42 = 314159;
            v43 = 314159;
            v44 = 314159;
            while ( v40 >= 8 )
            {
              v31 = (char *)(v39[7]
                           + 37
                           * (v39[6]
                            + 37
                            * (v39[5]
                             + 37 * (v39[4] + 37 * (v39[3] + 37 * (v39[2] + 37 * (v39[1] + 37 * (*v39 + 37 * v41))))))));
              v41 = (__int64)v31;
              v39 += 8;
              v98 = (__int64 *)v39;
              v40 -= 8LL;
              v116 = v40;
              v102 = (__int64)v31;
              v86 = (int)v31;
              v105 = (__int64)v31;
              v42 = (int)v31;
              v43 = (int)v31;
              v38 = (int)v31;
              v44 = (int)v31;
            }
            v45 = v40 - 1;
            if ( v45 )
            {
              v46 = v45 - 1;
              if ( v46 )
              {
                v66 = v46 - 1;
                if ( v66 )
                {
                  v67 = v66 - 1;
                  if ( v67 )
                  {
                    v68 = v67 - 1;
                    if ( v68 )
                    {
                      v69 = v68 - 1;
                      if ( v69 )
                      {
                        if ( v69 != 1 )
                        {
                          goto LABEL_64;
                        }
                        v70 = 37 * v102 + *v39++;
                        v98 = (__int64 *)v39;
                      }
                      else
                      {
                        v70 = v86;
                      }
                      v71 = 37 * v70 + *v39++;
                      v98 = (__int64 *)v39;
                    }
                    else
                    {
                      v71 = v105;
                    }
                    v42 = *v39++ + 37 * v71;
                    v98 = (__int64 *)v39;
                  }
                  v43 = *v39++ + 37 * v42;
                  v98 = (__int64 *)v39;
                }
                v38 = *v39++ + 37 * v43;
                v98 = (__int64 *)v39;
              }
              v44 = *v39++ + 37 * v38;
              v98 = (__int64 *)v39;
            }
            LODWORD(v31) = *v39 + 37 * v44;
            v98 = (__int64 *)(v39 + 1);
LABEL_64:
            v47 = *((_QWORD *)v101 + 1) + 8LL * ((unsigned int)v31 & (v89 - 1));
            v115 = (_QWORD *)v47;
LABEL_65:
            v117 = 0LL;
            if ( !v35 )
            {
              goto LABEL_70;
            }
            if ( (*(_QWORD *)v35 & 0x8000000000000002uLL) == 0x8000000000000002uLL )
            {
              v36 = *((_QWORD *)&v112 + 1);
              v30 = v109[1];
              v27 = HIDWORD(v109[0]);
              v37 = HIDWORD(v100[0]);
              v47 = (__int64)v115;
              v35 = v114;
            }
            if ( v35 && (v35 = *(_QWORD *)v35, (v35 & 1) == 0) )
            {
LABEL_74:
              v114 = v35;
            }
            else
            {
LABEL_70:
              v48 = (__int64 *)(v47 + 8);
              v49 = *((_QWORD *)v113 + 1) + 8 * ((unsigned __int64)*((unsigned int *)v113 + 1) >> 5);
              while ( 1 )
              {
                v117 = v48;
                if ( (unsigned __int64)v48 >= v49 )
                {
                  break;
                }
                v35 = *v48;
                if ( (*v48 & 1) == 0 )
                {
                  v115 = v48;
                  goto LABEL_74;
                }
                ++v48;
              }
              v35 = 0LL;
            }
            if ( !v35 )
            {
              v106 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
              v107 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) / 0x2710;
              v102 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              v72 = v106;
              v73 = Object;
              v74 = v119;
              *(_DWORD *)(v119 + 16) = v106 - *((_DWORD *)Object + 150);
              *(_DWORD *)(v74 + 20) = v107 - v73[151];
              *(_DWORD *)(v74 + 28) = v72;
              TimelineBitmapTime = KeQueryTimelineBitmapTime(
                                     *(_QWORD *)&SharedUserData.SystemTime.LowPart,
                                     v72,
                                     v74,
                                     0xFFFFF78000000008uLL);
              v77[8] = TimelineBitmapTime;
              v77[16] = v78;
              v77[17] = v79;
              for ( i = 0LL; ; *(_DWORD *)(i + 492) &= ~0x80000000 )
              {
                if ( i )
                {
                  v96 = *(_QWORD *)(i + 8) & (-1LL << (*(_DWORD *)(v76 + 68) & 0x1F));
                  v81 = *(_QWORD *)(v76 + 72)
                      + 8LL
                      * ((37
                        * (BYTE6(v96)
                         + 37
                         * (BYTE5(v96)
                          + 37
                          * (BYTE4(v96)
                           + 37
                           * (BYTE3(v96) + 37
                                         * (BYTE2(v96) + 37 * (BYTE1(v96) + 37 * ((unsigned __int8)v96 + 11623883)))))))
                        + HIBYTE(v96)) & (unsigned int)((*(_DWORD *)(v76 + 68) >> 5) - 1));
                }
                else
                {
                  i = *(_QWORD *)(v76 + 72);
                  v81 = i;
                }
                if ( !i || (i = *(_QWORD *)i, (i & 1) != 0) )
                {
                  for ( j = (__int64 *)(v81 + 8);
                        (unsigned __int64)j < *(_QWORD *)(v76 + 72)
                                            + 8 * ((unsigned __int64)*(unsigned int *)(v76 + 68) >> 5);
                        ++j )
                  {
                    i = *j;
                    if ( (*j & 1) == 0 )
                    {
                      goto LABEL_120;
                    }
                  }
                  i = 0LL;
                }
LABEL_120:
                if ( !i )
                {
                  break;
                }
              }
              v4 = (unsigned int *)Object;
              PopEtEnergyTrackerCleanupAggregates((__int64)Object);
              ++v4[152];
              v4[150] = v106;
              v4[151] = v107;
              *(_OWORD *)(v4 + 153) = 0LL;
              *(__m128i *)(v4 + 157) = v110;
              v6 = 0;
LABEL_131:
              v5 = 1;
              goto LABEL_132;
            }
            v87 = *(_QWORD *)(v35 + 16);
            v50 = v87;
            *(_QWORD *)v36 = *(_QWORD *)(v35 + 32);
            *(_DWORD *)(v36 + 8) = *(_DWORD *)(v35 + 40);
            *(_DWORD *)(v36 + 12) = (unsigned __int16)*(_DWORD *)(v35 + 44);
            *(_DWORD *)(v36 + 72) = *(_DWORD *)(v35 + 512);
            *(_DWORD *)(v36 + 76) = *(_DWORD *)(v35 + 516);
            *(_OWORD *)(v36 + 80) = *(_OWORD *)(v35 + 488);
            *(_QWORD *)(v36 + 96) = *(_QWORD *)(v35 + 504);
            *(_DWORD *)(v36 + 20) = **(_DWORD **)(v87 + 32);
            *(_DWORD *)(v36 + 24) = *(_DWORD *)(*(_QWORD *)(v87 + 32) + 4LL);
            *(_DWORD *)(v36 + 44) = **(_DWORD **)(v87 + 40);
            *(_DWORD *)(v36 + 48) = *(_DWORD *)(*(_QWORD *)(v87 + 40) + 4LL);
            *(_DWORD *)(v36 + 40) = v27;
            *(_WORD *)(v36 + 60) = *(_WORD *)(v87 + 86);
            v90 = *(unsigned __int16 *)(v87 + 86) + v27;
            if ( v90 <= DWORD2(v108) )
            {
              v51 = *(unsigned __int16 *)(v87 + 86);
              memmove(v30, *(const void **)(v87 + 72), v51);
              v30 = (_DWORD *)((char *)v30 + v51);
              v109[1] = v30;
              v27 = v90;
              HIDWORD(v109[0]) = v90;
              v50 = v87;
            }
            *(_WORD *)(v36 + 52) = *(_WORD *)(v50 + 80);
            *(_DWORD *)(v36 + 16) = v37;
            v52 = 2 * *(unsigned __int16 *)(v50 + 80);
            v91 = v52 + v37;
            v53 = DWORD2(v99);
            v54 = (char *)v100[1];
            if ( v52 + v37 <= DWORD2(v99) )
            {
              v55 = v52;
              memmove(v100[1], *(const void **)(v50 + 48), v52);
              v54 = (char *)v100[1] + v55;
              v100[1] = (char *)v100[1] + v55;
              v37 = v91;
              HIDWORD(v100[0]) = v91;
              v50 = v87;
              v53 = DWORD2(v99);
            }
            *(_WORD *)(v36 + 54) = *(_WORD *)(v50 + 82);
            *(_DWORD *)(v36 + 28) = v37;
            v56 = 2 * *(unsigned __int16 *)(v50 + 82);
            v92 = v56 + v37;
            if ( v56 + v37 <= v53 )
            {
              v57 = v56;
              memmove(v54, *(const void **)(v50 + 56), v56);
              v54 = (char *)v100[1] + v57;
              v100[1] = (char *)v100[1] + v57;
              v37 = v92;
              HIDWORD(v100[0]) = v92;
              v50 = v87;
              v53 = DWORD2(v99);
            }
            *(_WORD *)(v36 + 56) = *(_WORD *)(v50 + 84);
            *(_DWORD *)(v36 + 32) = v37;
            v58 = 2 * *(unsigned __int16 *)(v50 + 84);
            v93 = v58 + v37;
            if ( v58 + v37 <= v53 )
            {
              v59 = v58;
              memmove(v54, *(const void **)(v50 + 64), v58);
              v54 = (char *)v100[1] + v59;
              v100[1] = (char *)v100[1] + v59;
              v37 = v93;
              HIDWORD(v100[0]) = v93;
              v53 = DWORD2(v99);
            }
            v60 = *(_QWORD *)(v35 + 24);
            if ( v60 )
            {
              *(_WORD *)(v36 + 58) = (unsigned __int16)WORD1(*(_QWORD *)(v60 + 24)) >> 1;
              *(_DWORD *)(v36 + 36) = v37;
              v61 = 2 * *(unsigned __int16 *)(v36 + 58);
              v94 = v61 + v37;
              if ( v61 + v37 <= v53 )
              {
                v62 = v61;
                memmove(v54, (const void *)(*(_QWORD *)(v35 + 24) + 32LL), v61);
                v100[1] = (char *)v100[1] + v62;
                v37 = v94;
                HIDWORD(v100[0]) = v94;
              }
            }
            else
            {
              *(_WORD *)(v36 + 58) = 0;
              *(_DWORD *)(v36 + 36) = v37;
            }
            v63 = HIDWORD(v104[0]);
            *(_DWORD *)(v36 + 64) = HIDWORD(v104[0]);
            v31 = (char *)Object;
            v64 = *((_DWORD *)Object + 10) >> 28;
            if ( v64 )
            {
              if ( v64 == 1 )
              {
                *(_DWORD *)(v36 + 68) = 440;
              }
            }
            else
            {
              *(_DWORD *)(v36 + 68) = 432;
            }
            v95 = HIDWORD(Size[1]) + v63;
            if ( (unsigned int)(HIDWORD(Size[1]) + v63) <= LODWORD(Size[1]) )
            {
              v65 = HIDWORD(Size[1]);
              memmove(v104[1], (const void *)(v35 + 48), HIDWORD(Size[1]));
              v104[1] = (char *)v104[1] + v65;
              HIDWORD(v104[0]) = v95;
              v31 = (char *)Object;
            }
            if ( (unsigned int)(HIDWORD(v111) + DWORD1(v112)) <= DWORD2(v111) )
            {
              DWORD1(v112) += HIDWORD(v111);
              v36 += HIDWORD(v111);
              *((_QWORD *)&v112 + 1) = v36;
            }
          }
        }
        *(_OWORD *)Size = 0LL;
        HIDWORD(Size[1]) = 440;
      }
      else
      {
        *(_OWORD *)Size = 0LL;
        HIDWORD(Size[1]) = 432;
      }
      *(_OWORD *)v104 = 0LL;
      LODWORD(v104[0]) = 8;
      goto LABEL_27;
    }
  }
LABEL_132:
  if ( v5 )
  {
    PopReleaseRwLock((signed __int64 *)v4 + 2);
  }
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'tEoP');
  }
  return (unsigned int)v6;
}
