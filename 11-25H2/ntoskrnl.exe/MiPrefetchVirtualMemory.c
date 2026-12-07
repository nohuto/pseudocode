/*
 * XREFs of MiPrefetchVirtualMemory
 * Callers:
 *     MiBuildForkPte
 *     MiInPageSingleKernelStack
 *     MiPrefetchDriverPages
 *     MiPrefetchRestOfCluster
 *     MmCopyMemory
 *     MmPrefetchVirtualMemory
 *     NtSetInformationVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     MiAdvanceFaultList
 *     MiDereferenceInPageAutoBoostLock
 *     MiFreePageChain
 *     MiGetInPageAutoBoostLock
 *     MiGetLeafVa
 *     MiIssueHardFaultIo
 *     MiLeapPrefetch
 *     MiPfCoalesceAndIssueIOs
 *     MiPfCompleteCoalescedIo
 *     MiPfCompleteInPageSupport
 *     MiPfIssueCoalesceCandidates
 *     MiPfIssueCoalescedSupport
 *     MiPrefetchPreallocatePages
 *     MiReleaseNonPagedResources
 *     MiSufficientAvailablePages
 *     MiVaIsUltra
 *     MmAccessFault
 */

__int64 __fastcall MiPrefetchVirtualMemory(unsigned __int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  __int128 v4; // xmm0
  ULONG_PTR v5; // r13
  _DWORD *v6; // r15
  __int64 v7; // r8
  struct _KTHREAD *CurrentThread; // r14
  bool v9; // cf
  _KPROCESS *Process; // rdx
  int v11; // ebx
  int v12; // edi
  ULONG *v13; // r12
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r10
  _QWORD *v17; // r14
  __int64 v18; // rdx
  unsigned __int64 v19; // rsi
  unsigned __int64 LeafVa; // r8
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // r15
  int v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rsi
  int v29; // r8d
  int v30; // eax
  ULONG_PTR *v31; // rcx
  ULONG_PTR *v32; // rdx
  unsigned __int64 v33; // r10
  int v34; // esi
  int v35; // ebx
  ULONG_PTR v36; // rcx
  _QWORD *v38; // rax
  __int64 *v39; // rax
  ULONG_PTR v40; // rax
  int v41; // eax
  int v42; // esi
  ULONG_PTR v43; // rcx
  unsigned int v44; // r13d
  signed __int16 **v45; // r14
  __int64 v46; // r15
  __int64 v47; // r12
  signed __int16 *v48; // rax
  _QWORD *v49; // rax
  int v50; // r10d
  _DWORD *v51; // r9
  __int64 v52; // rcx
  __int64 i; // rdi
  unsigned __int64 v54; // rcx
  __int64 v55; // rcx
  unsigned __int64 v56; // rcx
  unsigned int v57; // r8d
  __int64 v58; // rcx
  _QWORD *v59; // rax
  _QWORD *v60; // rax
  __int64 v61; // rcx
  _QWORD *v62; // rax
  _QWORD *v63; // rax
  ULONG_PTR *v64; // rax
  ULONG_PTR *v65; // rcx
  __int64 v66; // rax
  int v67; // eax
  int v68; // eax
  int v69; // [rsp+40h] [rbp-C0h]
  struct _KTHREAD *v70; // [rsp+48h] [rbp-B8h]
  signed __int16 *v72; // [rsp+58h] [rbp-A8h] BYREF
  signed __int16 ***v73; // [rsp+60h] [rbp-A0h]
  _DWORD *v74; // [rsp+68h] [rbp-98h]
  __int64 v75; // [rsp+70h] [rbp-90h] BYREF
  __int64 v76; // [rsp+78h] [rbp-88h]
  unsigned __int64 v77; // [rsp+80h] [rbp-80h]
  unsigned __int64 v78; // [rsp+88h] [rbp-78h]
  unsigned __int64 v79; // [rsp+90h] [rbp-70h]
  ULONG_PTR BugCheckParameter4; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR *p_BugCheckParameter4; // [rsp+A0h] [rbp-60h]
  __int64 v82[2]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v83; // [rsp+B8h] [rbp-48h]
  int v84; // [rsp+C0h] [rbp-40h]
  _BYTE v85[28]; // [rsp+C4h] [rbp-3Ch] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+E0h] [rbp-20h]
  __int64 v87; // [rsp+F0h] [rbp-10h]
  int v88; // [rsp+F8h] [rbp-8h]
  _QWORD v89[2]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v90; // [rsp+110h] [rbp+10h] BYREF
  __int128 v91; // [rsp+120h] [rbp+20h]
  __int128 v92; // [rsp+130h] [rbp+30h]
  _OWORD v93[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v94; // [rsp+160h] [rbp+60h]
  __int128 v95; // [rsp+170h] [rbp+70h]

  v74 = a3;
  v4 = 0LL;
  *(_DWORD *)((char *)&v75 + 2) = 0;
  HIWORD(v75) = 0;
  v5 = 0LL;
  memset(v85, 0, sizeof(v85));
  v6 = a3;
  v7 = a2;
  memset(v93, 0, sizeof(v93));
  *(_QWORD *)&v95 = 0LL;
  DWORD2(v95) = 0;
  v94 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v69 = 0;
  v88 = 0;
  v9 = BYTE6(CurrentThread[1].Queue) < 2u;
  Process = CurrentThread->ApcState.Process;
  v87 = 0LL;
  v70 = CurrentThread;
  if ( !v9 || (a4 & 0x80u) == 0 && stru_140E302E8.Parameter != (void *)-1LL )
  {
    return 3221225626LL;
  }
  v78 = 0LL;
  v79 = 0LL;
  p_BugCheckParameter4 = &BugCheckParameter4;
  BugCheckParameter4 = (ULONG_PTR)&BugCheckParameter4;
  v82[1] = (__int64)v82;
  v82[0] = (__int64)v82;
  v84 = a4;
  LOWORD(v75) = 1;
  v76 = v7;
  v77 = a1;
  v83 = 0LL;
  BugCheckParameter2 = 0LL;
  memset(&v85[4], 0, 24);
  v11 = a4 & 0x10000;
  if ( (a4 & 0x10000) != 0 )
  {
    v50 = (unsigned __int16)KeNumberNodes;
    if ( (((unsigned __int8)v89 + 64) & 4) != 0 )
    {
      LODWORD(v93[0]) = (unsigned __int16)KeNumberNodes;
    }
    v51 = v93;
    if ( (((unsigned __int8)v89 + 64) & 4) != 0 )
    {
      v51 = (_DWORD *)v93 + 1;
    }
    memset64(v51, ((unsigned __int64)(unsigned __int16)KeNumberNodes << 32) | (unsigned __int16)KeNumberNodes, 1uLL);
    if ( (((unsigned __int8)v89 + 64) & 4) == 0 )
    {
      v51[2] = v50;
    }
    v52 = 0LL;
    for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
    {
      if ( MiPageSizes[i] == 512 )
      {
        v52 = MiDemandLargePageCoalesceTimeBounds[i];
        break;
      }
    }
    v7 = a2;
    v54 = v52 << 7;
    v4 = 0LL;
    v95 = 0LL;
    if ( v54 >= 0xF4240 )
    {
      v54 = 1000000LL;
    }
    *((_QWORD *)&v94 + 1) = v54;
  }
  if ( v6 == (_DWORD *)1 )
  {
    v13 = &MiSystemPartition;
    LOBYTE(v12) = 0;
  }
  else
  {
    v12 = v6[46];
    if ( (v12 & 0xF) != 0 )
    {
      return 3221225485LL;
    }
    v13 = (ULONG *)*((_QWORD *)qword_140E30208 + HIWORD(Process[2].ProcessListEntry.Blink));
  }
  ++BYTE6(CurrentThread[1].Queue);
  --CurrentThread->KernelApcDisable;
  v89[0] = v13;
  v90 = v4;
  v91 = v4;
  v92 = v4;
LABEL_9:
  v14 = 0xFFFFF6FFFFFFFFFFuLL;
  while ( 2 )
  {
    v15 = 0xFFFF800000000000uLL;
    v16 = 0xFFFFF68000000000uLL;
LABEL_11:
    if ( v78 >= v77 )
    {
      goto LABEL_58;
    }
    if ( (v84 & 0x20000) == 0 || (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) == 0 )
    {
      v17 = (_QWORD *)(v7 + 16 * v78);
      v18 = v17[1];
      if ( v79 >= ((unsigned __int64)(*(_DWORD *)v17 & 0xFFF) + v18 + 4095) >> 12 )
      {
        goto LABEL_54;
      }
      if ( !v18 )
      {
        v78 = v77;
        v79 = 0LL;
LABEL_57:
        CurrentThread = v70;
LABEL_58:
        v34 = v69;
        goto LABEL_59;
      }
      v19 = *v17 + (v79 << 12);
      LeafVa = v19;
      if ( v19 >= qword_140E2F500 && v19 <= qword_140E2F510
        || v19 >= 0xFFFF800000000000uLL && MiVaIsUltra(*v17 + (v79 << 12)) )
      {
LABEL_54:
        MiAdvanceFaultList(&v75);
        v7 = a2;
        CurrentThread = v70;
        continue;
      }
      if ( v19 >= v16 && v19 <= v14 )
      {
        if ( v19 >= v16 + 0x4000000000LL )
        {
          goto LABEL_54;
        }
        LeafVa = MiGetLeafVa(v19);
      }
      if ( LeafVa >= v15 )
      {
        if ( v6 != (_DWORD *)1 )
        {
          goto LABEL_54;
        }
      }
      else if ( v6 == (_DWORD *)1 || (v12 & 0xF) != 0 )
      {
        goto LABEL_54;
      }
      if ( (v84 & 0x80u) == 0 )
      {
        if ( !(unsigned int)MiSufficientAvailablePages((__int64)v13, 0x120uLL) )
        {
          goto LABEL_57;
        }
        v21 = 0LL;
        v22 = *((_QWORD *)v13 + 2408);
        if ( v22 < *((_QWORD *)v13 + 2451) )
        {
          v21 = *((_QWORD *)v13 + 2451) - v22;
        }
        if ( v21 < 0x1080 || *((__int64 *)v13 + 2344) < 288 )
        {
          goto LABEL_57;
        }
      }
      if ( v11 )
      {
        MiPrefetchPreallocatePages((__int64)&v90, &v75, v13, (__int64)v6, v17, v19, (ULONG64 *)v93);
      }
      if ( !v5 )
      {
        v38 = MiGetInPageAutoBoostLock();
        BugCheckParameter2 = (ULONG_PTR)v38;
        if ( v38 )
        {
          v39 = KeAbPreAcquire((__int64)v38, 0LL, 0LL);
          v87 = (__int64)v39;
          v5 = (ULONG_PTR)v39;
          if ( v39 )
          {
            *((_BYTE *)v39 + 10) = 1;
            goto LABEL_31;
          }
          if ( BugCheckParameter2 )
          {
            MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)BugCheckParameter2);
            BugCheckParameter2 = 0LL;
          }
        }
        v5 = 1LL;
        v87 = 1LL;
      }
LABEL_31:
      v23 = v78;
      v24 = v79;
      v25 = MmAccessFault(0LL, v19);
      if ( BYTE1(v75) == 2 )
      {
        if ( (v84 & 0x80u) == 0 )
        {
          goto LABEL_56;
        }
      }
      else if ( BYTE1(v75) != 1 )
      {
        if ( v78 == v23 && v79 == v24 )
        {
          v26 = *(_QWORD *)(v76 + 16 * v78 + 8);
          v27 = *(_DWORD *)(v76 + 16 * v78) & 0xFFF;
          if ( ++v79 == (unsigned __int64)(v27 + v26 + 4095) >> 12 )
          {
            v33 = v78 + 1;
            v78 = v33;
            v79 = 0LL;
            if ( v33 < v77 && !*(_QWORD *)(v76 + 16 * v33 + 8) )
            {
              v78 = v77;
            }
          }
        }
        goto LABEL_36;
      }
      BYTE1(v75) = 0;
LABEL_36:
      if ( v25 < 0 )
      {
        v88 = v25;
        if ( v25 != -1073741819 || v78 == v77 || !(unsigned int)MiLeapPrefetch(&v75, 0LL) )
        {
LABEL_56:
          v6 = v74;
          goto LABEL_57;
        }
      }
      if ( v83 < 0x200000 )
      {
        goto LABEL_38;
      }
      v44 = 0;
      v45 = &v72;
      v73 = (signed __int16 ***)&v72;
      v46 = 0LL;
      v72 = (signed __int16 *)&v72;
      v47 = 0LL;
      while ( 1 )
      {
        while ( 1 )
        {
          v28 = v82[0];
          if ( (__int64 *)v82[0] == v82 )
          {
            if ( v45 != &v72 )
            {
              if ( v45 == (signed __int16 **)v73 )
              {
                goto LABEL_90;
              }
              v64 = (ULONG_PTR *)MiPfIssueCoalescedSupport(&v72, v44);
              if ( v64 )
              {
                v65 = p_BugCheckParameter4;
                if ( (ULONG_PTR *)*p_BugCheckParameter4 != &BugCheckParameter4 )
                {
                  goto LABEL_118;
                }
                v64[1] = (ULONG_PTR)p_BugCheckParameter4;
                *v64 = (ULONG_PTR)&BugCheckParameter4;
                *v65 = (ULONG_PTR)v64;
                p_BugCheckParameter4 = v64;
              }
              while ( 1 )
              {
                v45 = (signed __int16 **)v72;
LABEL_90:
                if ( v45 == &v72 )
                {
                  break;
                }
                if ( v45[1] != (signed __int16 *)&v72 )
                {
                  goto LABEL_118;
                }
                v48 = *v45;
                if ( *((signed __int16 ***)*v45 + 1) != v45 )
                {
                  goto LABEL_118;
                }
                v72 = *v45;
                *((_QWORD *)v48 + 1) = &v72;
                MiIssueHardFaultIo((__int64)v45, 0, 0LL);
                v49 = p_BugCheckParameter4;
                if ( (ULONG_PTR *)*p_BugCheckParameter4 != &BugCheckParameter4 )
                {
                  goto LABEL_118;
                }
                v45[1] = (signed __int16 *)p_BugCheckParameter4;
                *v45 = (signed __int16 *)&BugCheckParameter4;
                *v49 = v45;
                p_BugCheckParameter4 = (ULONG_PTR *)v45;
              }
LABEL_38:
              v28 = v82[0];
            }
LABEL_39:
            v15 = 0xFFFF800000000000uLL;
            v5 = v87;
            CurrentThread = v70;
            v7 = a2;
            v13 = (ULONG *)v89[0];
            v6 = v74;
            v16 = 0xFFFFF68000000000uLL;
            v14 = 0xFFFFF6FFFFFFFFFFuLL;
            if ( (v84 & 0x400) != 0 )
            {
              v29 = 0;
              v30 = 0;
              while ( 1 )
              {
                v31 = (ULONG_PTR *)BugCheckParameter4;
                v32 = &BugCheckParameter4;
                if ( !v30 )
                {
                  v31 = (ULONG_PTR *)v28;
                  v32 = (ULONG_PTR *)v82;
                }
                if ( v31 != v32 )
                {
                  break;
                }
LABEL_44:
                if ( (unsigned int)++v30 >= 2 )
                {
                  goto LABEL_45;
                }
              }
              while ( ++v29 != 4 )
              {
                v31 = (ULONG_PTR *)*v31;
                if ( v31 == v32 )
                {
                  goto LABEL_44;
                }
              }
              MiPfCoalesceAndIssueIOs(v82, (__int64)&BugCheckParameter4, 0LL);
              v42 = 0;
              while ( 1 )
              {
                v43 = BugCheckParameter4;
                if ( (ULONG_PTR *)BugCheckParameter4 == &BugCheckParameter4 )
                {
                  break;
                }
                if ( *(ULONG_PTR **)(BugCheckParameter4 + 8) != &BugCheckParameter4 )
                {
                  goto LABEL_118;
                }
                v66 = *(_QWORD *)BugCheckParameter4;
                if ( *(_QWORD *)(*(_QWORD *)BugCheckParameter4 + 8LL) != BugCheckParameter4 )
                {
                  goto LABEL_118;
                }
                BugCheckParameter4 = *(_QWORD *)BugCheckParameter4;
                *(_QWORD *)(v66 + 8) = &BugCheckParameter4;
                if ( (*(_DWORD *)(v43 + 192) & 0x1000000) != 0 )
                {
                  v67 = MiPfCompleteCoalescedIo(v43, v6);
                }
                else
                {
                  v67 = MiPfCompleteInPageSupport(v43, v6);
                }
                if ( (int)(v67 + 0x80000000) >= 0 && v67 != -1073740748 )
                {
                  v42 = v67;
                }
              }
              if ( v42 < 0 )
              {
                v68 = v69;
                if ( v69 >= 0 )
                {
                  v68 = v42;
                }
                v69 = v68;
              }
              CurrentThread = v70;
              v15 = 0xFFFF800000000000uLL;
              v7 = a2;
              v83 = 0LL;
              v16 = 0xFFFFF68000000000uLL;
              v14 = 0xFFFFF6FFFFFFFFFFuLL;
              if ( v5 > 1 )
              {
                KeAbPostReleaseEx(BugCheckParameter2, v5);
                v5 = 0LL;
                v87 = 0LL;
                MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)BugCheckParameter2);
                BugCheckParameter2 = 0LL;
LABEL_45:
                v7 = a2;
                goto LABEL_9;
              }
            }
            goto LABEL_11;
          }
          if ( *(_DWORD *)(v82[0] + 184) < 0x100000u || v45 != &v72 )
          {
            break;
          }
          v61 = *(_QWORD *)v82[0];
          if ( *(_QWORD *)(*(_QWORD *)v82[0] + 8LL) != v82[0] )
          {
            goto LABEL_118;
          }
          v62 = *(_QWORD **)(v82[0] + 8);
          if ( *v62 != v82[0] )
          {
            goto LABEL_118;
          }
          *v62 = v61;
          *(_QWORD *)(v61 + 8) = v62;
          v83 -= *(unsigned int *)(v28 + 184);
          MiIssueHardFaultIo(v28, 0, 0LL);
          v63 = p_BugCheckParameter4;
          if ( (ULONG_PTR *)*p_BugCheckParameter4 != &BugCheckParameter4 )
          {
            goto LABEL_118;
          }
          *(_QWORD *)(v28 + 8) = p_BugCheckParameter4;
          *(_QWORD *)v28 = &BugCheckParameter4;
          *v63 = v28;
          v45 = (signed __int16 **)v72;
          p_BugCheckParameter4 = (ULONG_PTR *)v28;
        }
        if ( v45 == &v72 )
        {
          if ( v83 < 0x100000 )
          {
            goto LABEL_39;
          }
          v46 = *(_QWORD *)(v82[0] + 96);
          v47 = *(_QWORD *)(v82[0] + 200);
          v55 = v46;
LABEL_113:
          v56 = v55 - v46;
          v57 = v56 + *(_DWORD *)(v82[0] + 184);
          if ( v56 > 0x20000 || v57 + v44 > 0x100000 )
          {
            goto LABEL_143;
          }
          v58 = *(_QWORD *)v82[0];
          if ( *(_QWORD *)(*(_QWORD *)v82[0] + 8LL) != v82[0] )
          {
            goto LABEL_118;
          }
          v59 = *(_QWORD **)(v82[0] + 8);
          if ( *v59 != v82[0] )
          {
            goto LABEL_118;
          }
          *v59 = v58;
          *(_QWORD *)(v58 + 8) = v59;
          v60 = v73;
          if ( *v73 != &v72 )
          {
            goto LABEL_118;
          }
          *(_QWORD *)(v28 + 8) = v73;
          *(_QWORD *)v28 = &v72;
          v44 += v57;
          *v60 = v28;
          v45 = (signed __int16 **)v72;
          v46 += v57;
          v73 = (signed __int16 ***)v28;
          v83 -= *(unsigned int *)(v28 + 184);
        }
        else
        {
          v55 = *(_QWORD *)(v82[0] + 96);
          if ( v46 <= v55 && v47 == *(_QWORD *)(v82[0] + 200) )
          {
            goto LABEL_113;
          }
LABEL_143:
          if ( (int)MiPfIssueCoalesceCandidates((__int64)&v72, v44, (__int64)&BugCheckParameter4) < 0 )
          {
            goto LABEL_38;
          }
          v45 = (signed __int16 **)v72;
          v44 = 0;
        }
      }
    }
    break;
  }
  v34 = -1073741749;
  v69 = -1073741749;
