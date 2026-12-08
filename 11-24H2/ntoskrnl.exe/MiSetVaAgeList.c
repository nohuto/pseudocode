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
  __int64 v17; // rdx
  signed __int32 v18; // ett
  __int64 v19; // r9
  unsigned __int64 v20; // rdx
  __int64 v21; // r10
  unsigned __int64 v22; // r11
  unsigned __int64 *v23; // rdi
  unsigned __int64 *v24; // r8
  unsigned __int64 v25; // rdx
  unsigned __int8 v26; // bp
  unsigned __int8 v27; // bl
  unsigned __int8 v28; // r12
  unsigned __int64 v29; // rdx
  volatile signed __int64 *v30; // r14
  signed __int64 v31; // rdi
  bool v32; // zf
  signed __int64 v33; // rax
  int v34; // r15d
  unsigned __int64 v35; // r9
  unsigned __int64 *v36; // r8
  unsigned __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdi
  __int64 v40; // r8
  unsigned __int8 v41; // al
  __int64 v42; // rbx
  unsigned __int64 *v43; // r8
  unsigned __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdi
  unsigned __int8 v47; // al
  __int64 v48; // rbx
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rcx
  unsigned int v52; // ecx
  __int64 v53; // rbp
  __int64 v54; // rbx
  __int64 v55; // rdi
  __int64 *v56; // r14
  __int64 v57; // rax
  __int64 **v58; // rcx
  _KPROCESS *v59; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v61; // rax
  unsigned __int64 v62; // rcx
  _KPROCESS *v63; // rax
  unsigned __int64 v64; // rcx
  __int64 v65; // rax
  unsigned __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rdi
  __int64 *v69; // r14
  __int64 *v70; // rbx
  __int64 v71; // rax
  __int64 **v72; // rcx
  __int64 v73; // rax
  _KPROCESS *v74; // rax
  unsigned __int64 v75; // r8
  unsigned __int64 v76; // rax
  __int64 v77; // rax
  unsigned __int64 v78; // rcx
  _KPROCESS *v79; // rax
  unsigned __int64 v80; // r8
  int v81; // r10d
  unsigned __int64 v82; // rax
  __int64 v83; // rax
  unsigned __int64 v84; // rcx
  _KPROCESS *v85; // rax
  unsigned __int64 v86; // r8
  int v87; // r10d
  unsigned __int64 v88; // rax
  __int64 v89; // rax
  unsigned __int64 v90; // rcx
  _KPROCESS *v91; // rax
  unsigned __int64 v92; // r8
  unsigned __int64 v93; // rcx
  __int64 v94; // rax
  unsigned __int64 v95; // rcx
  __int64 v96; // r8
  __int64 v97; // rbx
  __int64 *v98; // rdi
  __int64 *v99; // r14
  __int64 v100; // rax
  __int64 **v101; // rcx
  _QWORD *v102; // rcx
  __int64 v103; // rax
  __int64 v104; // rbx
  __int64 **v105; // rax
  unsigned __int8 v106; // [rsp+20h] [rbp-78h]
  int v107; // [rsp+24h] [rbp-74h]
  int v108; // [rsp+28h] [rbp-70h]
  int v109; // [rsp+2Ch] [rbp-6Ch]
  __int64 v110; // [rsp+30h] [rbp-68h]
  unsigned __int64 *v111; // [rsp+38h] [rbp-60h]
  unsigned __int64 v112; // [rsp+40h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]
  unsigned __int64 v115; // [rsp+A8h] [rbp+10h]
  unsigned int v116; // [rsp+B0h] [rbp+18h]
  unsigned __int8 v117; // [rsp+B8h] [rbp+20h]

  v117 = a4;
  v116 = a3;
  v115 = a2;
  v4 = a3;
  v5 = a1;
  v6 = 0;
  v7 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = 0LL;
  v9 = 0;
  v110 = *(_QWORD *)(a1 + 16);
  v111 = (unsigned __int64 *)v7;
  v112 = 0LL;
  v109 = 0;
  v107 = 0;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v10 = 1;
    v108 = 1;
  }
  else
  {
    v10 = 0;
    v108 = 0;
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
    {
      v9 = 1;
      v107 = 1;
    }
    else
    {
      MiLockNestedPageTable(a1, ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      a4 = v117;
      v8 = v7;
      v112 = v7;
    }
  }
  v11 = (volatile signed __int32 *)&unk_140E38900;
  if ( a4 == 8 )
  {
    v109 = 1;
    MiLockWorkingSetCoreExclusive(v5);
    v19 = v110;
    if ( *(_QWORD *)(v5 + 112) < (unsigned __int64)(v4 + *(_QWORD *)(v110 + 32) + 6LL) )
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
            v59 = MiPteHasShadow();
            if ( v59 )
            {
              KernelWaitTime = v59[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v61 = *(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF));
                if ( (v61 & 0x20) != 0 )
                {
                  v13 |= 0x20uLL;
                }
                v62 = v13;
                v13 |= 0x42uLL;
                if ( (v61 & 0x42) == 0 )
                {
                  v13 = v62;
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
      v9 = v107;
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
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw(v15);
        v16 = *v15 & 0x7FFFFFFF;
        while ( 1 )
        {
          v17 = (unsigned int)(v16 + 1);
          v18 = v16;
          v16 = _InterlockedCompareExchange(v15, v17, v16);
          if ( v18 == v16 )
          {
            break;
          }
          if ( v16 < 0 )
          {
            LOBYTE(v17) = -1;
            ExpWaitForSpinLockSharedAndAcquire(v15, v17);
            break;
          }
        }
      }
      else
      {
        LOBYTE(a2) = -1;
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v15, a2);
      }
    }
    else
    {
      v109 = 1;
      MiLockWorkingSetCoreExclusive(v5);
    }
    v19 = v110;
  }
  if ( !(_DWORD)v4 )
  {
    goto LABEL_76;
  }
  while ( 1 )
  {
    v20 = *(_QWORD *)v7;
    v21 = 0x1000000000LL;
    v22 = 0xFFFFF6FB7DBED7F8uLL;
    if ( v7 >= 0xFFFFF6FB7DBED000uLL
      && v7 <= 0xFFFFF6FB7DBED7F8uLL
      && (v20 & 1) != 0
      && ((v20 & 0x42) == 0 || (v20 & 0x20) == 0) )
    {
      v63 = MiPteHasShadow();
      if ( v63 )
      {
        v64 = v63[2].KernelWaitTime;
        if ( v64 )
        {
          v65 = *(_QWORD *)(v64 + 8 * ((v7 >> 3) & 0x1FF));
          if ( (v65 & 0x20) != 0 )
          {
            v20 |= 0x20uLL;
          }
          v66 = v20;
          v20 |= 0x42uLL;
          if ( (v65 & 0x42) == 0 )
          {
            v20 = v66;
          }
        }
      }
    }
    v23 = (unsigned __int64 *)(48 * ((v20 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    if ( v10 )
    {
      v24 = (unsigned __int64 *)(((v115 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v25 = *v24;
      if ( (unsigned __int64)v24 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v24 <= v22
        && (v25 & 1) != 0
        && ((v25 & 0x42) == 0 || (v25 & 0x20) == 0) )
      {
        v74 = MiPteHasShadow();
        if ( v74 )
        {
          v76 = v74[2].KernelWaitTime;
          if ( v76 )
          {
            v77 = *(_QWORD *)(v76 + 8 * ((v75 >> 3) & 0x1FF));
            if ( (v77 & 0x20) != 0 )
            {
              v25 |= 0x20uLL;
            }
            v78 = v25;
            v25 |= 0x42uLL;
            if ( (v77 & 0x42) == 0 )
            {
              v25 = v78;
            }
          }
        }
      }
      v26 = HIBYTE(v25) & 0xF;
      v6 = HIBYTE(v25) & 0xF | (16 * ((v25 >> 60) & 7));
      v27 = v6;
      if ( (HIBYTE(v25) & 0xF) == 8 )
      {
        v9 = 1;
        v107 = 1;
        _InterlockedDecrement64((volatile signed __int64 *)(v19 + 32));
      }
      else
      {
        v9 = 0;
        v107 = 0;
      }
    }
    else
    {
      v27 = v6;
      v26 = (*v23 >> 42) & 7;
    }
    v28 = v117;
    v106 = v117;
    if ( (unsigned __int8)(v117 - 1) > 5u )
    {
      goto LABEL_42;
    }
    v29 = *v111;
    if ( (unsigned __int64)v111 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v111 <= v22
      && (v29 & 1) != 0
      && ((v29 & 0x42) == 0 || (v29 & 0x20) == 0) )
    {
      v91 = MiPteHasShadow();
      if ( v91 )
      {
        v93 = v91[2].KernelWaitTime;
        if ( v93 )
        {
          v94 = *(_QWORD *)(v93 + 8 * ((v92 >> 3) & 0x1FF));
          if ( (v94 & 0x20) != 0 )
          {
            v29 |= 0x20uLL;
          }
          v95 = v29;
          v107 = v9;
          v29 |= 0x42uLL;
          if ( (v94 & 0x42) == 0 )
          {
            v29 = v95;
          }
        }
      }
    }
    if ( (v29 & 0x20) == 0 )
    {
      goto LABEL_42;
    }
    if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0 )
    {
      if ( (v21 & MiFlags) != 0 && (*(_DWORD *)(v5 + 184) & 0x800) != 0 )
      {
LABEL_183:
        if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0 )
        {
          if ( (MiGetPagePrivilege(48 * ((v29 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) != 0 )
          {
            goto LABEL_42;
          }
        }
        else if ( v115 <= 0x7FFFFFFEFFFFLL )
        {
          goto LABEL_42;
        }
      }
    }
    else if ( *(_QWORD *)(v5 + 624) )
    {
      goto LABEL_183;
    }
    if ( !v26 )
    {
      goto LABEL_89;
    }
    v28 = 0;
    v106 = 0;
LABEL_42:
    if ( v108 )
    {
      v6 = v27 ^ (v28 ^ v27) & 0xF;
      v30 = (volatile signed __int64 *)(((v115 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v31 = *v30;
      do
      {
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        if ( _bittest64(&MiFlags, 0x24u) && (v31 & 0x21) == 1 && (unsigned __int64)v30 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(
            (ULONG_PTR)v30,
            ((unsigned __int64)v6 << 56) ^ (((unsigned __int64)v6 << 56) ^ v31) & 0x80FFFFFFFFFFFFFFuLL,
            128);
        }
        v33 = _InterlockedCompareExchange64(
                v30,
                ((unsigned __int64)v6 << 56) ^ (((unsigned __int64)v6 << 56) ^ v31) & 0x80FFFFFFFFFFFFFFuLL,
                v31);
        v32 = v31 == v33;
        v31 = v33;
      }
      while ( !v32 );
      v28 = v106;
      v5 = a1;
    }
    else
    {
      *v23 = ((unsigned __int64)v28 << 42) ^ (*v23 ^ ((unsigned __int64)v28 << 42)) & 0xFFFFE3FFFFFFFFFFuLL;
    }
    v34 = 0;
    if ( v107 )
    {
      goto LABEL_64;
    }
    v35 = v115;
    v36 = (unsigned __int64 *)(((v115 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL);
    v37 = *v36;
    if ( (unsigned __int64)v36 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v36 <= 0xFFFFF6FB7DBED7F8uLL
      && (v37 & 1) != 0
      && ((v37 & 0x42) == 0 || (v37 & 0x20) == 0) )
    {
      v79 = MiPteHasShadow();
      if ( v79 )
      {
        v82 = v79[2].KernelWaitTime;
        if ( v82 )
        {
          v83 = *(_QWORD *)(v82 + 8 * ((v80 >> 3) & 0x1FF));
          if ( (v83 & 0x20) != 0 )
          {
            v37 |= 0x20uLL;
          }
          v84 = v37;
          v107 = v81;
          v37 |= 0x42uLL;
          if ( (v83 & 0x42) == 0 )
          {
            v37 = v84;
          }
        }
      }
    }
    v38 = (v37 >> 12) & 0xFFFFFFFFFFLL;
    v39 = 48 * v38 - 0x220000000000LL;
    v40 = (*(_QWORD *)v39 >> 45) & 0x3FFLL;
    v41 = (*(_QWORD *)v39 >> 55) & 7;
    if ( v26 == v41 )
    {
      *(_QWORD *)v39 = ((unsigned __int64)(unsigned int)(v40 - 1) << 45) ^ (((unsigned __int64)(unsigned int)(v40 - 1) << 45) ^ *(_QWORD *)v39) & 0xFF801FFFFFFFFFFFuLL;
      if ( v40 == 1 )
      {
        MiRebuildPageTableAges(v5, v35, 0);
        v34 = 1;
        goto LABEL_63;
      }
      if ( (*(_DWORD *)(v39 + 36) & 0x4000000) == 0 )
      {
        *(_QWORD *)v39 = *(_QWORD *)v39 & 0xFC001FFFFFFFFFFFuLL | ((((_WORD)v40 - 1) & 0x3FF | ((unsigned __int64)(v26 & 7) << 10)) << 45);
LABEL_62:
        MiInsertActivePageTableLinksTail(v5, v39, v26, 0);
      }
    }
    else if ( v26 > v41 )
    {
      v42 = *(_QWORD *)v39;
      if ( (*(_DWORD *)(v39 + 36) & 0x4000000) != 0 )
      {
        MiRemoveActivePageTableLinks(v5, 48 * v38 - 0x220000000000LL, 0);
      }
      *(_QWORD *)v39 = ((unsigned __int64)v26 << 55) ^ (v42 ^ ((unsigned __int64)v26 << 55)) & 0xFC7FFFFFFFFFFFFFuLL | 0x7FE00000000000LL;
      goto LABEL_62;
    }
LABEL_63:
    _InterlockedDecrement64((volatile signed __int64 *)(v5 + 8LL * v26 + 40));
    if ( v26 == 7 )
    {
      v54 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v5 + 174));
      v55 = *(_QWORD *)(v54 + 17600);
      if ( *(_QWORD *)(v5 + 96) < *(_QWORD *)(v55 + 56) )
      {
        v56 = (__int64 *)(v5 + 24);
        if ( *(_QWORD *)(v5 + 24) )
        {
          if ( *(__int64 **)(v54 + 17616) != v56 )
          {
            ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
            if ( *(_BYTE *)(v55 + 53) || (v57 = *v56) == 0 )
            {
              *(_BYTE *)(v55 + 54) = 1;
              ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
            }
            else
            {
              v58 = *(__int64 ***)(v5 + 32);
              if ( *(__int64 **)(v57 + 8) != v56
                || *v58 != v56
                || (*v58 = (__int64 *)v57,
                    v104 = v54 + 17608,
                    *(_QWORD *)(v57 + 8) = v58,
                    v105 = *(__int64 ***)(v104 + 8),
                    *v105 != (__int64 *)v104) )
              {
LABEL_99:
                __fastfail(3u);
              }
              *v56 = v104;
              *(_QWORD *)(v5 + 32) = v105;
              *v105 = v56;
              *(_QWORD *)(v104 + 8) = v56;
              ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
            }
          }
        }
      }
    }
LABEL_64:
    if ( v28 < 8u )
    {
      if ( v34 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8LL * v28 + 40));
        if ( v28 != 7 )
        {
          goto LABEL_88;
        }
        v96 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v5 + 174));
        v97 = *(_QWORD *)(v96 + 17600);
        if ( *(_QWORD *)(v5 + 96) < *(_QWORD *)(v97 + 56) )
        {
          goto LABEL_88;
        }
        v98 = (__int64 *)(v5 + 24);
        if ( !*(_QWORD *)(v5 + 24) )
        {
          goto LABEL_88;
        }
        v99 = (__int64 *)(v96 + 17608);
        if ( *(__int64 **)(v96 + 17608) == v98 )
        {
          goto LABEL_88;
        }
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
        if ( !*(_BYTE *)(v97 + 53) )
        {
          v100 = *v98;
          if ( *v98 )
          {
            v101 = *(__int64 ***)(v5 + 32);
            if ( *(__int64 **)(v100 + 8) != v98 )
            {
              goto LABEL_99;
            }
            if ( *v101 != v98 )
            {
              goto LABEL_99;
            }
            *v101 = (__int64 *)v100;
            *(_QWORD *)(v100 + 8) = v101;
            v102 = (_QWORD *)(v5 + 24);
            v103 = *v99;
            if ( *(__int64 **)(*v99 + 8) != v99 )
            {
              goto LABEL_99;
            }
            *v102 = v103;
            *(_QWORD *)(v5 + 32) = v99;
            *(_QWORD *)(v103 + 8) = v102;
            *v99 = (__int64)v102;
            ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
            goto LABEL_88;
          }
        }
        *(_BYTE *)(v97 + 54) = 1;
        goto LABEL_193;
      }
      v43 = (unsigned __int64 *)(((v115 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL);
      v44 = *v43;
      if ( (unsigned __int64)v43 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v43 <= 0xFFFFF6FB7DBED7F8uLL
        && (v44 & 1) != 0
        && ((v44 & 0x42) == 0 || (v44 & 0x20) == 0) )
      {
        v85 = MiPteHasShadow();
        if ( v85 )
        {
          v88 = v85[2].KernelWaitTime;
          if ( v88 )
          {
            v89 = *(_QWORD *)(v88 + 8 * ((v86 >> 3) & 0x1FF));
            if ( (v89 & 0x20) != 0 )
            {
              v44 |= 0x20uLL;
            }
            v90 = v44;
            v107 = v87;
            v44 |= 0x42uLL;
            if ( (v89 & 0x42) == 0 )
            {
              v44 = v90;
            }
          }
        }
      }
      v45 = (v44 >> 12) & 0xFFFFFFFFFFLL;
      v46 = 48 * v45 - 0x220000000000LL;
      v47 = (*(_QWORD *)v46 >> 55) & 7;
      if ( v28 == v47 )
      {
        v52 = ((*(_QWORD *)v46 >> 45) & 0x3FF) + 1;
        v53 = v52 & 0x3FF;
        *(_QWORD *)v46 = ((unsigned __int64)v52 << 45) ^ (((unsigned __int64)v52 << 45) ^ *(_QWORD *)v46) & 0xFF801FFFFFFFFFFFuLL;
        if ( (*(_DWORD *)(v46 + 36) & 0x4000000) != 0 )
        {
          goto LABEL_87;
        }
        v48 = *(_QWORD *)v46;
        v50 = 0xFC001FFFFFFFFFFFuLL;
        v49 = (v53 | ((unsigned __int64)(v28 & 7) << 10)) << 45;
      }
      else
      {
        if ( v28 <= v47 )
        {
          goto LABEL_87;
        }
        v48 = *(_QWORD *)v46;
        if ( (*(_DWORD *)(v46 + 36) & 0x4000000) != 0 )
        {
          MiRemoveActivePageTableLinks(v5, 48 * v45 - 0x220000000000LL, 0);
        }
        v49 = ((unsigned __int64)(v28 & 7) << 55) | 0x200000000000LL;
        v50 = 0xFC003FFFFFFFFFFFuLL;
      }
      *(_QWORD *)v46 = v50 & v48 | v49;
      MiInsertActivePageTableLinksTail(v5, v46, v28, 0);
LABEL_87:
      _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8LL * v28 + 40));
      if ( v28 != 7 )
      {
        goto LABEL_88;
      }
      v67 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v5 + 174));
      v68 = *(_QWORD *)(v67 + 17600);
      if ( *(_QWORD *)(v5 + 96) < *(_QWORD *)(v68 + 56) )
      {
        goto LABEL_88;
      }
      v69 = (__int64 *)(v5 + 24);
      if ( !*(_QWORD *)(v5 + 24) )
      {
        goto LABEL_88;
      }
      v70 = (__int64 *)(v67 + 17608);
      if ( *(__int64 **)(v67 + 17608) == v69 )
      {
        goto LABEL_88;
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
      if ( !*(_BYTE *)(v68 + 53) )
      {
        v71 = *v69;
        if ( *v69 )
        {
          v72 = *(__int64 ***)(v5 + 32);
          if ( *(__int64 **)(v71 + 8) != v69 )
          {
            goto LABEL_99;
          }
          if ( *v72 != v69 )
          {
            goto LABEL_99;
          }
          *v72 = (__int64 *)v71;
          *(_QWORD *)(v71 + 8) = v72;
          v73 = *v70;
          if ( *(__int64 **)(*v70 + 8) != v70 )
          {
            goto LABEL_99;
          }
          *v69 = v73;
          *(_QWORD *)(v5 + 32) = v70;
          *(_QWORD *)(v73 + 8) = v69;
          *v70 = (__int64)v69;
          ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
          goto LABEL_88;
        }
      }
      *(_BYTE *)(v68 + 54) = 1;
LABEL_193:
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
LABEL_88:
      v9 = v107;
LABEL_89:
      v19 = v110;
      goto LABEL_90;
    }
    v19 = v110;
    v9 = v107;
    if ( v28 == 8 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v110 + 32));
    }
LABEL_90:
    v115 += 4096LL;
    v7 = (unsigned __int64)(v111 + 1);
    v32 = v116-- == 1;
    ++v111;
    if ( v32 )
    {
      break;
    }
    v10 = v108;
  }
  v11 = (volatile signed __int32 *)&unk_140E38900;
LABEL_76:
  if ( v109 )
  {
    MiUnlockWorkingSetCoreExclusive(v5);
  }
  else
  {
    if ( (*(_DWORD *)(v5 + 184) & 0xF) != 1 )
    {
      v11 = (volatile signed __int32 *)(v5 + 256);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v11, 0xBFFFFFFF);
      _InterlockedDecrement(v11);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v11, retaddr);
    }
  }
  if ( v112 )
  {
    MiUnlockPageTable(v5, v112);
  }
  return 1LL;
}
