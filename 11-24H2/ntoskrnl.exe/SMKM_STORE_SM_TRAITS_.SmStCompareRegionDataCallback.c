/*
 * XREFs of ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 * Callers:
 *     ?StDmCombineBufferProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 * Callees:
 *     ?SmStGetRegionVA@?$SMKM_STORE@USM_TRAITS@@@@SAPEADPEAU1@K@Z
 *     ?SmStMapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStUnhandledExceptionFilter@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAXPEAU_EXCEPTION_POINTERS@@W4_SMST_STORE_EXCEPTION_SOURCE@1@@Z
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StRegionAccessExceptionFilter@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_EXCEPTION_POINTERS@@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAJ@Z
 *     ExFreePoolWithTag
 *     memcmp
 *     MmQueryVirtualMemory
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStCompareRegionDataCallback(
        __int64 a1,
        unsigned __int16 *a2,
        int a3,
        __int64 a4)
{
  unsigned __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned int v7; // esi
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 RegionVA; // r14
  unsigned int *v13; // r13
  unsigned int *v14; // rax
  unsigned __int64 v15; // rax
  unsigned int *j; // r12
  unsigned int k; // ecx
  int v18; // eax
  unsigned __int64 v19; // rax
  int v21; // [rsp+20h] [rbp-C8h]
  unsigned int v22; // [rsp+40h] [rbp-A8h]
  unsigned __int64 Buf2; // [rsp+58h] [rbp-90h]
  void *Buf1; // [rsp+60h] [rbp-88h]
  unsigned __int64 v25; // [rsp+68h] [rbp-80h]
  unsigned int *i; // [rsp+70h] [rbp-78h]
  __int128 v27; // [rsp+78h] [rbp-70h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp-60h]
  __int64 v29; // [rsp+90h] [rbp-58h]
  unsigned int v30; // [rsp+F0h] [rbp+8h]

  v5 = 0LL;
  v6 = a1 - 7048;
  v7 = 0;
  if ( a3 )
  {
    ExFreePoolWithTag(a2, 0);
    return 0LL;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 7452));
    v8 = *(_DWORD *)a2;
    v9 = a1 - 7048;
    if ( (*(_BYTE *)(v6 + 6821) & 4) == 0 )
    {
      RegionVA = SMKM_STORE<SM_TRAITS>::SmStGetRegionVA(v9, v8);
      goto LABEL_4;
    }
    RegionVA = SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(v9, v8, 0, a4, 0x40u);
    if ( RegionVA > 4 )
    {
LABEL_4:
      v13 = (unsigned int *)(a2 + 4);
      v14 = (unsigned int *)((char *)a2 + a2[3]);
      for ( i = v14; ; v14 = i )
      {
        if ( v13 >= v14 )
        {
          v22 = 0;
          goto LABEL_33;
        }
        Buf1 = (void *)(RegionVA + *v13);
        *((_BYTE *)v13 + 7) = 16;
        v15 = (unsigned __int64)&v13[2 * *((unsigned __int8 *)v13 + 6) + 2];
        v25 = v15;
        for ( j = v13 + 2; (unsigned __int64)j < v15; j += 2 )
        {
          if ( v5 )
          {
            if ( v7 == *j )
            {
              goto LABEL_10;
            }
            if ( v5 != RegionVA )
            {
              if ( (*(_BYTE *)(v6 + 6821) & 4) != 0 )
              {
                SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v6, v7, v10, v11, v21, 8u);
              }
              else
              {
                SMKM_STORE<SM_TRAITS>::SmStUnmapPhysicalRegion(v6, v7, v10, v11, v21, 8);
              }
            }
          }
          v7 = *j;
          if ( *j == *(_DWORD *)a2 )
          {
            v5 = RegionVA;
          }
          else
          {
            if ( (*(_BYTE *)(v6 + 6821) & 4) != 0 )
            {
              v19 = SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(v6, v7, 0, v11, 0x40u);
            }
            else
            {
              v19 = (unsigned __int64)SMKM_STORE<SM_TRAITS>::SmStMapPhysicalRegion(v6, v7, 0, v11, 64);
            }
            v5 = v19;
            if ( v19 <= 4 )
            {
              goto LABEL_31;
            }
          }
LABEL_10:
          Buf2 = v5 + j[1];
          *((_QWORD *)&v27 + 1) = 0LL;
          v29 = 0LL;
          *(_QWORD *)&v27 = Buf2 & 0xFFFFFFFFFFFFF000uLL;
          v28 = (Buf2 & 0xFFFFFFFFFFFFF000uLL) + 4096;
          v30 = (*((unsigned __int16 *)v13 + 2) + 4095 + (Buf2 & 0xFFF)) >> 12;
          if ( (int)MmQueryVirtualMemory(0xFFFFFFFFFFFFFFFFuLL, 0LL, 4, &v27, 16LL * v30, 0LL, 0) < 0 )
          {
            v18 = 2;
          }
          else
          {
            for ( k = 0; ; ++k )
            {
              if ( k >= v30 )
              {
                v18 = 1;
                goto LABEL_16;
              }
              if ( (*((_QWORD *)&v27 + 2 * k + 1) & 1) == 0 && (*((_QWORD *)&v27 + 2 * k + 1) & 0xC00000LL) != 0x400000 )
              {
                break;
              }
            }
            v18 = 0;
          }
LABEL_16:
          if ( v18 == 1 )
          {
            if ( !memcmp(Buf1, (const void *)Buf2, *((unsigned __int16 *)v13 + 2)) )
            {
              *((_BYTE *)v13 + 7) = ((char *)j - (char *)(v13 + 2)) >> 3;
            }
            if ( *((_BYTE *)v13 + 7) != 16 )
            {
              break;
            }
          }
          v15 = v25;
        }
        v13 += 2 * *((unsigned __int8 *)v13 + 6) + 2;
      }
    }
LABEL_31:
    v22 = -1073741670;
LABEL_33:
    if ( (*(_BYTE *)(v6 + 6821) & 4) != 0 && RegionVA > 4 )
    {
      SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v6, *(_DWORD *)a2, v10, v11, v21, 8u);
    }
    if ( v5 > 4 && v5 != RegionVA )
    {
      if ( (*(_BYTE *)(v6 + 6821) & 4) != 0 )
      {
        SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v6, v7, v10, v11, v21, 8u);
      }
      else
      {
        SMKM_STORE<SM_TRAITS>::SmStUnmapPhysicalRegion(v6, v7, v10, v11, v21, 8);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 7452));
    return v22;
  }
}
