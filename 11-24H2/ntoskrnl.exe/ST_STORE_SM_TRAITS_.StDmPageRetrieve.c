/*
 * XREFs of ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callers:
 *     ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmDeviceIoCompletion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmPageError@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@J@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     memmove
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     PsSetSystemPagePriorityThread
 *     SmStoreCompletePendingDecompress
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmPageRetrieve(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int v4; // ebx
  int v5; // eax
  ULONG_PTR v6; // r10
  __int64 v7; // r12
  __int128 v8; // xmm0
  __int64 v9; // r13
  __int64 v10; // xmm1_8
  __int64 v11; // r15
  _DWORD *v12; // rdx
  ULONG_PTR v13; // r14
  int v14; // eax
  __int64 v15; // r9
  unsigned __int8 v16; // r8
  __int64 v17; // rax
  int v18; // r11d
  int v19; // ecx
  char *v20; // r10
  unsigned __int64 v21; // r15
  int v22; // esi
  __int64 *v23; // r14
  unsigned int v24; // r13d
  char *v25; // rdi
  int v26; // r9d
  int v27; // eax
  ULONG_PTR v28; // r15
  __int64 v29; // r13
  unsigned __int64 v30; // rbx
  unsigned int v31; // edx
  unsigned int v32; // edi
  __int64 v33; // rdx
  char *v34; // rsi
  _QWORD *v35; // r14
  unsigned __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned __int64 v38; // rdi
  char *v39; // rax
  unsigned __int64 v40; // r9
  int v41; // ecx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // r13
  __int64 v46; // rdi
  struct _MDL *v47; // r13
  PVOID MappedSystemVa; // r14
  KIRQL v49; // al
  _QWORD *v50; // rcx
  unsigned __int64 v51; // r12
  __int64 v52; // r8
  int v53; // esi
  int v54; // r8d
  int v55; // eax
  int v56; // edx
  unsigned int v57; // edx
  unsigned int v58; // edi
  __int64 *v59; // r8
  __int64 v60; // rdx
  __int64 v61; // rax
  struct _KTHREAD *v62; // rdx
  unsigned int v63; // eax
  $782CF2A81CAEA01CE164638178FA3227 *v65; // rcx
  int BugCheckOnFailure; // [rsp+20h] [rbp-79h]
  unsigned int v68; // [rsp+30h] [rbp-69h]
  int v70; // [rsp+40h] [rbp-59h]
  int v71; // [rsp+44h] [rbp-55h]
  _QWORD *v72; // [rsp+48h] [rbp-51h] BYREF
  __int64 *v73; // [rsp+50h] [rbp-49h]
  __int64 v74; // [rsp+58h] [rbp-41h]
  ULONG_PTR v75; // [rsp+60h] [rbp-39h]
  unsigned __int64 v76; // [rsp+68h] [rbp-31h]
  __int128 v77; // [rsp+70h] [rbp-29h] BYREF
  __int64 v78; // [rsp+80h] [rbp-19h]
  __int64 v79; // [rsp+88h] [rbp-11h]
  struct _KTHREAD *CurrentThread; // [rsp+90h] [rbp-9h]
  __int64 v81; // [rsp+98h] [rbp-1h] BYREF
  char *v82; // [rsp+A0h] [rbp+7h]
  __int64 retaddr; // [rsp+F8h] [rbp+5Fh]
  int v84; // [rsp+100h] [rbp+67h]
  int v85; // [rsp+108h] [rbp+6Fh]
  int v86; // [rsp+110h] [rbp+77h]
  int v87; // [rsp+118h] [rbp+7Fh]

  v79 = a1;
  v4 = 0;
  v73 = (__int64 *)&v72;
  v5 = *(_DWORD *)(a3 + 8);
  v6 = a2 + 24;
  *(_BYTE *)(a3 + 8) = 0;
  v7 = a1;
  v8 = *(_OWORD *)(a3 + 8);
  v9 = a3;
  v10 = *(_QWORD *)(a3 + 24);
  v11 = a2;
  CurrentThread = 0LL;
  v72 = 0LL;
  v77 = v8;
  v76 = a3;
  v71 = 8;
  v87 = 0;
  v85 = (unsigned __int8)v5;
  v78 = v10;
  v82 = (char *)(a2 + 24);
  v74 = a2 + 408;
  if ( *(_QWORD *)(a2 + 448) )
  {
    *(_DWORD *)(a3 + 8) |= 0x8000000u;
  }
  else if ( *(_QWORD *)(a2 + 440) )
  {
    v12 = *(_DWORD **)(a3 + 16);
    a3 = (unsigned __int64)(v12 + 12);
    a4 = (unsigned __int64)&v12[2
                              * ((((v12[8] + v12[11]) & 0xFFF) + (unsigned __int64)(unsigned int)v12[10] + 4095) >> 12)
                              + 12];
    while ( *(_QWORD *)a3 <= (unsigned __int64)qword_140E2DD60
         && ((*(_QWORD *)(48LL * *(_QWORD *)a3 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0
         && (HIWORD(*(_DWORD *)(48LL * *(_QWORD *)a3 - 0x21FFFFFFFFE0LL)) & 0xC0) == 0x40 )
    {
      a3 += 8LL;
      if ( a3 >= a4 )
      {
        goto LABEL_11;
      }
    }
    *(_DWORD *)(v9 + 8) |= 0x8000000u;
  }
LABEL_11:
  if ( (*(_DWORD *)(a1 + 776) & 0x20000) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v71 = PsSetSystemPagePriorityThread((__int64)CurrentThread, 0, a3, a4);
    v6 = v11 + 24;
  }
  v75 = v6;
  *(_QWORD *)(v11 + 408) = &v77;
  v13 = v6;
  v84 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      *(_OWORD *)v13 = 0LL;
      *(_QWORD *)(v13 + 16) = 0LL;
      if ( (v4 & 2) != 0 )
      {
        *(_QWORD *)(v13 + 8) = 1LL;
      }
      v14 = ST_STORE<SM_TRAITS>::StDmpSinglePageRetrieve(v7, v11, v9, v13);
      if ( v14 == -1073741552 )
      {
LABEL_27:
        v17 = v74;
        *(_QWORD *)(v11 + 432) = *(_QWORD *)(*(_QWORD *)(v7 + 800) + 6864LL) - 1LL;
LABEL_28:
        v19 = v84;
        goto LABEL_29;
      }
      if ( v14 == -2147483634 )
      {
        break;
      }
      if ( v14 < 0 )
      {
        goto LABEL_26;
      }
      v16 = v77 + 1;
      LODWORD(v77) = v77 & 0xFFFFFF00 | (unsigned __int8)(v77 + 1);
      if ( v14 == 259 )
      {
        if ( *(_QWORD *)(v13 + 8) )
        {
          v4 |= 2u;
          v87 = v4;
        }
        v17 = v74;
        v13 += 24LL;
        v75 = v13;
        if ( v13 == v74 )
        {
          goto LABEL_28;
        }
      }
      v18 = v85;
      if ( v16 == v85 )
      {
        v19 = v84;
        v17 = v74;
        goto LABEL_30;
      }
      LODWORD(v78) = v78 + 1;
    }
    if ( (v4 & 2) != 0 )
    {
      goto LABEL_27;
    }
LABEL_26:
    v19 = v14;
    v84 = v14;
    v17 = v74;
LABEL_29:
    v18 = v85;
LABEL_30:
    v20 = (char *)(v11 + 24);
    if ( v13 != v11 + 24 && v17 )
    {
      if ( (unsigned __int8)v77 == v18 || v19 < 0 )
      {
        v4 |= 1u;
        v87 = v4;
      }
      v21 = v13 - 24;
      v81 = 0LL;
      v22 = v4 & 1;
      v68 = 0;
      v23 = 0LL;
      v24 = 0;
      if ( (unsigned __int64)v20 <= v21 )
      {
        v25 = v20 + 8;
        do
        {
          v26 = -1;
          if ( (*(_DWORD *)(v7 + 776) & 0x200000) == 0 )
          {
            v26 = *((_DWORD *)v25 + 2);
          }
          v27 = SmStoreCompletePendingDecompress(*(_QWORD *)(v7 + 800), *(_QWORD *)v25, v23, v26);
          if ( v27 == 258 )
          {
            break;
          }
          *(_QWORD *)v25 = 0LL;
          if ( v27 < 0 )
          {
            if ( v27 == -1073741248 )
            {
              *(_QWORD *)v25 = 2LL;
            }
            else
            {
              *((_DWORD *)v25 + 3) = *((_DWORD *)v25 + 3) & 0xFFFFFFF3 | 4;
            }
            v22 = 1;
            v23 = 0LL;
            ++v24;
          }
          else
          {
            ++v24;
            if ( !v22 )
            {
              v23 = &v81;
            }
          }
          v25 += 24;
        }
        while ( (unsigned __int64)(v25 - 8) <= v21 );
        v20 = v82;
        v68 = v24;
      }
      v70 = 0;
      v28 = (ULONG_PTR)&v20[24 * v24 - 24];
      if ( v28 >= (unsigned __int64)v20 )
      {
        v29 = a2;
        v30 = v76;
        while ( 1 )
        {
          v31 = 0;
          v86 = 0;
          *(_DWORD *)(*(_QWORD *)(v29 + 408) + 16LL) = *(_DWORD *)(v30 + 24);
          *(_DWORD *)(*(_QWORD *)(v29 + 408) + 16LL) += *(unsigned __int16 *)(v28 + 6);
          if ( (*(_DWORD *)(v7 + 776) & 0x20000) != 0
            && (*(_QWORD *)(v28 + 8) == 2LL || (*(_DWORD *)(v28 + 20) & 0xC) != 0) )
          {
            break;
          }
          v34 = 0LL;
          v38 = 0LL;
LABEL_69:
          if ( *(_QWORD *)(v28 + 8) == 2LL )
          {
            v40 = v38 | 1;
            if ( (*(_DWORD *)(v30 + 8) & 0x8000000) == 0 )
            {
              v40 = v38;
            }
            v31 = ST_STORE<SM_TRAITS>::StDmSinglePageCopy(
                    v7,
                    *(void **)(v29 + 16),
                    (__int64)v34,
                    v40,
                    (LARGE_INTEGER)v28,
                    (_QWORD *)v29);
            v86 = v31;
          }
          v41 = *(_DWORD *)(v28 + 20) & 0xC;
          if ( v41 )
          {
            if ( v41 == 4 )
            {
              v31 = -1073740576;
            }
            else if ( v41 == 8 )
            {
              v31 = -1073740574;
            }
            v86 = ST_STORE<SM_TRAITS>::StDmPageError(v7, v34, (__m128i *)v38, v28, v29, v31);
          }
          if ( (*(_DWORD *)(v28 + 20) & 1) != 0 )
          {
            v42 = *(_QWORD *)(v7 + 800);
            v43 = (unsigned int)(*(_DWORD *)v28 >> *(_DWORD *)(v7 + 812));
            if ( (*(_BYTE *)(v42 + 6821) & 4) != 0 )
            {
              SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(*(_QWORD *)(v7 + 800), v43, v42, v15, BugCheckOnFailure, 0);
            }
            else
            {
              v44 = *(_QWORD *)(v42 + 7032);
              v45 = *(_QWORD *)(v44 + 8 * v43);
              *(_QWORD *)(v44 + 8 * v43) = v45 & 0xFFFFFFFFFFFFFFFEuLL;
              if ( (v45 & 2) == 0 )
              {
                v46 = v42 + 7464;
                v47 = (struct _MDL *)(v45 & 0xFFFFFFFFFFFFFFF8uLL);
                MappedSystemVa = v47->MappedSystemVa;
                if ( *(struct _KTHREAD **)(v42 + 7576) != KeGetCurrentThread() )
                {
                  goto LABEL_98;
                }
                v49 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v42 + 7464));
                v50 = *(_QWORD **)(v46 + 80);
                v51 = v49;
                if ( v50 )
                {
                  while ( 1 )
                  {
                    v52 = v50[1];
                    if ( (PVOID)(v52 & 0xFFFFFFFFFFFFFFF8uLL) == MappedSystemVa )
                    {
                      break;
                    }
                    v50 = (_QWORD *)*v50;
                    if ( !v50 )
                    {
                      goto LABEL_87;
                    }
                  }
                  v53 = 1;
                  *((_DWORD *)v50 + 2) = v52 & 0xFFFFFFFE;
                  --*(_BYTE *)(v46 + 93);
                  --*(_BYTE *)(v46 + 94);
                }
                else
                {
LABEL_87:
                  v53 = 0;
                }
                if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
                {
                  *(_DWORD *)v46 = 0;
                }
                else
                {
                  ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)v46, retaddr);
                }
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v51);
                }
                __writecr8(v51);
                if ( v53 )
                {
                  MmUnmapReservedMapping(MappedSystemVa, 'mRms', v47);
                  if ( !*(_BYTE *)(v46 + 94) )
                  {
                    _InterlockedExchange64((volatile __int64 *)(v46 + 112), 0LL);
                    KeSetEvent((PRKEVENT)(v46 + 8), 0, 0);
                  }
                }
                else
                {
LABEL_98:
                  MmUnmapLockedPages(MappedSystemVa, v47);
                }
              }
              v29 = a2;
            }
          }
          *(_QWORD *)(v28 + 8) = 0LL;
          if ( v86 >= 0 )
          {
            v54 = v70;
          }
          else
          {
            v54 = v86;
            v70 = v86;
            **(_BYTE **)(v29 + 408) = *(_BYTE *)(v28 + 6);
          }
          v7 = v79;
          v20 = (char *)(v29 + 24);
          v28 -= 24LL;
          if ( v28 < v29 + 24 )
          {
            v55 = v84;
            v4 = v87;
            v24 = v68;
            if ( v54 < 0 )
            {
              v55 = v54;
            }
            v84 = v55;
            goto LABEL_107;
          }
        }
        v15 = *(_QWORD *)(v7 + 800);
        v32 = 16 * (*(_DWORD *)v28 & *(_DWORD *)(v7 + 808));
        v33 = (unsigned int)(*(_DWORD *)v28 >> *(_DWORD *)(v7 + 812));
        if ( (*(_BYTE *)(v15 + 6821) & 4) != 0 )
        {
          v34 = (char *)SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(v15, v33, v32, v15, 2u);
        }
        else
        {
          v35 = (_QWORD *)(*(_QWORD *)(v15 + 7032) + 8 * v33);
          v36 = *v35 & 0xFFFFFFFFFFFFFFF8uLL;
          if ( (*v35 & 3) != 0 )
          {
            v34 = *(char **)(v36 + 24);
          }
          else
          {
            if ( (*(_BYTE *)(v36 + 10) & 5) != 0 )
            {
              v34 = *(char **)(v36 + 24);
            }
            else
            {
              v34 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v36, 0, MmCached, 0LL, 0, 0x40000010u);
            }
            if ( !v34 )
            {
              goto LABEL_65;
            }
          }
          *v35 |= 1uLL;
          v34 += v32;
        }
LABEL_65:
        v37 = *(_QWORD *)(v30 + 16);
        if ( (*(_BYTE *)(v37 + 10) & 5) != 0 )
        {
          v31 = 0;
          v38 = *(_QWORD *)(v37 + 24) + ((unsigned __int64)*(unsigned __int16 *)(v28 + 6) << 12);
        }
        else
        {
          v39 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v37, 0, MmCached, 0LL, 0, 0x40000010u);
          v31 = 0;
          v38 = (unsigned __int64)&v39[4096 * (unsigned __int64)*(unsigned __int16 *)(v28 + 6)];
        }
        goto LABEL_69;
      }
LABEL_107:
      v56 = -1431655765 * ((__int64)(v75 - (_QWORD)v20) >> 3);
      v13 = -24LL * v24 + v75;
      v75 = v13;
      v57 = v56 - v24;
      if ( v57 )
      {
        memmove(v20, &v20[24 * v24], 24LL * v57);
      }
      else
      {
        v4 &= ~2u;
        v87 = v4;
      }
      v18 = v85;
      v9 = v76;
      v11 = a2;
    }
    if ( (unsigned __int8)v77 == v18 )
    {
      break;
    }
    v58 = v84;
    if ( v84 < 0 )
    {
      goto LABEL_115;
    }
    LODWORD(v78) = (unsigned __int8)v77 + *(_DWORD *)(v9 + 24);
  }
  v58 = 0;
LABEL_115:
  if ( (unsigned __int8)*(_DWORD *)(v9 + 8) != (unsigned __int8)v77 )
  {
    *(_BYTE *)(v9 + 8) = v77;
  }
  v59 = v73;
  if ( v73 != (__int64 *)&v72 )
  {
    while ( 1 )
    {
      if ( v59 == (__int64 *)&v72 )
      {
        v58 = 259;
        break;
      }
      v60 = (__int64)v72;
      v72 = (_QWORD *)(*v72 & 0xFFFFFFFFFFFFFFF8uLL);
      if ( (__int64 *)v60 == v59 )
      {
        v72 = 0LL;
        v73 = (__int64 *)&v72;
      }
      else
      {
        *v59 = *v59 & 7 | (8 * ((unsigned __int64)*v59 >> 3) - 8);
      }
      if ( (*(_DWORD *)(v60 + 28) & 1) == 0 )
      {
        *(_DWORD *)(v60 + 28) |= 1u;
        v61 = *(_QWORD *)(v60 + 16);
        if ( v61 )
        {
          *(_DWORD *)(v61 + 4) = v58;
          ST_STORE<SM_TRAITS>::StDmDeviceIoCompletion(v7, v60);
          v59 = v73;
          continue;
        }
        *(_DWORD *)(v60 + 8) = v58;
      }
      ST_STORE<SM_TRAITS>::StDmDeviceIoCompletion(v7, v60);
      v59 = v73;
    }
  }
  if ( v71 != 8 )
  {
    v62 = CurrentThread;
    if ( !CurrentThread )
    {
      v62 = KeGetCurrentThread();
    }
    --v62->SpecialApcDisable;
    if ( v71 == -1 )
    {
      v63 = (__int64)v62[1].Queue & 0xFFFFF0FF;
    }
    else
    {
      v63 = (v71 << 9) | (__int64)v62[1].Queue & 0xFFFFF1FF;
    }
    LODWORD(v62[1].Queue) = v63;
    if ( v62->SpecialApcDisable++ == -1 )
    {
      v65 = &v62->152;
      if ( ($782CF2A81CAEA01CE164638178FA3227 *)v65->ApcState.ApcListHead[0].Flink != v65 )
      {
        KiCheckForKernelApcDelivery(v65, v62, v59, v15);
      }
    }
  }
  return v58;
}
