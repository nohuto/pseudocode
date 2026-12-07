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

__int64 __fastcall MiSetVaAgeList(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int8 a4)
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
  unsigned __int64 v16; // rdx
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  __int64 v19; // r9
  unsigned __int64 v20; // rdx
  __int64 v21; // r10
  unsigned __int64 v22; // r11
  unsigned __int64 *v23; // rdi
  unsigned __int64 v24; // rdx
  unsigned __int8 v25; // bp
  unsigned __int8 v26; // bl
  unsigned __int8 v27; // r12
  volatile signed __int64 *v28; // r14
  signed __int64 v29; // rdi
  bool v30; // zf
  signed __int64 v31; // rax
  int v32; // r15d
  unsigned __int64 v33; // r9
  unsigned __int64 *v34; // r8
  unsigned __int64 v35; // rdx
  __int64 v36; // rdi
  unsigned __int8 v37; // al
  __int64 v38; // rbx
  unsigned __int64 v39; // rdx
  __int64 v40; // rdi
  unsigned __int8 v41; // al
  __int64 v42; // rbx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rcx
  unsigned int v46; // ecx
  __int64 v47; // rbp
  __int64 v48; // rbx
  __int64 v49; // rdi
  __int64 *v50; // r14
  __int64 v51; // rax
  __int64 **v52; // rcx
  _KPROCESS *v53; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v55; // rax
  unsigned __int64 v56; // rcx
  _KPROCESS *v57; // rax
  unsigned __int64 v58; // rcx
  __int64 v59; // rax
  unsigned __int64 v60; // rcx
  __int64 v61; // rdi
  __int64 *v62; // r14
  unsigned __int64 v63; // rbx
  __int64 v64; // rax
  __int64 **v65; // rcx
  __int64 v66; // rax
  _KPROCESS *v67; // rax
  unsigned __int64 v68; // rax
  __int64 v69; // rax
  unsigned __int64 v70; // rcx
  _KPROCESS *v71; // rax
  unsigned __int64 v72; // r8
  int v73; // r10d
  unsigned __int64 v74; // rax
  __int64 v75; // rax
  unsigned __int64 v76; // rcx
  _KPROCESS *v77; // rax
  int v78; // r10d
  unsigned __int64 v79; // rax
  __int64 v80; // rax
  unsigned __int64 v81; // rcx
  _KPROCESS *v82; // rax
  unsigned __int64 v83; // rcx
  __int64 v84; // rax
  unsigned __int64 v85; // rcx
  __int64 v86; // rbx
  __int64 *v87; // rdi
  unsigned __int64 v88; // r14
  __int64 v89; // rax
  __int64 **v90; // rcx
  _QWORD *v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rbx
  __int64 **v94; // rax
  unsigned __int8 v95; // [rsp+20h] [rbp-78h]
  int v96; // [rsp+24h] [rbp-74h]
  int v97; // [rsp+28h] [rbp-70h]
  int v98; // [rsp+2Ch] [rbp-6Ch]
  __int64 v99; // [rsp+30h] [rbp-68h]
  unsigned __int64 *v100; // [rsp+38h] [rbp-60h]
  unsigned __int64 v101; // [rsp+40h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]
  unsigned __int64 v104; // [rsp+A8h] [rbp+10h]
  int v105; // [rsp+B0h] [rbp+18h]
  unsigned __int8 v106; // [rsp+B8h] [rbp+20h]

  v106 = a4;
  v105 = a3;
  v104 = a2;
  v4 = (unsigned int)a3;
  v5 = a1;
  v6 = 0;
  v7 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = 0LL;
  v9 = 0;
  v99 = *(_QWORD *)(a1 + 16);
  v100 = (unsigned __int64 *)v7;
  v101 = 0LL;
  v98 = 0;
  v96 = 0;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v10 = 1;
    v97 = 1;
  }
  else
  {
    v10 = 0;
    v97 = 0;
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
    {
      v9 = 1;
      v96 = 1;
    }
    else
    {
      MiLockNestedPageTable(a1, ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      a4 = v106;
      v8 = v7;
      v101 = v7;
    }
  }
  v11 = (volatile signed __int32 *)&unk_140E38900;
  if ( a4 == 8 )
  {
    v98 = 1;
    MiLockWorkingSetCoreExclusive(v5);
    v19 = v99;
    if ( *(_QWORD *)(v5 + 112) < (unsigned __int64)(v4 + *(_QWORD *)(v99 + 32) + 6LL) )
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
            v53 = MiPteHasShadow();
            if ( v53 )
            {
              KernelWaitTime = v53[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v55 = *(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF));
                if ( (v55 & 0x20) != 0 )
                {
                  v13 |= 0x20uLL;
                }
                v56 = v13;
                v13 |= 0x42uLL;
                if ( (v55 & 0x42) == 0 )
                {
                  v13 = v56;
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
      v9 = v96;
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
        v17 = *v15 & 0x7FFFFFFF;
        while ( 1 )
        {
          v16 = (unsigned int)(v17 + 1);
          v18 = v17;
          v17 = _InterlockedCompareExchange(v15, v16, v17);
          if ( v18 == v17 )
          {
            break;
          }
          if ( v17 < 0 )
          {
            LOBYTE(v16) = -1;
            ExpWaitForSpinLockSharedAndAcquire(v15, v16);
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
      v98 = 1;
      MiLockWorkingSetCoreExclusive(v5);
    }
    v19 = v99;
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
      v57 = MiPteHasShadow();
      if ( v57 )
      {
        v58 = v57[2].KernelWaitTime;
        if ( v58 )
        {
          v59 = *(_QWORD *)(v58 + 8 * ((v7 >> 3) & 0x1FF));
          if ( (v59 & 0x20) != 0 )
          {
            v20 |= 0x20uLL;
          }
          v60 = v20;
          v20 |= 0x42uLL;
          if ( (v59 & 0x42) == 0 )
          {
            v20 = v60;
          }
        }
      }
    }
    v23 = (unsigned __int64 *)(48 * ((v20 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    if ( v10 )
    {
      a3 = ((v104 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v24 = *(_QWORD *)a3;
      if ( a3 >= 0xFFFFF6FB7DBED000uLL && a3 <= v22 && (v24 & 1) != 0 && ((v24 & 0x42) == 0 || (v24 & 0x20) == 0) )
      {
        v67 = MiPteHasShadow();
        if ( v67 )
        {
          v68 = v67[2].KernelWaitTime;
          if ( v68 )
          {
            a3 = (a3 >> 3) & 0x1FF;
            v69 = *(_QWORD *)(v68 + 8 * a3);
            if ( (v69 & 0x20) != 0 )
            {
              v24 |= 0x20uLL;
            }
            v70 = v24;
            v24 |= 0x42uLL;
            if ( (v69 & 0x42) == 0 )
            {
              v24 = v70;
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
        v96 = 1;
        _InterlockedDecrement64((volatile signed __int64 *)(v19 + 32));
      }
      else
      {
        v9 = 0;
        v96 = 0;
      }
    }
    else
    {
      v26 = v6;
      v25 = (*v23 >> 42) & 7;
    }
    v27 = v106;
    v95 = v106;
    if ( (unsigned __int8)(v106 - 1) > 5u )
    {
      goto LABEL_42;
    }
    a3 = (unsigned __int64)v100;
    v16 = *v100;
    if ( (unsigned __int64)v100 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v100 <= v22
      && (v16 & 1) != 0
      && ((v16 & 0x42) == 0 || (v16 & 0x20) == 0) )
    {
      v82 = MiPteHasShadow();
      if ( v82 )
      {
        v83 = v82[2].KernelWaitTime;
        if ( v83 )
        {
          v84 = *(_QWORD *)(v83 + 8 * ((a3 >> 3) & 0x1FF));
          if ( (v84 & 0x20) != 0 )
          {
            v16 |= 0x20uLL;
          }
          v85 = v16;
          v96 = v9;
          v16 |= 0x42uLL;
          if ( (v84 & 0x42) == 0 )
          {
            v16 = v85;
          }
        }
      }
    }
    if ( (v16 & 0x20) == 0 )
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
          if ( (MiGetPagePrivilege(48 * ((v16 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) != 0 )
          {
            goto LABEL_42;
          }
        }
        else if ( v104 <= 0x7FFFFFFEFFFFLL )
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
    v95 = 0;
LABEL_42:
    if ( v97 )
    {
      v16 = 0xFFFFF68000000000uLL;
      v6 = v26 ^ (v27 ^ v26) & 0xF;
      v28 = (volatile signed __int64 *)(((v104 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v29 = *v28;
      do
      {
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        if ( _bittest64(&MiFlags, 0x24u) && (v29 & 0x21) == 1 && (unsigned __int64)v28 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(
            (ULONG_PTR)v28,
            ((unsigned __int64)v6 << 56) ^ (((unsigned __int64)v6 << 56) ^ v29) & 0x80FFFFFFFFFFFFFFuLL,
            128);
          v16 = 0xFFFFF68000000000uLL;
        }
        v31 = _InterlockedCompareExchange64(
                v28,
                ((unsigned __int64)v6 << 56) ^ (((unsigned __int64)v6 << 56) ^ v29) & 0x80FFFFFFFFFFFFFFuLL,
                v29);
        v30 = v29 == v31;
        v29 = v31;
      }
      while ( !v30 );
      v27 = v95;
      v5 = a1;
    }
    else
    {
      v16 = (unsigned __int64)v27 << 42;
      *v23 = v16 ^ (*v23 ^ v16) & 0xFFFFE3FFFFFFFFFFuLL;
    }
    v32 = 0;
    if ( v96 )
    {
      goto LABEL_64;
    }
    v33 = v104;
    v34 = (unsigned __int64 *)(((v104 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL);
    v35 = *v34;
    if ( (unsigned __int64)v34 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v34 <= 0xFFFFF6FB7DBED7F8uLL
      && (v35 & 1) != 0
      && ((v35 & 0x42) == 0 || (v35 & 0x20) == 0) )
    {
      v71 = MiPteHasShadow();
      if ( v71 )
      {
        v74 = v71[2].KernelWaitTime;
        if ( v74 )
        {
          v75 = *(_QWORD *)(v74 + 8 * ((v72 >> 3) & 0x1FF));
          if ( (v75 & 0x20) != 0 )
          {
            v35 |= 0x20uLL;
          }
          v76 = v35;
          v96 = v73;
          v35 |= 0x42uLL;
          if ( (v75 & 0x42) == 0 )
          {
            v35 = v76;
          }
        }
      }
    }
    v16 = (v35 >> 12) & 0xFFFFFFFFFFLL;
    v36 = 48 * v16 - 0x220000000000LL;
    a3 = (*(_QWORD *)v36 >> 45) & 0x3FFLL;
    v37 = (*(_QWORD *)v36 >> 55) & 7;
    if ( v25 == v37 )
    {
      v16 = (unsigned __int64)(unsigned int)(a3 - 1) << 45;
      *(_QWORD *)v36 = v16 ^ (v16 ^ *(_QWORD *)v36) & 0xFF801FFFFFFFFFFFuLL;
      if ( a3 == 1 )
      {
        MiRebuildPageTableAges(v5, v33, 0);
        v32 = 1;
        goto LABEL_63;
      }
      if ( (*(_DWORD *)(v36 + 36) & 0x4000000) == 0 )
      {
        *(_QWORD *)v36 = *(_QWORD *)v36 & 0xFC001FFFFFFFFFFFuLL | ((((_WORD)a3 - 1) & 0x3FF | ((unsigned __int64)(v25 & 7) << 10)) << 45);
LABEL_62:
        MiInsertActivePageTableLinksTail(v5, v36, v25, 0);
      }
    }
    else if ( v25 > v37 )
    {
      v38 = *(_QWORD *)v36;
      if ( (*(_DWORD *)(v36 + 36) & 0x4000000) != 0 )
      {
        MiRemoveActivePageTableLinks(v5, 48 * v16 - 0x220000000000LL, 0);
      }
      *(_QWORD *)v36 = ((unsigned __int64)v25 << 55) ^ (v38 ^ ((unsigned __int64)v25 << 55)) & 0xFC7FFFFFFFFFFFFFuLL | 0x7FE00000000000LL;
      goto LABEL_62;
    }
LABEL_63:
    _InterlockedDecrement64((volatile signed __int64 *)(v5 + 8LL * v25 + 40));
    if ( v25 == 7 )
    {
      v16 = *(_QWORD *)(v5 + 96);
      v48 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v5 + 174));
      v49 = *(_QWORD *)(v48 + 17600);
      if ( v16 < *(_QWORD *)(v49 + 56) )
      {
        v50 = (__int64 *)(v5 + 24);
        if ( *(_QWORD *)(v5 + 24) )
        {
          if ( *(__int64 **)(v48 + 17616) != v50 )
          {
            ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
            if ( *(_BYTE *)(v49 + 53) || (v51 = *v50) == 0 )
            {
              *(_BYTE *)(v49 + 54) = 1;
              ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
            }
            else
            {
              v52 = *(__int64 ***)(v5 + 32);
              if ( *(__int64 **)(v51 + 8) != v50
                || *v52 != v50
                || (*v52 = (__int64 *)v51,
                    v93 = v48 + 17608,
                    *(_QWORD *)(v51 + 8) = v52,
                    v94 = *(__int64 ***)(v93 + 8),
                    *v94 != (__int64 *)v93) )
              {
LABEL_99:
                __fastfail(3u);
              }
              *v50 = v93;
              *(_QWORD *)(v5 + 32) = v94;
              *v94 = v50;
              *(_QWORD *)(v93 + 8) = v50;
              ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
            }
          }
        }
      }
    }
LABEL_64:
    if ( v27 < 8u )
    {
      if ( v32 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8LL * v27 + 40));
        if ( v27 != 7 )
        {
          goto LABEL_88;
        }
        v16 = *(_QWORD *)(v5 + 96);
        a3 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v5 + 174));
        v86 = *(_QWORD *)(a3 + 17600);
        if ( v16 < *(_QWORD *)(v86 + 56) )
        {
          goto LABEL_88;
        }
        v87 = (__int64 *)(v5 + 24);
        if ( !*(_QWORD *)(v5 + 24) )
        {
          goto LABEL_88;
        }
        v88 = a3 + 17608;
        if ( *(__int64 **)(a3 + 17608) == v87 )
        {
          goto LABEL_88;
        }
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
        if ( !*(_BYTE *)(v86 + 53) )
        {
          v89 = *v87;
          if ( *v87 )
          {
            v90 = *(__int64 ***)(v5 + 32);
            if ( *(__int64 **)(v89 + 8) != v87 )
            {
              goto LABEL_99;
            }
            if ( *v90 != v87 )
            {
              goto LABEL_99;
            }
            *v90 = (__int64 *)v89;
            *(_QWORD *)(v89 + 8) = v90;
            v91 = (_QWORD *)(v5 + 24);
            v92 = *(_QWORD *)v88;
            if ( *(_QWORD *)(*(_QWORD *)v88 + 8LL) != v88 )
            {
              goto LABEL_99;
            }
            *v91 = v92;
            *(_QWORD *)(v5 + 32) = v88;
            *(_QWORD *)(v92 + 8) = v91;
            *(_QWORD *)v88 = v91;
            ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
            goto LABEL_88;
          }
        }
        *(_BYTE *)(v86 + 54) = 1;
        goto LABEL_193;
      }
      a3 = ((v104 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
      v39 = *(_QWORD *)a3;
      if ( a3 >= 0xFFFFF6FB7DBED000uLL
        && a3 <= 0xFFFFF6FB7DBED7F8uLL
        && (v39 & 1) != 0
        && ((v39 & 0x42) == 0 || (v39 & 0x20) == 0) )
      {
        v77 = MiPteHasShadow();
        if ( v77 )
        {
          v79 = v77[2].KernelWaitTime;
          if ( v79 )
          {
            a3 = (a3 >> 3) & 0x1FF;
            v80 = *(_QWORD *)(v79 + 8 * a3);
            if ( (v80 & 0x20) != 0 )
            {
              v39 |= 0x20uLL;
            }
            v81 = v39;
            v96 = v78;
            v39 |= 0x42uLL;
            if ( (v80 & 0x42) == 0 )
            {
              v39 = v81;
            }
          }
        }
      }
      v16 = (v39 >> 12) & 0xFFFFFFFFFFLL;
      v40 = 48 * v16 - 0x220000000000LL;
      v41 = (*(_QWORD *)v40 >> 55) & 7;
      if ( v27 == v41 )
      {
        v46 = ((*(_QWORD *)v40 >> 45) & 0x3FF) + 1;
        v16 = (unsigned __int64)v46 << 45;
        v47 = v46 & 0x3FF;
        *(_QWORD *)v40 = v16 ^ (v16 ^ *(_QWORD *)v40) & 0xFF801FFFFFFFFFFFuLL;
        if ( (*(_DWORD *)(v40 + 36) & 0x4000000) != 0 )
        {
          goto LABEL_87;
        }
        v42 = *(_QWORD *)v40;
        v44 = 0xFC001FFFFFFFFFFFuLL;
        v43 = (v47 | ((unsigned __int64)(v27 & 7) << 10)) << 45;
      }
      else
      {
        if ( v27 <= v41 )
        {
          goto LABEL_87;
        }
        v42 = *(_QWORD *)v40;
        if ( (*(_DWORD *)(v40 + 36) & 0x4000000) != 0 )
        {
          MiRemoveActivePageTableLinks(v5, 48 * v16 - 0x220000000000LL, 0);
        }
        v43 = ((unsigned __int64)(v27 & 7) << 55) | 0x200000000000LL;
        v44 = 0xFC003FFFFFFFFFFFuLL;
      }
      *(_QWORD *)v40 = v44 & v42 | v43;
      MiInsertActivePageTableLinksTail(v5, v40, v27, 0);
LABEL_87:
      _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8LL * v27 + 40));
      if ( v27 != 7 )
      {
        goto LABEL_88;
      }
      v16 = *(_QWORD *)(v5 + 96);
      a3 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(v5 + 174));
      v61 = *(_QWORD *)(a3 + 17600);
      if ( v16 < *(_QWORD *)(v61 + 56) )
      {
        goto LABEL_88;
      }
      v62 = (__int64 *)(v5 + 24);
      if ( !*(_QWORD *)(v5 + 24) )
      {
        goto LABEL_88;
      }
      v63 = a3 + 17608;
      if ( *(__int64 **)(a3 + 17608) == v62 )
      {
        goto LABEL_88;
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
      if ( !*(_BYTE *)(v61 + 53) )
      {
        v64 = *v62;
        if ( *v62 )
        {
          v65 = *(__int64 ***)(v5 + 32);
          if ( *(__int64 **)(v64 + 8) != v62 )
          {
            goto LABEL_99;
          }
          if ( *v65 != v62 )
          {
            goto LABEL_99;
          }
          *v65 = (__int64 *)v64;
          *(_QWORD *)(v64 + 8) = v65;
          v66 = *(_QWORD *)v63;
          if ( *(_QWORD *)(*(_QWORD *)v63 + 8LL) != v63 )
          {
            goto LABEL_99;
          }
          *v62 = v66;
          *(_QWORD *)(v5 + 32) = v63;
          *(_QWORD *)(v66 + 8) = v62;
          *(_QWORD *)v63 = v62;
          ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
          goto LABEL_88;
        }
      }
      *(_BYTE *)(v61 + 54) = 1;
LABEL_193:
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
LABEL_88:
      v9 = v96;
LABEL_89:
      v19 = v99;
      goto LABEL_90;
    }
    v19 = v99;
    v9 = v96;
    if ( v27 == 8 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v99 + 32));
    }
LABEL_90:
    v104 += 4096LL;
    v7 = (unsigned __int64)(v100 + 1);
    v30 = v105-- == 1;
    ++v100;
    if ( v30 )
    {
      break;
    }
    v10 = v97;
  }
  v11 = (volatile signed __int32 *)&unk_140E38900;
LABEL_76:
  if ( v98 )
  {
    MiUnlockWorkingSetCoreExclusive(v5, v16, a3, v19);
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
  if ( v101 )
  {
    MiUnlockPageTable(v5, v101);
  }
  return 1LL;
}
