/*
 * XREFs of MiSetVaAgeList
 * Callers:
 *     MiActOnPte
 *     MiAgePteWorker
 *     MiClearPteAccessed
 *     MiProcessWsInSwapFault
 *     MiResetAccessBitPteWorker
 *     MiTrimWorkingSetBuildup
 *     MiUnlockWsle
 *     MiUpdateWsleAge
 *     NtLockVirtualMemory
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiGetPagePrivilege
 *     MiInsertActivePageTableLinksTail
 *     MiLockNestedPageTable
 *     MiLockWorkingSetCoreExclusive
 *     MiPteHasShadow
 *     MiRebuildPageTableAges
 *     MiRemoveActivePageTableLinks
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetCoreExclusive
 */

__int64 __fastcall MiSetVaAgeList(__int64 a1, unsigned __int64 a2, unsigned int a3, unsigned __int8 a4)
{
  __int64 v4; // r12
  __int64 v5; // r13
  unsigned __int8 v6; // si
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  int v9; // r15d
  int v10; // r14d
  volatile signed __int32 *v11; // rbp
  unsigned int v12; // ebx
  unsigned __int64 v13; // rsi
  char v14; // al
  _DWORD *v15; // rcx
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  __int64 v18; // r9
  unsigned __int64 v19; // rdx
  __int64 v20; // r10
  unsigned __int64 v21; // r11
  unsigned __int64 *v22; // rdi
  unsigned __int64 *v23; // r8
  unsigned __int64 v24; // rdx
  unsigned __int8 v25; // bp
  unsigned __int8 v26; // bl
  unsigned __int8 v27; // r12
  unsigned __int64 v28; // rdx
  volatile signed __int64 *v29; // r14
  signed __int64 v30; // rdi
  bool v31; // zf
  signed __int64 v32; // rax
  int v33; // r15d
  unsigned __int64 v34; // r9
  unsigned __int64 *v35; // r8
  unsigned __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdi
  __int64 v39; // r8
  unsigned __int8 v40; // al
  __int64 v41; // rbx
  unsigned __int64 *v42; // r8
  unsigned __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdi
  unsigned __int8 v46; // al
  __int64 v47; // rbx
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rcx
  unsigned int v51; // ecx
  __int64 v52; // rbp
  __int64 v53; // rbx
  __int64 v54; // rdi
  __int64 *v55; // r14
  __int64 v56; // rax
  __int64 **v57; // rcx
  _KPROCESS *v58; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v60; // rax
  unsigned __int64 v61; // rcx
  _KPROCESS *v62; // rax
  unsigned __int64 v63; // rcx
  __int64 v64; // rax
  unsigned __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rdi
  __int64 *v68; // r14
  __int64 *v69; // rbx
  __int64 v70; // rax
  __int64 **v71; // rcx
  __int64 v72; // rax
  _KPROCESS *v73; // rax
  unsigned __int64 v74; // r8
  unsigned __int64 v75; // rax
  __int64 v76; // rax
  unsigned __int64 v77; // rcx
  _KPROCESS *v78; // rax
  unsigned __int64 v79; // r8
  int v80; // r10d
  unsigned __int64 v81; // rax
  __int64 v82; // rax
  unsigned __int64 v83; // rcx
  _KPROCESS *v84; // rax
  unsigned __int64 v85; // r8
  int v86; // r10d
  unsigned __int64 v87; // rax
  __int64 v88; // rax
  unsigned __int64 v89; // rcx
  _KPROCESS *v90; // rax
  unsigned __int64 v91; // r8
  unsigned __int64 v92; // rcx
  __int64 v93; // rax
  unsigned __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // rbx
  __int64 *v97; // rdi
  __int64 *v98; // r14
  __int64 v99; // rax
  __int64 **v100; // rcx
  _QWORD *v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rbx
  __int64 **v104; // rax
  unsigned __int8 v105; // [rsp+20h] [rbp-78h]
  int v106; // [rsp+24h] [rbp-74h]
  int v107; // [rsp+28h] [rbp-70h]
  int v108; // [rsp+2Ch] [rbp-6Ch]
  __int64 v109; // [rsp+30h] [rbp-68h]
  unsigned __int64 *v110; // [rsp+38h] [rbp-60h]
  unsigned __int64 v111; // [rsp+40h] [rbp-58h]
  __int64 retaddr; // [rsp+98h] [rbp+0h]
  unsigned __int64 v114; // [rsp+A8h] [rbp+10h]
  unsigned int v115; // [rsp+B0h] [rbp+18h]
  unsigned __int8 v116; // [rsp+B8h] [rbp+20h]

  v116 = a4;
  v115 = a3;
  v114 = a2;
  v4 = a3;
  v5 = a1;
  v6 = 0;
  v7 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = 0LL;
  v9 = 0;
  v109 = *(_QWORD *)(a1 + 16);
  v110 = (unsigned __int64 *)v7;
  v111 = 0LL;
  v108 = 0;
  v106 = 0;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v10 = 1;
    v107 = 1;
  }
  else
  {
    v10 = 0;
    v107 = 0;
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
    {
      v9 = 1;
      v106 = 1;
    }
    else
    {
      MiLockNestedPageTable(a1, ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      a4 = v116;
      v8 = v7;
      v111 = v7;
    }
  }
  v11 = (volatile signed __int32 *)&unk_140E38900;
  if ( a4 == 8 )
  {
    v108 = 1;
    MiLockWorkingSetCoreExclusive(v5);
    v18 = v109;
    if ( *(_QWORD *)(v5 + 112) < (unsigned __int64)(v4 + *(_QWORD *)(v109 + 32) + 6LL) )
    {
      MiUnlockWorkingSetCoreExclusive(v5);
      if ( v8 )
      {
        MiUnlockPageTable(v5, v8);
      }
      return 0LL;
    }
  }
  else
  {
    v12 = 0;
    if ( (_DWORD)v4 )
    {
      do
      {
        if ( v10 )
        {
          v13 = *(_QWORD *)v7;
          if ( v7 >= 0xFFFFF6FB7DBED000uLL
            && v7 <= 0xFFFFF6FB7DBED7F8uLL
            && (v13 & 1) != 0
            && ((v13 & 0x42) == 0 || (v13 & 0x20) == 0) )
          {
            v58 = MiPteHasShadow();
            if ( v58 )
            {
              KernelWaitTime = v58[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v60 = *(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF));
                if ( (v60 & 0x20) != 0 )
                {
                  v13 |= 0x20uLL;
                }
                v61 = v13;
                v13 |= 0x42uLL;
                if ( (v60 & 0x42) == 0 )
                {
                  v13 = v61;
                }
              }
            }
          }
          v14 = HIBYTE(v13) & 0xF;
          v6 = HIBYTE(v13) & 0xF | (16 * ((v13 >> 60) & 7));
        }
        else
        {
          v14 = (*(_QWORD *)(48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v7) >> 12) & 0xFFFFFFFFFFLL)
                           - 0x220000000000LL) >> 42) & 7;
        }
        if ( v14 == 8 )
        {
          break;
        }
        ++v12;
      }
      while ( v12 < (unsigned int)v4 );
      v5 = a1;
      v11 = (volatile signed __int32 *)&unk_140E38900;
      v9 = v106;
    }
    if ( v12 == (_DWORD)v4 )
    {
      if ( (*(_DWORD *)(v5 + 184) & 0xF) == 1 )
      {
        v15 = &unk_140E38900;
      }
      else
      {
        v15 = (_DWORD *)(v5 + 256);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw(v15);
        v16 = *v15 & 0x7FFFFFFF;
        while ( 1 )
        {
          v17 = v16;
          v16 = _InterlockedCompareExchange(v15, v16 + 1, v16);
          if ( v17 == v16 )
          {
            break;
          }
          if ( v16 < 0 )
          {
            ExpWaitForSpinLockSharedAndAcquire(v15, 0xFFu);
            break;
          }
        }
      }
      else
      {
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v15, 0xFFu);
      }
    }
    else
    {
      v108 = 1;
      MiLockWorkingSetCoreExclusive(v5);
    }
    v18 = v109;
  }
  if ( !(_DWORD)v4 )
  {
    goto LABEL_76;
  }
  while ( 1 )
  {
    v19 = *(_QWORD *)v7;
    v20 = 0x1000000000LL;
    v21 = 0xFFFFF6FB7DBED7F8uLL;
    if ( v7 >= 0xFFFFF6FB7DBED000uLL
      && v7 <= 0xFFFFF6FB7DBED7F8uLL
      && (v19 & 1) != 0
      && ((v19 & 0x42) == 0 || (v19 & 0x20) == 0) )
    {
      v62 = MiPteHasShadow();
      if ( v62 )
      {
        v63 = v62[2].KernelWaitTime;
        if ( v63 )
        {
          v64 = *(_QWORD *)(v63 + 8 * ((v7 >> 3) & 0x1FF));
          if ( (v64 & 0x20) != 0 )
          {
            v19 |= 0x20uLL;
          }
          v65 = v19;
          v19 |= 0x42uLL;
          if ( (v64 & 0x42) == 0 )
          {
            v19 = v65;
          }
        }
      }
    }
    v22 = (unsigned __int64 *)(48 * ((v19 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    if ( v10 )
    {
      v23 = (unsigned __int64 *)(((v114 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v24 = *v23;
      if ( (unsigned __int64)v23 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v23 <= v21
        && (v24 & 1) != 0
        && ((v24 & 0x42) == 0 || (v24 & 0x20) == 0) )
      {
        v73 = MiPteHasShadow();
        if ( v73 )
        {
          v75 = v73[2].KernelWaitTime;
          if ( v75 )
          {
            v76 = *(_QWORD *)(v75 + 8 * ((v74 >> 3) & 0x1FF));
            if ( (v76 & 0x20) != 0 )
            {
              v24 |= 0x20uLL;
            }
            v77 = v24;
            v24 |= 0x42uLL;
            if ( (v76 & 0x42) == 0 )
            {
              v24 = v77;
            }
          }
        }
      }
      v25 = HIBYTE(v24) & 0xF;
      v6 = HIBYTE(v24) & 0xF | (16 * ((v24 >> 60) & 7));
      v26 = v6;
      if ( (HIBYTE(v24) & 0xF) == 8 )
      {
        v9 = 1;
        v106 = 1;
        _InterlockedDecrement64((volatile signed __int64 *)(v18 + 32));
      }
      else
      {
        v9 = 0;
        v106 = 0;
      }
    }
    else
    {
      v26 = v6;
      v25 = (*v22 >> 42) & 7;
    }
    v27 = v116;
    v105 = v116;
    if ( (unsigned __int8)(v116 - 1) > 5u )
    {
      goto LABEL_42;
    }
    v28 = *v110;
    if ( (unsigned __int64)v110 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v110 <= v21
      && (v28 & 1) != 0
      && ((v28 & 0x42) == 0 || (v28 & 0x20) == 0) )
    {
      v90 = MiPteHasShadow();
      if ( v90 )
      {
        v92 = v90[2].KernelWaitTime;
        if ( v92 )
        {
          v93 = *(_QWORD *)(v92 + 8 * ((v91 >> 3) & 0x1FF));
          if ( (v93 & 0x20) != 0 )
          {
            v28 |= 0x20uLL;
          }
          v94 = v28;
          v106 = v9;
          v28 |= 0x42uLL;
          if ( (v93 & 0x42) == 0 )
          {
            v28 = v94;
          }
        }
      }
    }
    if ( (v28 & 0x20) == 0 )
    {
      goto LABEL_42;
    }
    if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0 )
    {
      if ( (v20 & MiFlags) != 0 && (*(_DWORD *)(v5 + 184) & 0x800) != 0 )
      {
LABEL_183:
        if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0 )
        {
          if ( (MiGetPagePrivilege(48 * ((v28 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) != 0 )
          {
            goto LABEL_42;
          }
        }
        else if ( v114 <= 0x7FFFFFFEFFFFLL )
        {
          goto LABEL_42;
        }
      }
    }
    else if ( *(_QWORD *)(v5 + 624) )
    {
      goto LABEL_183;
    }
    if ( !v25 )
    {
      goto LABEL_89;
    }
    v27 = 0;
    v105 = 0;
LABEL_42:
    if ( v107 )
    {
      v6 = v26 ^ (v27 ^ v26) & 0xF;
      v29 = (volatile signed __int64 *)(((v114 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v30 = *v29;
      do
      {
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        if ( _bittest64(&MiFlags, 0x24u) && (v30 & 0x21) == 1 && (unsigned __int64)v29 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(
            (ULONG_PTR)v29,
            ((unsigned __int64)v6 << 56) ^ (((unsigned __int64)v6 << 56) ^ v30) & 0x80FFFFFFFFFFFFFFuLL,
            128);
        }
        v32 = _InterlockedCompareExchange64(
                v29,
                ((unsigned __int64)v6 << 56) ^ (((unsigned __int64)v6 << 56) ^ v30) & 0x80FFFFFFFFFFFFFFuLL,
                v30);
        v31 = v30 == v32;
        v30 = v32;
      }
      while ( !v31 );
      v27 = v105;
      v5 = a1;
    }
    else
    {
      *v22 = ((unsigned __int64)v27 << 42) ^ (*v22 ^ ((unsigned __int64)v27 << 42)) & 0xFFFFE3FFFFFFFFFFuLL;
    }
    v33 = 0;
    if ( v106 )
    {
      goto LABEL_64;
    }
    v34 = v114;
    v35 = (unsigned __int64 *)(((v114 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL);
    v36 = *v35;
    if ( (unsigned __int64)v35 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v35 <= 0xFFFFF6FB7DBED7F8uLL
      && (v36 & 1) != 0
      && ((v36 & 0x42) == 0 || (v36 & 0x20) == 0) )
    {
      v78 = MiPteHasShadow();
      if ( v78 )
      {
        v81 = v78[2].KernelWaitTime;
        if ( v81 )
        {
          v82 = *(_QWORD *)(v81 + 8 * ((v79 >> 3) & 0x1FF));
          if ( (v82 & 0x20) != 0 )
          {
            v36 |= 0x20uLL;
          }
          v83 = v36;
          v106 = v80;
          v36 |= 0x42uLL;
          if ( (v82 & 0x42) == 0 )
          {
            v36 = v83;
          }
        }
      }
    }
    v37 = (v36 >> 12) & 0xFFFFFFFFFFLL;
    v38 = 48 * v37 - 0x220000000000LL;
    v39 = (*(_QWORD *)v38 >> 45) & 0x3FFLL;
    v40 = (*(_QWORD *)v38 >> 55) & 7;
    if ( v25 == v40 )
    {
      *(_QWORD *)v38 = ((unsigned __int64)(unsigned int)(v39 - 1) << 45) ^ (((unsigned __int64)(unsigned int)(v39 - 1) << 45) ^ *(_QWORD *)v38) & 0xFF801FFFFFFFFFFFuLL;
      if ( v39 == 1 )
      {
        MiRebuildPageTableAges(v5, v34, 0);
        v33 = 1;
        goto LABEL_63;
      }
      if ( (*(_DWORD *)(v38 + 36) & 0x4000000) == 0 )
      {
        *(_QWORD *)v38 = *(_QWORD *)v38 & 0xFC001FFFFFFFFFFFuLL | ((((_WORD)v39 - 1) & 0x3FF | ((unsigned __int64)(v25 & 7) << 10)) << 45);
LABEL_62:
        MiInsertActivePageTableLinksTail(v5, v38, v25, 0);
      }
    }
    else if ( v25 > v40 )
    {
      v41 = *(_QWORD *)v38;
      if ( (*(_DWORD *)(v38 + 36) & 0x4000000) != 0 )
      {
        MiRemoveActivePageTableLinks(v5, 48 * v37 - 0x220000000000LL, 0);
      }
      *(_QWORD *)v38 = ((unsigned __int64)v25 << 55) ^ (v41 ^ ((unsigned __int64)v25 << 55)) & 0xFC7FFFFFFFFFFFFFuLL | 0x7FE00000000000LL;
      goto LABEL_62;
    }
LABEL_63:
    _InterlockedDecrement64((volatile signed __int64 *)(v5 + 8LL * v25 + 40));
    if ( v25 == 7 )
    {
      v53 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v5 + 174));
      v54 = *(_QWORD *)(v53 + 17600);
      if ( *(_QWORD *)(v5 + 96) < *(_QWORD *)(v54 + 56) )
      {
        v55 = (__int64 *)(v5 + 24);
        if ( *(_QWORD *)(v5 + 24) )
        {
          if ( *(__int64 **)(v53 + 17616) != v55 )
          {
            ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
            if ( *(_BYTE *)(v54 + 53) || (v56 = *v55) == 0 )
            {
              *(_BYTE *)(v54 + 54) = 1;
              ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
            }
            else
            {
              v57 = *(__int64 ***)(v5 + 32);
              if ( *(__int64 **)(v56 + 8) != v55
                || *v57 != v55
                || (*v57 = (__int64 *)v56,
                    v103 = v53 + 17608,
                    *(_QWORD *)(v56 + 8) = v57,
                    v104 = *(__int64 ***)(v103 + 8),
                    *v104 != (__int64 *)v103) )
              {
LABEL_99:
                __fastfail(3u);
              }
              *v55 = v103;
              *(_QWORD *)(v5 + 32) = v104;
              *v104 = v55;
              *(_QWORD *)(v103 + 8) = v55;
              ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
            }
          }
        }
      }
    }
LABEL_64:
    if ( v27 < 8u )
    {
      if ( v33 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8LL * v27 + 40));
        if ( v27 != 7 )
        {
          goto LABEL_88;
        }
        v95 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v5 + 174));
        v96 = *(_QWORD *)(v95 + 17600);
        if ( *(_QWORD *)(v5 + 96) < *(_QWORD *)(v96 + 56) )
        {
          goto LABEL_88;
        }
        v97 = (__int64 *)(v5 + 24);
        if ( !*(_QWORD *)(v5 + 24) )
        {
          goto LABEL_88;
        }
        v98 = (__int64 *)(v95 + 17608);
        if ( *(__int64 **)(v95 + 17608) == v97 )
        {
          goto LABEL_88;
        }
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
        if ( !*(_BYTE *)(v96 + 53) )
        {
          v99 = *v97;
          if ( *v97 )
          {
            v100 = *(__int64 ***)(v5 + 32);
            if ( *(__int64 **)(v99 + 8) != v97 )
            {
              goto LABEL_99;
            }
            if ( *v100 != v97 )
            {
              goto LABEL_99;
            }
            *v100 = (__int64 *)v99;
            *(_QWORD *)(v99 + 8) = v100;
            v101 = (_QWORD *)(v5 + 24);
            v102 = *v98;
            if ( *(__int64 **)(*v98 + 8) != v98 )
            {
              goto LABEL_99;
            }
            *v101 = v102;
            *(_QWORD *)(v5 + 32) = v98;
            *(_QWORD *)(v102 + 8) = v101;
            *v98 = (__int64)v101;
            ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
            goto LABEL_88;
          }
        }
        *(_BYTE *)(v96 + 54) = 1;
        goto LABEL_193;
      }
      v42 = (unsigned __int64 *)(((v114 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL);
      v43 = *v42;
      if ( (unsigned __int64)v42 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v42 <= 0xFFFFF6FB7DBED7F8uLL
        && (v43 & 1) != 0
        && ((v43 & 0x42) == 0 || (v43 & 0x20) == 0) )
      {
        v84 = MiPteHasShadow();
        if ( v84 )
        {
          v87 = v84[2].KernelWaitTime;
          if ( v87 )
          {
            v88 = *(_QWORD *)(v87 + 8 * ((v85 >> 3) & 0x1FF));
            if ( (v88 & 0x20) != 0 )
            {
              v43 |= 0x20uLL;
            }
            v89 = v43;
            v106 = v86;
            v43 |= 0x42uLL;
            if ( (v88 & 0x42) == 0 )
            {
              v43 = v89;
            }
          }
        }
      }
      v44 = (v43 >> 12) & 0xFFFFFFFFFFLL;
      v45 = 48 * v44 - 0x220000000000LL;
      v46 = (*(_QWORD *)v45 >> 55) & 7;
      if ( v27 == v46 )
      {
        v51 = ((*(_QWORD *)v45 >> 45) & 0x3FF) + 1;
        v52 = v51 & 0x3FF;
        *(_QWORD *)v45 = ((unsigned __int64)v51 << 45) ^ (((unsigned __int64)v51 << 45) ^ *(_QWORD *)v45) & 0xFF801FFFFFFFFFFFuLL;
        if ( (*(_DWORD *)(v45 + 36) & 0x4000000) != 0 )
        {
          goto LABEL_87;
        }
        v47 = *(_QWORD *)v45;
        v49 = 0xFC001FFFFFFFFFFFuLL;
        v48 = (v52 | ((unsigned __int64)(v27 & 7) << 10)) << 45;
      }
      else
      {
        if ( v27 <= v46 )
        {
          goto LABEL_87;
        }
        v47 = *(_QWORD *)v45;
        if ( (*(_DWORD *)(v45 + 36) & 0x4000000) != 0 )
        {
          MiRemoveActivePageTableLinks(v5, 48 * v44 - 0x220000000000LL, 0);
        }
        v48 = ((unsigned __int64)(v27 & 7) << 55) | 0x200000000000LL;
        v49 = 0xFC003FFFFFFFFFFFuLL;
      }
      *(_QWORD *)v45 = v49 & v47 | v48;
      MiInsertActivePageTableLinksTail(v5, v45, v27, 0);
LABEL_87:
      _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8LL * v27 + 40));
      if ( v27 != 7 )
      {
        goto LABEL_88;
      }
      v66 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v5 + 174));
      v67 = *(_QWORD *)(v66 + 17600);
      if ( *(_QWORD *)(v5 + 96) < *(_QWORD *)(v67 + 56) )
      {
        goto LABEL_88;
      }
      v68 = (__int64 *)(v5 + 24);
      if ( !*(_QWORD *)(v5 + 24) )
      {
        goto LABEL_88;
      }
      v69 = (__int64 *)(v66 + 17608);
      if ( *(__int64 **)(v66 + 17608) == v68 )
      {
        goto LABEL_88;
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
      if ( !*(_BYTE *)(v67 + 53) )
      {
        v70 = *v68;
        if ( *v68 )
        {
          v71 = *(__int64 ***)(v5 + 32);
          if ( *(__int64 **)(v70 + 8) != v68 )
          {
            goto LABEL_99;
          }
          if ( *v71 != v68 )
          {
            goto LABEL_99;
          }
          *v71 = (__int64 *)v70;
          *(_QWORD *)(v70 + 8) = v71;
          v72 = *v69;
          if ( *(__int64 **)(*v69 + 8) != v69 )
          {
            goto LABEL_99;
          }
          *v68 = v72;
          *(_QWORD *)(v5 + 32) = v69;
          *(_QWORD *)(v72 + 8) = v68;
          *v69 = (__int64)v68;
          ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
          goto LABEL_88;
        }
      }
      *(_BYTE *)(v67 + 54) = 1;
LABEL_193:
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
LABEL_88:
      v9 = v106;
LABEL_89:
      v18 = v109;
      goto LABEL_90;
    }
    v18 = v109;
    v9 = v106;
    if ( v27 == 8 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v109 + 32));
    }
LABEL_90:
    v114 += 4096LL;
    v7 = (unsigned __int64)(v110 + 1);
    v31 = v115-- == 1;
    ++v110;
    if ( v31 )
    {
      break;
    }
    v10 = v107;
  }
  v11 = (volatile signed __int32 *)&unk_140E38900;
LABEL_76:
  if ( v108 )
  {
    MiUnlockWorkingSetCoreExclusive(v5);
  }
  else
  {
    if ( (*(_DWORD *)(v5 + 184) & 0xF) != 1 )
    {
      v11 = (volatile signed __int32 *)(v5 + 256);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v11, 0xBFFFFFFF);
      _InterlockedDecrement(v11);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v11, retaddr);
    }
  }
  if ( v111 )
  {
    MiUnlockPageTable(v5, v111);
  }
  return 1LL;
}
