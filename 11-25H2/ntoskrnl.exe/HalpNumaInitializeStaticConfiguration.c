/*
 * XREFs of HalpNumaInitializeStaticConfiguration
 * Callers:
 *     HalpSetupAcpiPhase0
 * Callees:
 *     HalpAcpiGetTable
 *     HalpAllocateNumaConfigData
 *     HalpChannelInitializeStaticConfiguration
 *     HalpGetAvailableProximityId
 *     HalpGetNumaProcMemoryCount
 *     HalpInitializeConfigurationFromMadt
 *     HalpMmAllocateMemoryInternal
 *     HalpNumaSortProcessors
 *     HalpUpdateConfigurationFromMsct
 *     HalpVerifySratEntryLengthAndFlag
 *     memset_0
 *     qsort
 */

void __fastcall HalpNumaInitializeStaticConfiguration(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v2; // edi
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // r15d
  unsigned int v9; // ebx
  char v10; // r12
  int v11; // r13d
  __int64 v12; // r10
  unsigned __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r10
  __int64 v17; // r11
  int v18; // r8d
  unsigned int v19; // ecx
  __int64 v20; // r11
  _DWORD *v21; // rax
  int v22; // r9d
  unsigned __int64 v23; // r9
  __int64 v24; // rcx
  unsigned __int64 v25; // r11
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  int v33; // r9d
  __int64 v34; // rcx
  __int64 v35; // r10
  __int64 v36; // rdx
  unsigned int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // r10
  __int64 v41; // r8
  unsigned int i; // edx
  char *Table; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r10
  unsigned int v47; // r11d
  __int64 v48; // r8
  unsigned int n; // r9d
  unsigned int v50; // edi
  int v51; // edi
  unsigned int ii; // ebx
  __int16 v53; // ax
  __int64 v54; // rcx
  __int64 v55; // rax
  unsigned int *v56; // r9
  unsigned int *v57; // rsi
  __int64 v58; // rax
  unsigned int *v59; // rdi
  int v60; // ebx
  unsigned int *v61; // r12
  unsigned int v62; // r10d
  _QWORD *v63; // r15
  unsigned int v64; // r11d
  unsigned int j; // r8d
  unsigned int k; // r11d
  unsigned int v67; // edx
  _DWORD *v68; // rax
  __int64 v69; // rdx
  unsigned int v70; // r8d
  unsigned int v71; // eax
  unsigned int v72; // r9d
  __int64 v73; // rcx
  __int64 v74; // rbx
  unsigned int v75; // edi
  unsigned int m; // esi
  int v77; // r15d
  int AvailableProximityId; // eax
  __int64 v79; // r10
  int v80; // r12d
  __int64 v81; // rcx
  unsigned int v82; // r11d
  int v83; // r9d
  int v84; // r9d
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // r11
  bool v89; // zf
  unsigned int v90; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v91; // [rsp+44h] [rbp-14h] BYREF
  int v92[4]; // [rsp+48h] [rbp-10h] BYREF
  unsigned __int8 v94; // [rsp+A8h] [rbp+50h]
  __int64 v95; // [rsp+A8h] [rbp+50h]
  int v96; // [rsp+B8h] [rbp+60h] BYREF

  v96 = 0;
  v92[0] = 0;
  v1 = a1;
  v90 = 0;
  v91 = 0;
  HalpNumaInitializationComplete = 1;
  HalpAcpiMpst = (__int64)HalpAcpiGetTable(a1, 1414746189, 0LL, 0LL);
  HalpAcpiSrat = (__int64)HalpAcpiGetTable(v1, 1413567059, 0LL, 0LL);
  HalpAcpiMsct = (__int64)HalpAcpiGetTable(v1, 1413698381, 0LL, 0LL);
  if ( !HalpAcpiSrat )
  {
    HalpInitializeConfigurationFromMadt(v1);
    return;
  }
  v94 = *(_BYTE *)(HalpAcpiSrat + 8);
  if ( HalpGetNumaProcMemoryCount((__int64)v92, (__int64)&v91, &v90, &v96) )
  {
    v2 = v90;
    v3 = v91;
    HalpAllocateNumaConfigData(v92[0], v91, v90, v96);
    if ( HalpNumaConfig )
    {
      if ( !v2 || (HalpNumaSratMemoryRanges = (void *)HalpMmAllocateMemoryInternal(24 * v2, 1u)) != 0LL )
      {
        v4 = 0;
        if ( v3 )
        {
          if ( v3 >= 4
            && (*(_QWORD *)HalpNumaConfig > (unsigned __int64)HalpNumaConfig
             || *(_QWORD *)HalpNumaConfig + 4 * (unsigned __int64)(v3 - 1) < HalpNumaConfig) )
          {
            v5 = v3 & 0xFFFFFFFC;
            do
            {
              v4 += 4;
            }
            while ( v4 < v5 );
            memset_0(*(void **)HalpNumaConfig, -1, 16 * ((unsigned __int64)v5 >> 2));
          }
          if ( v4 < v3 )
          {
            v6 = 4LL * v4;
            v7 = v3 - v4;
            do
            {
              *(_DWORD *)(v6 + *(_QWORD *)HalpNumaConfig) = -1;
              v6 += 4LL;
              --v7;
            }
            while ( v7 );
          }
        }
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = HalpAcpiSrat + 48;
        v13 = HalpAcpiSrat + *(unsigned int *)(HalpAcpiSrat + 4);
        if ( HalpAcpiSrat + 50 <= v13 )
        {
          v14 = HalpNumaConfig;
          while ( 1 )
          {
            v15 = *(unsigned __int8 *)(v12 + 1);
            if ( (unsigned __int8)v15 < 2u || v12 + v15 > v13 )
            {
LABEL_58:
              v1 = a1;
              goto LABEL_59;
            }
            if ( HalpVerifySratEntryLengthAndFlag(v12, v94 >= 3u) )
            {
              break;
            }
            v12 = v17;
LABEL_57:
            if ( v12 + 2 > v13 )
            {
              goto LABEL_58;
            }
          }
          if ( *(_BYTE *)(HalpAcpiSrat + 8) == 1 )
          {
            v18 = *(unsigned __int8 *)(v16 + 2);
          }
          else if ( *(_BYTE *)v16 )
          {
            if ( *(_BYTE *)v16 == 2 )
            {
              v18 = *(_DWORD *)(v16 + 4);
            }
            else
            {
              v18 = *(_DWORD *)(v16 + 2);
            }
          }
          else
          {
            v18 = *(unsigned __int8 *)(v16 + 2)
                + ((*(unsigned __int8 *)(v16 + 9)
                  + ((*(unsigned __int8 *)(v16 + 10) + (*(unsigned __int8 *)(v16 + 11) << 8)) << 8)) << 8);
          }
          v19 = *(_DWORD *)(v14 + 56);
          v20 = 0LL;
          if ( v19 )
          {
            v21 = *(_DWORD **)(v14 + 24);
            do
            {
              if ( v18 == *v21 )
              {
                break;
              }
              v20 = (unsigned int)(v20 + 1);
              ++v21;
            }
            while ( (unsigned int)v20 < v19 );
          }
          if ( (_DWORD)v20 == v19 )
          {
            *(_DWORD *)(*(_QWORD *)(v14 + 24) + 4 * v20) = v18;
            *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 32) + 4 * v20) = v18;
            ++*(_DWORD *)(v14 + 56);
          }
          switch ( *(_BYTE *)v16 )
          {
            case 0:
              goto LABEL_128;
            case 1:
              v23 = *(_QWORD *)(v16 + 8) >> 12;
              v24 = *(_QWORD *)(v16 + 16) >> 12;
              v25 = v24 + v23 - 1;
              if ( v23 < HalpMinNumaPage )
              {
                HalpMinNumaPage = *(_QWORD *)(v16 + 8) >> 12;
              }
              if ( v25 > HalpMaxNumaPage )
              {
                HalpMaxNumaPage = v24 + v23 - 1;
              }
              HalpNumaPageCount += v24;
              v26 = 2LL * v9;
              v27 = v9++;
              *((_QWORD *)HalpNumaMemoryRanges + v26) = v23;
              *((_DWORD *)HalpNumaMemoryRanges + 2 * v26 + 2) = v18;
              v28 = 3 * v27;
              v29 = HalpNumaSratMemoryRanges;
              *((_QWORD *)HalpNumaSratMemoryRanges + v28 + 1) = v23;
              v29[v28 + 2] = v25;
              LODWORD(v29[v28]) = v18;
              break;
            case 2:
LABEL_128:
              if ( *(_BYTE *)v16 )
              {
                v22 = *(_DWORD *)(v16 + 8);
              }
              else
              {
                v22 = *(unsigned __int8 *)(v16 + 3);
                if ( v22 == 255 )
                {
                  v22 = -1;
                }
              }
              v30 = HalpNumaConfig;
              v31 = v8;
              *(_DWORD *)(*(_QWORD *)HalpNumaConfig + 4LL * v8++) = v22;
              *(_DWORD *)(*(_QWORD *)(v30 + 16) + 4 * v31) = v18;
              ++*(_DWORD *)(*(_QWORD *)(v30 + 40) + 4 * v20);
              if ( v94 >= 3u )
              {
                if ( *(_BYTE *)v16 )
                {
                  v32 = *(_DWORD *)(v16 + 16);
                }
                else
                {
                  v32 = *(_DWORD *)(v16 + 12);
                }
                if ( v10 )
                {
                  if ( v11 != v32 )
                  {
                    HalpMaximumClockDomainCount = 2;
                  }
                }
                else
                {
                  v10 = 1;
                  v11 = v32;
                }
              }
              break;
          }
          v12 = *(unsigned __int8 *)(v16 + 1) + v16;
          goto LABEL_57;
        }
LABEL_59:
        HalpNumaMemoryRangeCount = v9;
        LODWORD(HalpNumaSratMemoryRangeCount) = v9;
        *(_DWORD *)(HalpNumaConfig + 60) = v8;
        qsort(HalpNumaMemoryRanges, v9, 0x10uLL, (int (__cdecl *)(const void *, const void *))HalpNodeCostSort);
        qsort(
          HalpNumaSratMemoryRanges,
          (unsigned int)HalpNumaSratMemoryRangeCount,
          0x18uLL,
          (int (__cdecl *)(const void *, const void *))HalpCompareNumaMemoryRanges);
        v33 = 0;
        if ( v9 > 1 )
        {
          v34 = 0LL;
          v35 = v9 - 1;
          v36 = 16LL;
          do
          {
            if ( *(_DWORD *)((char *)HalpNumaMemoryRanges + v34 + 8) != *(_DWORD *)((char *)HalpNumaMemoryRanges
                                                                                  + v36
                                                                                  + 8) )
            {
              v34 = 16LL * (unsigned int)++v33;
              *(_OWORD *)((char *)HalpNumaMemoryRanges + v34) = *(_OWORD *)((char *)HalpNumaMemoryRanges + v36);
            }
            v36 += 16LL;
            --v35;
          }
          while ( v35 );
        }
        v37 = v33 + 1;
        v38 = 2LL * (unsigned int)(v33 + 1);
        HalpNumaMemoryRangeCount = v33 + 1;
        HalpNumaMaxMemoryRangeCount = v33 + 1;
        v39 = (unsigned int)(v33 + 1);
        *((_QWORD *)HalpNumaMemoryRanges + v38) = -1LL;
        *((_DWORD *)HalpNumaMemoryRanges + 4 * v37 + 2) = 0;
        *(_QWORD *)HalpNumaMemoryRanges = 0LL;
        if ( v37 )
        {
          v40 = HalpNumaConfig;
          v41 = 0LL;
          do
          {
            for ( i = 0; i < *(_DWORD *)(v40 + 56); ++i )
            {
              if ( *(_DWORD *)((char *)HalpNumaMemoryRanges + v41 + 8) == *(_DWORD *)(*(_QWORD *)(v40 + 24) + 4LL * i) )
              {
                *(_DWORD *)((char *)HalpNumaMemoryRanges + v41 + 8) = i;
                break;
              }
            }
            v41 += 16LL;
            --v39;
          }
          while ( v39 );
        }
        if ( HalpAcpiMsct )
        {
          HalpUpdateConfigurationFromMsct(
            (unsigned int *)(HalpNumaConfig + 56),
            *(_DWORD *)(HalpNumaConfig + 64),
            (unsigned int *)(HalpNumaConfig + 60),
            *(_DWORD *)(HalpNumaConfig + 68),
            &HalpMaximumClockDomainCount,
            *(_QWORD *)(HalpNumaConfig + 24),
            *(_QWORD *)(HalpNumaConfig + 40),
            *(_QWORD *)(HalpNumaConfig + 16));
        }
        Table = HalpAcpiGetTable(v1, 1414089811, 0LL, 0LL);
        v46 = (__int64)Table;
        if ( Table )
        {
          v47 = *((_DWORD *)Table + 9);
          v45 = v47 * v47 + 44;
          if ( (unsigned int)v45 > *((_DWORD *)Table + 1) )
          {
LABEL_87:
            v56 = *(unsigned int **)(*(_QWORD *)(v1 + 240) + 296LL);
            v57 = v56 + 1;
            if ( !HalpAcpiSlit )
            {
              if ( v56
                && (v44 = HalpNumaConfig,
                    v58 = *v56,
                    v59 = (unsigned int *)(HalpNumaConfig + 56),
                    (_DWORD)v58 == *(_DWORD *)(HalpNumaConfig + 56)) )
              {
                v60 = 0;
                v61 = &v57[v58];
                v62 = 0;
                v63 = (_QWORD *)(HalpNumaConfig + 24);
                while ( v62 < *v59 )
                {
                  v64 = *v56;
                  for ( j = 0; j < v64; ++j )
                  {
                    v45 = *(unsigned int *)(*v63 + 4LL * v62);
                    if ( v57[j] == (_DWORD)v45 )
                    {
                      v60 = v64 * j;
                      goto LABEL_98;
                    }
                  }
                  if ( j == v64 )
                  {
                    goto LABEL_107;
                  }
LABEL_98:
                  for ( k = 0; k < *v59; ++k )
                  {
                    v67 = *v56;
                    v45 = 0LL;
                    if ( *v56 )
                    {
                      v68 = v56 + 1;
                      do
                      {
                        if ( *v68 == *(_DWORD *)(*v63 + 4LL * k) )
                        {
                          break;
                        }
                        v45 = (unsigned int)(v45 + 1);
                        ++v68;
                      }
                      while ( (unsigned int)v45 < v67 );
                    }
                    if ( (_DWORD)v45 == v67 )
                    {
                      goto LABEL_107;
                    }
                    v69 = k + *(_DWORD *)(HalpNumaConfig + 64) * v62;
                    *(_WORD *)(*(_QWORD *)(HalpNumaConfig + 48) + 2 * v69) = *((_WORD *)v61 + (unsigned int)(v60 + v45));
                  }
                  v44 = HalpNumaConfig;
                  v45 = v62 * (*(_DWORD *)(HalpNumaConfig + 64) + 1);
                  ++v62;
                  *(_WORD *)(*(_QWORD *)(HalpNumaConfig + 48) + 2 * v45) = 0;
                }
              }
              else
              {
LABEL_107:
                v44 = HalpNumaConfig;
                v70 = 0;
                v71 = *(_DWORD *)(HalpNumaConfig + 56);
                if ( v71 )
                {
                  do
                  {
                    v72 = 0;
                    if ( v71 )
                    {
                      do
                      {
                        v73 = v72 + *(_DWORD *)(v44 + 64) * v70;
                        ++v72;
                        *(_WORD *)(*(_QWORD *)(v44 + 48) + 2 * v73) = 1;
                      }
                      while ( v72 < *(_DWORD *)(v44 + 56) );
                    }
                    v45 = v70 * (*(_DWORD *)(v44 + 64) + 1);
                    ++v70;
                    *(_WORD *)(*(_QWORD *)(v44 + 48) + 2 * v45) = 0;
                    v71 = *(_DWORD *)(v44 + 56);
                  }
                  while ( v70 < v71 );
                }
              }
            }
            if ( HalpSplitLargeNumaNodes )
            {
              v74 = HalpNumaConfig;
              v95 = HalpNumaConfig;
              HalpNumaSortProcessors(
                *(_DWORD *)(HalpNumaConfig + 60),
                *(_QWORD *)(HalpNumaConfig + 16),
                *(int **)HalpNumaConfig);
              v75 = *(_DWORD *)(v74 + 56);
              for ( m = 0; m < v75; ++m )
              {
                v77 = HalpMaximumGroupSize;
                if ( *(_DWORD *)(*(_QWORD *)(v74 + 40) + 4LL * m) > (unsigned int)HalpMaximumGroupSize )
                {
                  AvailableProximityId = HalpGetAvailableProximityId();
                  v79 = HalpNumaConfig;
                  *(_DWORD *)(v74 + 56) = v75 + 1;
                  v80 = AvailableProximityId;
                  v81 = *(_QWORD *)(v74 + 40);
                  v82 = 0;
                  v83 = *(_DWORD *)(v81 + 4LL * m);
                  *(_DWORD *)(v81 + 4LL * m) = v77;
                  v84 = v83 - v77;
                  *(_DWORD *)(*(_QWORD *)(v74 + 40) + 4LL * v75) = v84;
                  *(_DWORD *)(*(_QWORD *)(v79 + 24) + 4LL * v75) = AvailableProximityId;
                  *(_DWORD *)(*(_QWORD *)(v79 + 32) + 4LL * v75) = *(_DWORD *)(*(_QWORD *)(v79 + 32) + 4LL * m);
                  if ( v75 )
                  {
                    do
                    {
                      *(_WORD *)(*(_QWORD *)(v79 + 48) + 2LL * (v75 + *(_DWORD *)(v79 + 64) * v82)) = *(_WORD *)(*(_QWORD *)(v79 + 48) + 2LL * (*(_DWORD *)(v79 + 64) * v82 + m));
                      v85 = v82 + m * *(_DWORD *)(v79 + 64);
                      v86 = v82 + v75 * *(_DWORD *)(v79 + 64);
                      ++v82;
                      *(_WORD *)(*(_QWORD *)(v79 + 48) + 2 * v86) = *(_WORD *)(*(_QWORD *)(v79 + 48) + 2 * v85);
                    }
                    while ( v82 < v75 );
                    v74 = v95;
                  }
                  v87 = HalpNumaConfig;
                  v45 = v75 * (*(_DWORD *)(HalpNumaConfig + 64) + 1);
                  *(_WORD *)(*(_QWORD *)(HalpNumaConfig + 48) + 2 * v45) = 0;
                  v44 = (unsigned int)(*(_DWORD *)(v74 + 60) - 1);
                  if ( *(_DWORD *)(v74 + 60) != 1 )
                  {
                    do
                    {
                      if ( !v84 )
                      {
                        break;
                      }
                      v88 = *(_QWORD *)(v74 + 16);
                      v45 = *(unsigned int *)(*(_QWORD *)(v87 + 24) + 4LL * m);
                      if ( *(_DWORD *)(v88 + 4 * v44) == (_DWORD)v45 )
                      {
                        --v84;
                        *(_DWORD *)(v88 + 4 * v44) = v80;
                      }
                      v89 = (_DWORD)v44 == 1;
                      v44 = (unsigned int)(v44 - 1);
                    }
                    while ( !v89 );
                  }
                }
                v75 = *(_DWORD *)(v74 + 56);
              }
            }
            if ( HalpMaximumClockDomainCount != 1 )
            {
              HalpTimerPlatformSourceForced = 1;
            }
            HalpChannelInitializeStaticConfiguration(v45, v44);
            return;
          }
          v48 = HalpNumaConfig;
          for ( n = 0; n < *(_DWORD *)(v48 + 56); ++n )
          {
            v45 = n;
            v50 = *(_DWORD *)(*(_QWORD *)(v48 + 24) + 4LL * n);
            if ( v50 >= v47 )
            {
              goto LABEL_87;
            }
            v51 = v47 * v50;
            for ( ii = 0; ii < *(_DWORD *)(v48 + 56); ++ii )
            {
              v45 = ii;
              v44 = *(unsigned int *)(*(_QWORD *)(v48 + 24) + 4LL * ii);
              if ( (unsigned int)v44 >= v47 )
              {
                goto LABEL_87;
              }
              v53 = *(unsigned __int8 *)((unsigned int)(v44 + v51) + v46 + 44);
              if ( (unsigned __int8)v53 < 0xAu )
              {
                goto LABEL_87;
              }
              v54 = ii + *(_DWORD *)(v48 + 64) * n;
              *(_WORD *)(*(_QWORD *)(v48 + 48) + 2 * v54) = v53 << 7;
            }
            v44 = 1280LL;
            v55 = *(_QWORD *)(v48 + 48);
            v45 = n * (*(_DWORD *)(v48 + 64) + 1);
            if ( *(_WORD *)(v55 + 2 * v45) != 1280 )
            {
              goto LABEL_87;
            }
            *(_WORD *)(v55 + 2 * v45) = 0;
          }
        }
        HalpAcpiSlit = v46;
        goto LABEL_87;
      }
    }
  }
}
