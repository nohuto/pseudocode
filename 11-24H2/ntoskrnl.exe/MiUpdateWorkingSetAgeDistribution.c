/*
 * XREFs of MiUpdateWorkingSetAgeDistribution
 * Callers:
 *     MiRemoveWsle
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     MiInsertActivePageTableLinksTail
 *     MiRebuildPageTableAges
 *     MiRemoveActivePageTableLinks
 */

__int64 __fastcall MiUpdateWorkingSetAgeDistribution(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int8 a3,
        signed __int64 a4,
        char a5)
{
  __int64 v6; // rsi
  unsigned int v9; // r15d
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  int v14; // r13d
  __int64 v15; // r8
  unsigned __int8 v16; // al
  __int64 v17; // rbx
  _QWORD *v19; // rbx
  __int64 v20; // rdi
  __int64 *v21; // rbp
  __int64 *v22; // rax
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 **v27; // rcx
  __int64 **v28; // rbx
  __int64 *v29; // rax
  __int64 **v30; // rax
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v6 = a3;
  v9 = 0;
  v10 = ((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  v11 = *(_QWORD *)v10;
  if ( v10 >= 0xFFFFF6FB7DBED000uLL && v10 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v12 = *(_QWORD *)v10;
    if ( (v11 & 1) != 0 && ((v11 & 0x42) == 0 || (v11 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v25 = *(_QWORD *)(KernelWaitTime + 8 * ((v10 >> 3) & 0x1FF));
          if ( (v25 & 0x20) != 0 )
          {
            v12 = v11 | 0x20;
          }
          v11 = v12 | 0x42;
          if ( (v25 & 0x42) == 0 )
          {
            v11 = v12;
          }
        }
      }
    }
  }
  v13 = 48 * ((v11 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v14 = 1;
  v15 = (*(_QWORD *)v13 >> 45) & 0x3FFLL;
  v16 = (*(_QWORD *)v13 >> 55) & 7;
  if ( (a5 & 8) == 0 )
  {
    if ( (_BYTE)v6 != v16 )
    {
      if ( (unsigned __int8)v6 <= v16 )
      {
        goto LABEL_15;
      }
      v17 = *(_QWORD *)v13;
      if ( (*(_DWORD *)(v13 + 36) & 0x4000000) != 0 )
      {
        MiRemoveActivePageTableLinks(a1, v13, 0);
      }
      *(_QWORD *)v13 = v17 & 0xFC001FFFFFFFFFFFuLL | ((a4 & 0x3FF | ((unsigned __int64)(v6 & 7) << 10)) << 45);
LABEL_14:
      MiInsertActivePageTableLinksTail(a1, v13, v6, 0);
      goto LABEL_15;
    }
    *(_QWORD *)v13 = ((unsigned __int64)(unsigned int)(v15 + a4) << 45) ^ (*(_QWORD *)v13 ^ ((unsigned __int64)(unsigned int)(v15 + a4) << 45)) & 0xFF801FFFFFFFFFFFuLL;
    if ( v15 + a4 )
    {
      if ( (*(_DWORD *)(v13 + 36) & 0x4000000) != 0 )
      {
        goto LABEL_15;
      }
      *(_QWORD *)v13 = *(_QWORD *)v13 & 0xFC001FFFFFFFFFFFuLL | ((((_WORD)v15 + (_WORD)a4) & 0x3FF | ((unsigned __int64)(v6 & 7) << 10)) << 45);
      goto LABEL_14;
    }
    MiRebuildPageTableAges(a1, a2, 0);
    v9 = 1;
  }
LABEL_15:
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 8 * v6 + 40), a4);
  if ( (_BYTE)v6 != 7 )
  {
    return v9;
  }
  v19 = (_QWORD *)*((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a1 + 174));
  v20 = v19[2200];
  if ( *(_QWORD *)(a1 + 96) >= *(_QWORD *)(v20 + 56) )
  {
    if ( a4 < 0 )
    {
      return v9;
    }
    v21 = (__int64 *)(a1 + 24);
    if ( !*v21 )
    {
      return v9;
    }
    v22 = (__int64 *)v19[2201];
  }
  else
  {
    if ( a4 > 0 )
    {
      return v9;
    }
    v21 = (__int64 *)(a1 + 24);
    if ( !*v21 )
    {
      return v9;
    }
    v22 = (__int64 *)v19[2202];
    v14 = 2;
  }
  if ( v22 == v21 )
  {
    return v9;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
  if ( *(_BYTE *)(v20 + 53) || (v26 = *v21) == 0 )
  {
    *(_BYTE *)(v20 + 54) = 1;
  }
  else
  {
    if ( *(__int64 **)(v26 + 8) != v21 || (v27 = (__int64 **)v21[1], *v27 != v21) )
    {
LABEL_37:
      __fastfail(3u);
    }
    v28 = (__int64 **)(v19 + 2201);
    *v27 = (__int64 *)v26;
    *(_QWORD *)(v26 + 8) = v27;
    if ( v14 == 1 )
    {
      v29 = *v28;
      if ( (__int64 **)(*v28)[1] != v28 )
      {
        goto LABEL_37;
      }
      *v21 = (__int64)v29;
      v21[1] = (__int64)v28;
      v29[1] = (__int64)v21;
      *v28 = v21;
    }
    else
    {
      v30 = (__int64 **)v28[1];
      if ( *v30 != (__int64 *)v28 )
      {
        goto LABEL_37;
      }
      *v21 = (__int64)v28;
      v21[1] = (__int64)v30;
      *v30 = v21;
      v28[1] = v21;
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    dword_140E37540 = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E37540, retaddr);
  }
  return v9;
}
