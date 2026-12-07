/*
 * XREFs of MiCreatePagingFileMap
 * Callers:
 *     MiCreateSection
 *     MmCreateCacheManagerSection
 *     MmCreateSectionEx
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     Mi4KStartForSubsection
 *     MiAllocateAweInfo
 *     MiAllocateLargeZeroPages
 *     MiAllocatePool
 *     MiChargeCommit
 *     MiChargeResident
 *     MiDeleteSectionAwe
 *     MiFreeLargeZeroPages
 *     MiInitializeDemandCoalesceContext
 *     MiInitializeLargePfnList
 *     MiInitializePrototypePtes
 *     MiLogSectionCreate
 *     MiReturnCommit
 *     MiReturnResident
 *     MiThreadIdealNode
 *     MiUpdateControlAreaCommitCount
 *     MiUpdateLargePageSectionPfns
 *     MiUpdateSystemProtoPtesTree
 *     MiValidateUserPhysicalExternalFlags
 *     MmLockPreChargedPagedPool
 *     MmObtainChargesToLockPagedPool
 *     MmReturnChargesToLockPagedPool
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MiCreatePagingFileMap(__int64 a1)
{
  int v2; // ebx
  char v3; // di
  unsigned __int64 v4; // r12
  int v5; // edx
  unsigned __int64 v6; // r12
  ULONG **v7; // r13
  ULONG *v8; // r13
  __int64 v9; // rax
  __int64 *Pool; // rsi
  __int64 v11; // rax
  _QWORD *v12; // r15
  __int16 v13; // cx
  unsigned __int64 v14; // rdi
  __int16 v15; // dx
  int v16; // ecx
  int v17; // eax
  __int16 v18; // ax
  unsigned __int64 v19; // rax
  __int64 v20; // r10
  __int64 v21; // r8
  _QWORD *i; // r9
  char *v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  bool v26; // zf
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rdi
  __int64 v30; // r10
  int v31; // r11d
  __int64 v32; // rax
  void *v33; // rdi
  __int64 v34; // r8
  __int16 v35; // ax
  _DWORD *v36; // rbx
  void *v37; // rdi
  int v38; // eax
  __int64 v39; // r12
  unsigned __int64 v40; // rdi
  int v41; // eax
  int v42; // eax
  int v43; // edi
  char v44; // dl
  unsigned __int64 v45; // r14
  unsigned int v46; // ebx
  unsigned __int64 *v47; // rdi
  __int64 j; // rax
  int *v49; // rsi
  int *v50; // rdi
  __int64 v51; // rax
  unsigned __int64 v52; // rcx
  char v53; // cl
  char v54; // r8
  __int64 v55; // rdi
  __int64 v56; // rdx
  _QWORD **v57; // rcx
  _QWORD *v58; // r8
  _QWORD *v59; // rax
  __int64 v60; // rdi
  char v61; // [rsp+38h] [rbp-D0h]
  char v62; // [rsp+39h] [rbp-CFh]
  unsigned __int64 v63; // [rsp+40h] [rbp-C8h]
  __int64 v64; // [rsp+48h] [rbp-C0h]
  ULONG_PTR v65; // [rsp+48h] [rbp-C0h]
  __int64 v66; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v67; // [rsp+50h] [rbp-B8h]
  struct _KTHREAD *CurrentThread; // [rsp+58h] [rbp-B0h]
  struct _KTHREAD *v69; // [rsp+58h] [rbp-B0h]
  int v70; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v71; // [rsp+68h] [rbp-A0h]
  __int64 v72; // [rsp+70h] [rbp-98h]
  char *v73; // [rsp+78h] [rbp-90h]
  __int64 v74; // [rsp+78h] [rbp-90h]
  unsigned __int64 v75; // [rsp+80h] [rbp-88h]
  __int64 v76; // [rsp+88h] [rbp-80h]
  unsigned __int64 v77; // [rsp+90h] [rbp-78h]
  __int64 v78; // [rsp+98h] [rbp-70h] BYREF
  __int64 v79; // [rsp+A0h] [rbp-68h]
  _QWORD v80[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v81; // [rsp+B8h] [rbp-50h]
  __int64 v82; // [rsp+C0h] [rbp-48h]
  int v83; // [rsp+C8h] [rbp-40h]
  int v84; // [rsp+CCh] [rbp-3Ch]
  __int64 v85; // [rsp+D0h] [rbp-38h]
  __int128 v86; // [rsp+D8h] [rbp-30h]
  _OWORD *v87; // [rsp+E8h] [rbp-20h]
  __int64 v88; // [rsp+F0h] [rbp-18h]
  _QWORD *v89; // [rsp+F8h] [rbp-10h]
  _OWORD v90[3]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v91; // [rsp+138h] [rbp+30h]
  int v92; // [rsp+140h] [rbp+38h]
  _QWORD v93[2]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v94[10]; // [rsp+158h] [rbp+50h]

  memset_0(v93, 0, 0x60uLL);
  v2 = *(_DWORD *)(a1 + 16);
  v80[0] = 0LL;
  v86 = 0LL;
  v88 = 0LL;
  v91 = 0LL;
  v92 = 0;
  v70 = v2;
  memset(v90, 0, sizeof(v90));
  if ( (v2 & 0x1000000) != 0 )
  {
    return 3221225504LL;
  }
  MiInitializeLargePfnList(v93);
  v3 = *(_BYTE *)(a1 + 192);
  v62 = v3;
  if ( v3 )
  {
    if ( (int)MiValidateUserPhysicalExternalFlags(v2) < 0 )
    {
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(a1 + 28) & 7) != 4 )
    {
      return 3221225541LL;
    }
    if ( (*(_DWORD *)(a1 + 32) & 7) != 4 )
    {
      return 3221225485LL;
    }
  }
  else
  {
    if ( v2 >= 0 )
    {
      if ( (v2 & 0x20000) == 0 )
      {
        goto LABEL_5;
      }
      return 3221225716LL;
    }
    if ( (v2 & 0x8000000) == 0 )
    {
      return 3221225716LL;
    }
  }
  if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, *(_BYTE *)(a1 + 72)) )
  {
    return 3221225569LL;
  }
LABEL_5:
  v4 = *(_QWORD *)(a1 + 152);
  if ( v3 )
  {
    if ( v4 )
    {
      return 3221225714LL;
    }
    v6 = 1LL;
    v5 = v2 & 0x8000000;
  }
  else
  {
    if ( !v4 )
    {
      return 3221225714LL;
    }
    v5 = v2 & 0x8000000;
    if ( v4 > (-(__int64)((v2 & 0x8000000) != 0) & 0xFFFFF001000uLL) - 4096 )
    {
      return 3221225536LL;
    }
    v6 = (v4 + 4095) >> 12;
  }
  v78 = 0LL;
  v72 = 0LL;
  v7 = *(ULONG ***)(a1 + 176);
  v61 = 0;
  CurrentThread = KeGetCurrentThread();
  if ( v7 )
  {
    v8 = *v7;
    if ( v8 != &MiSystemPartition && (v8[1] & 0x80u) != 0 )
    {
      return 3221225659LL;
    }
  }
  else
  {
    v8 = &MiSystemPartition;
  }
  if ( !v5 )
  {
    goto LABEL_16;
  }
  if ( (v2 & 0x80000) != 0 && (v6 & 0xF) != 0 || v2 < 0 && (v6 & 0x1FF) != 0 )
  {
    return 3221225714LL;
  }
  if ( !(unsigned int)MiChargeCommit((__int64)v8, v6, 0) )
  {
    return 3221225773LL;
  }
  if ( v2 < 0 )
  {
    if ( !(unsigned int)MiChargeResident(v8, v6, 0LL) )
    {
      goto LABEL_64;
    }
    v41 = *(_DWORD *)(a1 + 172);
    v61 = 1;
    v42 = v41 ? v41 - 1 : MiThreadIdealNode(0LL, 0LL);
    v85 = -1LL;
    v83 = v42;
    v84 = *(_DWORD *)(a1 + 32);
    v80[1] = v8;
    v81 = v6;
    v89 = v93;
    v49 = (int *)(qword_140E2DD50 + 4LL * v42 * (unsigned int)(unsigned __int16)KeNumberNodes);
    v82 = 512LL;
    v50 = &v49[(unsigned __int16)KeNumberNodes];
    MiInitializeDemandCoalesceContext(v90, 512LL, v6 >> 9, 0);
    v87 = v90;
    MiAllocateLargeZeroPages(v80);
    v51 = v88;
    v52 = v81;
    if ( v88 != v81 )
    {
      do
      {
        if ( ++v49 == v50 )
        {
          break;
        }
        v83 = *v49;
        MiAllocateLargeZeroPages(v80);
        v51 = v88;
        v52 = v81;
      }
      while ( v88 != v81 );
      if ( v51 != v52 )
      {
        goto LABEL_64;
      }
    }
    v72 = v94[0];
  }
LABEL_16:
  v66 = 0LL;
  if ( (v2 & 0x88000000) == 0x8000000 )
  {
    v75 = v6;
    v9 = 1LL;
LABEL_18:
    v63 = v9;
    goto LABEL_19;
  }
  v40 = (unsigned __int64)(((v2 >> 31) & 0x100000u) + 0x100000) >> 3;
  v9 = v6 / v40;
  v75 = v40;
  v63 = v6 / v40;
  if ( v6 % v40 )
  {
    ++v9;
    goto LABEL_18;
  }
LABEL_19:
  Pool = (__int64 *)MiAllocatePool(0x40uLL, 88 * v9 + 128);
  if ( !Pool )
  {
    goto LABEL_77;
  }
  v11 = MiAllocatePool(0x100uLL, 0x50uLL);
  v12 = (_QWORD *)v11;
  if ( !v11 )
  {
LABEL_102:
    v45 = 0LL;
    if ( v63 )
    {
      v46 = v2 & 0x88000000;
      v47 = (unsigned __int64 *)(Pool + 17);
      do
      {
        if ( !*v47 )
        {
          break;
        }
        if ( v46 == -2013265920 )
        {
          MmReturnChargesToLockPagedPool(*v47, 8LL * *((unsigned int *)v47 + 9));
        }
        ExFreePoolWithTag((PVOID)*v47, 0);
        v47 += 11;
        ++v45;
      }
      while ( v45 < v63 );
      v2 = v70;
    }
    if ( v78 )
    {
      MiDeleteSectionAwe((__int64)Pool);
    }
    ExFreePoolWithTag(Pool, 0);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
LABEL_77:
    if ( (v2 & 0x8000000) == 0 )
    {
      return 3221225626LL;
    }
LABEL_64:
    MiFreeLargeZeroPages((__int64)v8, (__int64)v93, 0);
    if ( v61 )
    {
      MiReturnResident((__int64)v8, v6);
    }
    MiReturnCommit((__int64)v8, v6, 0);
    return 3221225626LL;
  }
  *(_QWORD *)(v11 + 72) = 0LL;
  v13 = *((_WORD *)Pool + 30);
  v14 = v63;
  v15 = (*(_WORD *)v8 ^ v13) & 0x3FF;
  *((_DWORD *)Pool + 24) = v63;
  *Pool = v11;
  *((_WORD *)Pool + 30) = v13 ^ v15;
  Pool[2] = (__int64)(Pool + 1);
  Pool[1] = (__int64)(Pool + 1);
  Pool[14] = 1LL;
  Pool[3] = 1LL;
  Pool[6] = 1LL;
  if ( (v2 & 0x200000) != 0 )
  {
    *((_DWORD *)Pool + 14) |= 0x40u;
  }
  if ( (v2 & 0x4000000) != 0 )
  {
    *((_DWORD *)Pool + 14) |= 0x1000u;
  }
  if ( (v2 & 0x8000000) != 0 )
  {
    *((_DWORD *)Pool + 14) |= 0x2000u;
  }
  if ( (v2 & 0x80000) != 0 )
  {
    *((_DWORD *)Pool + 14) |= 0x80000000;
  }
  v16 = *(_DWORD *)(a1 + 172);
  v17 = *((_DWORD *)Pool + 14);
  Pool[13] = 0LL;
  *((_DWORD *)Pool + 14) = v17 ^ (v17 ^ (v16 << 20)) & 0x7F00000;
  memset_0(v12, 0, 0x48uLL);
  if ( (v2 & 0x10000000) != 0 )
  {
    v35 = 0x2000;
  }
  else
  {
    if ( (v2 & 0x40000000) == 0 )
    {
      goto LABEL_31;
    }
    v35 = 4096;
  }
  *((_WORD *)v12 + 6) |= v35;
LABEL_31:
  *((_BYTE *)v12 + 14) ^= (*(_BYTE *)(a1 + 32) ^ *((_BYTE *)v12 + 14)) & 0x1F;
  *((_DWORD *)v12 + 12) = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
  v12[3] = v6 << 12;
  v18 = *((_WORD *)v12 + 6);
  *v12 = Pool;
  *((_DWORD *)v12 + 2) = v6;
  *((_WORD *)v12 + 6) = v18 ^ (v18 ^ WORD2(v6)) & 0x3FF;
  if ( !v62 )
  {
    goto LABEL_32;
  }
  v43 = *(_DWORD *)(a1 + 16);
  if ( (v43 & 0x20000) != 0 )
  {
    v44 = 4;
  }
  else if ( v43 >= 0 )
  {
    v44 = (v43 & 0x80000) != 0;
  }
  else
  {
    v44 = 2;
  }
  v53 = v44 | 0x40;
  if ( (v43 & 0x10000) == 0 )
  {
    v53 = v44;
  }
  if ( (v43 & 0x10000000) != 0 )
  {
    v53 |= 0x20u;
  }
  else if ( (v43 & 0x40000000) != 0 )
  {
    v53 |= 0x10u;
  }
  v54 = v53 | 8;
  if ( (*(_DWORD *)(a1 + 196) & 1) == 0 )
  {
    v54 = v53;
  }
  if ( (int)MiAllocateAweInfo((__int64)Pool, 0, v54, *(_BYTE *)(a1 + 72), &v78) < 0 )
  {
    goto LABEL_102;
  }
  v14 = v63;
LABEL_32:
  v19 = 0LL;
  v71 = v6;
  v20 = 0LL;
  v21 = (__int64)(Pool + 16);
  for ( i = Pool + 16; ; i[2] = v21 )
  {
    v77 = v19;
    v64 = v21;
    v76 = v20;
    if ( v19 >= v14 )
    {
      break;
    }
    v28 = *(_QWORD *)(v21 + 80) & 0xFFFFFFFFFFFFFFF9uLL;
    *(_QWORD *)v21 = Pool;
    v74 = v21;
    *(_QWORD *)(v21 + 80) = v28 | 1;
    v29 = v71;
    *(_DWORD *)(v21 + 32) = (2 * *(unsigned __int16 *)(a1 + 32)) ^ (*(_DWORD *)(v21 + 32) ^ (2
                                                                                           * *(unsigned __int16 *)(a1 + 32))) & 0xFFFFFFC1;
    if ( v71 > v75 )
    {
      v29 = v75;
    }
    *(_DWORD *)(v21 + 44) = v29;
    Mi4KStartForSubsection(v21, v20);
    v71 -= v29;
    v79 = 8 * v29;
    if ( v31 )
    {
      v32 = MiAllocatePool(0x112uLL, 8 * v29);
      v66 = v32;
      v33 = (void *)v32;
      if ( !v32 )
      {
        goto LABEL_102;
      }
      if ( v2 < 0 && !MmObtainChargesToLockPagedPool(v32, v79) )
      {
        ExFreePoolWithTag(v33, 0);
        goto LABEL_102;
      }
      v34 = v64;
      i = (_QWORD *)v74;
      v30 = v76;
      *(_QWORD *)(v64 + 8) = v33;
    }
    else
    {
      v34 = v64;
    }
    v14 = v63;
    v20 = *(unsigned int *)(v34 + 44) + v30;
    v21 = v34 + 88;
    v19 = v77 + 1;
  }
  i[2] = 0LL;
  v12[8] = v66;
  if ( (v2 & 0x8000000) != 0 )
  {
    --CurrentThread->SpecialApcDisable;
    v23 = (char *)KeAbPreAcquire((__int64)(v12 + 5), 0LL, 0LL);
    v73 = v23;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v12 + 10, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v12 + 5, v23, (__int64)(v12 + 5));
      v23 = v73;
    }
    if ( v23 )
    {
      v23[10] = 1;
    }
    MiUpdateControlAreaCommitCount((__int64)Pool, v6);
    if ( (_InterlockedExchangeAdd64(v12 + 5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v12 + 5);
    }
    KeAbPostRelease((ULONG_PTR)(v12 + 5));
    v26 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v26 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(CurrentThread, 1LL, v24, v25);
    }
    if ( v2 < 0 )
    {
      v67 = 0LL;
      *((_WORD *)v12 + 6) |= 0x400u;
      *((_DWORD *)Pool + 23) |= 0x10000u;
      if ( v63 )
      {
        v36 = Pool + 22;
        do
        {
          v37 = (void *)*((_QWORD *)v36 - 5);
          v65 = (ULONG_PTR)v37;
          MmLockPreChargedPagedPool((unsigned __int64)v37, 8LL * (unsigned int)*(v36 - 1));
          v38 = *v36 & 0x3FFFFFFF | 0x40000000;
          *v36 = v38;
          if ( v72 )
          {
            --v72;
            *v36 = v38 & 0x3FFFFFFF | 0x80000000;
          }
          memset(v37, 0, 8LL * (unsigned int)*(v36 - 1));
          MiUpdateSystemProtoPtesTree((__int64)(v36 + 2), 1);
          v39 = 0LL;
          v69 = 0LL;
          if ( *(v36 - 1) )
          {
            do
            {
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v55 = (unsigned int)j;
                if ( (unsigned int)j >= 4 )
                {
                  break;
                }
                v56 = 3 * j;
                v57 = (_QWORD **)&v93[3 * j];
                v58 = *v57;
                if ( *v57 != v57 )
                {
                  v39 = v93[3 * j];
                  if ( (_QWORD **)v58[1] != v57 || (v59 = (_QWORD *)*v58, *(_QWORD **)(*v58 + 8LL) != v58) )
                  {
                    __fastfail(3u);
                  }
                  *v57 = v59;
                  v59[1] = v57;
                  --v94[v56];
                  break;
                }
              }
              v60 = MiPageSizes[v55];
              MiUpdateLargePageSectionPfns(v39, v65, *(_DWORD *)(a1 + 32));
              v69 = (struct _KTHREAD *)((char *)v69 + v60);
              v65 += 8 * v60;
            }
            while ( v69 != (struct _KTHREAD *)(unsigned int)*(v36 - 1) );
          }
          v36 += 22;
          ++v67;
        }
        while ( v67 < v63 );
      }
    }
    else
    {
      MiInitializePrototypePtes(Pool[17], v6, (_DWORD *)Pool + 32, 1);
      MiUpdateSystemProtoPtesTree((__int64)(Pool + 23), 1);
    }
  }
  *(_QWORD *)(a1 + 64) = Pool;
  if ( _InterlockedIncrement64((volatile signed __int64 *)v8 + 218) <= 1 )
  {
    __fastfail(0xEu);
  }
  *(_DWORD *)a1 |= 4u;
  *(_QWORD *)(a1 + 128) = _InterlockedCompareExchange64(v12 + 3, -1LL, -1LL);
  if ( (DWORD1(PerfGlobalGroupMask) & 0x400001) != 0 )
  {
    MiLogSectionCreate(Pool, 1);
  }
  return 0LL;
}