LABEL_59:
  if ( v11 )
  {
    MiFreePageChain((__int64)&v85[4]);
    if ( (_DWORD)v91 )
    {
      MiReleaseNonPagedResources((__int64)v13, 0x200uLL);
    }
  }
  MiPfCoalesceAndIssueIOs(v82, (__int64)&BugCheckParameter4, 0LL);
  v35 = 0;
  while ( 1 )
  {
    v36 = BugCheckParameter4;
    if ( (ULONG_PTR *)BugCheckParameter4 == &BugCheckParameter4 )
    {
      break;
    }
    if ( *(ULONG_PTR **)(BugCheckParameter4 + 8) != &BugCheckParameter4
      || (v40 = *(_QWORD *)BugCheckParameter4, *(_QWORD *)(*(_QWORD *)BugCheckParameter4 + 8LL) != BugCheckParameter4) )
    {
LABEL_118:
      __fastfail(3u);
    }
    BugCheckParameter4 = *(_QWORD *)BugCheckParameter4;
    *(_QWORD *)(v40 + 8) = &BugCheckParameter4;
    if ( (*(_DWORD *)(v36 + 192) & 0x1000000) != 0 )
    {
      v41 = MiPfCompleteCoalescedIo(v36, v6);
    }
    else
    {
      v41 = MiPfCompleteInPageSupport(v36, v6);
    }
    if ( (int)(v41 + 0x80000000) >= 0 && v41 != -1073740748 )
    {
      v35 = v41;
    }
  }
  if ( v35 < 0 )
  {
    if ( v34 < 0 )
    {
      v35 = v69;
    }
  }
  else
  {
    v35 = v34;
    if ( v34 >= 0 && v88 < 0 && (v84 & 0x8000) != 0 )
    {
      v35 = v88;
    }
  }
  if ( v5 > 1 )
  {
    KeAbPostReleaseEx(BugCheckParameter2, v5);
    MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)BugCheckParameter2);
    BugCheckParameter2 = 0LL;
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  --BYTE6(CurrentThread[1].Queue);
  return (unsigned int)v35;
}
