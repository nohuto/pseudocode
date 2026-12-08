/*
 * XREFs of RtlpCreateHeap
 * Callers:
 *     RtlCreateHeap
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     ExDeleteResourceLite
 *     ExInitializeResourceLite2
 *     memset_0
 *     RtlGetNtGlobalFlags
 *     RtlpCreateHeapEncoding
 *     RtlpHeapExceptionFilter
 *     RtlpHeapHandleError
 *     RtlpHpFixedHeapCreate
 *     RtlpInitializeHeapSegment
 *     RtlpPopulateListIndex
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 *     ZwQuerySystemInformation
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall RtlpCreateHeap(
        int a1,
        char *a2,
        void *a3,
        unsigned __int64 InitialCommit,
        __int64 a5,
        PRTL_HEAP_PARAMETERS a6)
{
  unsigned __int64 InitialReserve; // r15
  _ERESOURCE *v10; // r13
  unsigned int v11; // edx
  int v12; // r8d
  int v13; // edx
  int v14; // ecx
  int v15; // edx
  int v16; // eax
  PRTL_HEAP_COMMIT_ROUTINE CommitRoutine; // rdx
  __int64 v18; // rdi
  unsigned int v19; // ecx
  int v20; // ecx
  int v21; // edx
  int v22; // r15d
  __int64 SegmentReserve; // rcx
  __int64 SegmentCommit; // rcx
  __int64 DeCommitFreeBlockThreshold; // rcx
  __int64 DeCommitTotalFreeThreshold; // rcx
  __int64 v27; // rax
  SIZE_T VirtualMemoryThreshold; // rcx
  ULONG_PTR v29; // rdx
  ULONG_PTR v30; // rcx
  unsigned __int64 v31; // r8
  int v32; // edi
  _ERESOURCE *v33; // rdx
  char *v34; // r14
  char *v35; // rcx
  ULONG_PTR v36; // rax
  char *v37; // rsi
  unsigned __int64 v38; // rax
  signed __int64 v39; // rdx
  unsigned __int64 v40; // rtt
  __int64 v41; // rdi
  bool v42; // cf
  ULONG v43; // eax
  unsigned __int64 v44; // rdi
  __int64 v45; // r9
  _QWORD *v46; // rax
  _QWORD *v47; // rax
  _QWORD *v48; // rax
  _QWORD *v49; // rax
  unsigned __int64 v51; // r8
  _DWORD *v52; // rcx
  PVOID v53; // [rsp+40h] [rbp-1C8h] BYREF
  __int64 v54; // [rsp+48h] [rbp-1C0h]
  ULONG NtGlobalFlags; // [rsp+50h] [rbp-1B8h]
  ULONG_PTR v56; // [rsp+58h] [rbp-1B0h] BYREF
  int v57; // [rsp+60h] [rbp-1A8h]
  ULONG_PTR v58; // [rsp+68h] [rbp-1A0h] BYREF
  PVOID v59; // [rsp+70h] [rbp-198h] BYREF
  PVOID BaseAddress; // [rsp+78h] [rbp-190h] BYREF
  ULONG_PTR v61; // [rsp+80h] [rbp-188h] BYREF
  ULONG_PTR RegionSize; // [rsp+88h] [rbp-180h] BYREF
  __int64 v63; // [rsp+90h] [rbp-178h]
  SIZE_T v64; // [rsp+98h] [rbp-170h]
  __int64 MaximumAllocationSize; // [rsp+A0h] [rbp-168h]
  __int64 v66[2]; // [rsp+B0h] [rbp-158h] BYREF
  struct _RTL_HEAP_PARAMETERS v67; // [rsp+C0h] [rbp-148h] BYREF
  __int128 MemoryInformation; // [rsp+120h] [rbp-E8h] BYREF
  __int128 v69; // [rsp+130h] [rbp-D8h]
  __int128 v70; // [rsp+140h] [rbp-C8h]
  __int128 v71; // [rsp+150h] [rbp-B8h] BYREF
  __int128 v72; // [rsp+160h] [rbp-A8h]
  __int128 v73; // [rsp+170h] [rbp-98h]
  _BYTE SystemInformation[40]; // [rsp+180h] [rbp-88h] BYREF
  __int64 v75; // [rsp+1A8h] [rbp-60h]

  InitialReserve = (unsigned __int64)a3;
  BaseAddress = a3;
  v54 = a5;
  v64 = (SIZE_T)a2;
  v63 = a5;
  v59 = 0LL;
  NtGlobalFlags = RtlGetNtGlobalFlags();
  MemoryInformation = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v57 = 0;
  v58 = 0LL;
  memset_0(SystemInformation, 0, 0x40uLL);
  v53 = 0LL;
  v10 = 0LL;
  if ( (a1 & 0x100) != 0 )
  {
    if ( a2 && !v54 && (a1 & 2) == 0 )
    {
      v11 = ((a1 & 0xFFFFFFFC) << 29) | 2;
      if ( (a1 & 8) == 0 )
      {
        v11 = (a1 & 0xFFFFFFFC) << 29;
      }
      v12 = v11 | 0x20000000;
      if ( (a1 & 0x8000000) == 0 && (NtGlobalFlags & 0x1000) == 0 )
      {
        v12 = v11;
      }
      v13 = v12 | 0x2000;
      if ( (a1 & 0x20) == 0 && (NtGlobalFlags & 0x10) == 0 )
      {
        v13 = v12;
      }
      v14 = v13 | 0x40000000;
      if ( (a1 & 0x40000) == 0 )
      {
        v14 = v13;
      }
      v15 = v14 | 0x10000000;
      if ( (a1 & 0x10) == 0 )
      {
        v15 = v14;
      }
      v16 = v15 | 0x8000000;
      if ( (a1 & 0x200) == 0 )
      {
        v16 = v15;
      }
      CommitRoutine = a6->CommitRoutine;
      if ( !CommitRoutine
        || (InitialCommit = a6->InitialCommit) != 0
        && (InitialReserve = a6->InitialReserve) != 0
        && InitialCommit <= InitialReserve )
      {
        *(_OWORD *)v66 = RtlpHpLegacyEnvHandle;
        v18 = RtlpHpFixedHeapCreate(a2, (unsigned __int64)CommitRoutine, InitialReserve, InitialCommit, v16, v66);
LABEL_112:
        v33 = (_ERESOURCE *)v54;
        goto LABEL_113;
      }
    }
LABEL_111:
    v18 = 0LL;
    goto LABEL_112;
  }
  if ( (a1 & 0x200) != 0 )
  {
    goto LABEL_111;
  }
  if ( (a1 & 0x10000000) == 0 )
  {
    v19 = a1 & 0xFFF80C00;
    if ( RtlpHeapErrorHandlerThreshold < 2 )
    {
      if ( v19 )
      {
        a1 &= 0x7F3FFu;
      }
    }
    else if ( v19 )
    {
      DbgPrint("!(CheckedFlags & ~HEAP_CREATE_VALID_MASK)");
      RtlpHeapHandleError();
    }
  }
  memset_0(&v67, 0, sizeof(v67));
  if ( a6 && a6->Length == 96 )
  {
    v67 = *a6;
  }
  v20 = a1 | 0x20;
  if ( (NtGlobalFlags & 0x10) == 0 )
  {
    v20 = a1;
  }
  v21 = v20 | 0x40;
  if ( (NtGlobalFlags & 0x20) == 0 )
  {
    v21 = v20;
  }
  v22 = v21 | 0x80;
  if ( (NtGlobalFlags & 0x200000) == 0 )
  {
    v22 = v21;
  }
  SegmentReserve = v67.SegmentReserve;
  if ( !v67.SegmentReserve )
  {
    SegmentReserve = qword_140FC6238;
  }
  v67.SegmentReserve = SegmentReserve;
  SegmentCommit = v67.SegmentCommit;
  if ( !v67.SegmentCommit )
  {
    SegmentCommit = qword_140FC6230;
  }
  v67.SegmentCommit = SegmentCommit;
  DeCommitFreeBlockThreshold = v67.DeCommitFreeBlockThreshold;
  if ( !v67.DeCommitFreeBlockThreshold )
  {
    DeCommitFreeBlockThreshold = qword_140FC6220;
  }
  v64 = DeCommitFreeBlockThreshold;
  v67.DeCommitFreeBlockThreshold = DeCommitFreeBlockThreshold;
  DeCommitTotalFreeThreshold = v67.DeCommitTotalFreeThreshold;
  if ( !v67.DeCommitTotalFreeThreshold )
  {
    DeCommitTotalFreeThreshold = qword_140FC6228;
  }
  v66[0] = DeCommitTotalFreeThreshold;
  v67.DeCommitTotalFreeThreshold = DeCommitTotalFreeThreshold;
  v27 = qword_140E67C08;
  if ( !qword_140E67C08 )
  {
    qword_140E67C10 = 0x10000LL;
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
    {
      goto LABEL_111;
    }
    v27 = v75;
    qword_140E67C08 = v75;
  }
  MaximumAllocationSize = v67.MaximumAllocationSize;
  if ( !v67.MaximumAllocationSize )
  {
    MaximumAllocationSize = v27 - qword_140E67C10 - 4096;
    v67.MaximumAllocationSize = MaximumAllocationSize;
  }
  VirtualMemoryThreshold = v67.VirtualMemoryThreshold;
  if ( v67.VirtualMemoryThreshold - 1 > 0xFEFFF )
  {
    VirtualMemoryThreshold = 1044480LL;
  }
  v67.VirtualMemoryThreshold = VirtualMemoryThreshold;
  if ( InitialCommit )
  {
    v29 = (InitialCommit + 0x1FFF) & 0xFFFFFFFFFFFFE000uLL;
  }
  else
  {
    v29 = 0x2000LL;
  }
  v58 = v29;
  if ( BaseAddress )
  {
    v30 = ((unsigned __int64)BaseAddress + 0x1FFF) & 0xFFFFFFFFFFFFE000uLL;
  }
  else
  {
    v30 = (v29 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
  }
  v56 = v30;
  v31 = v29;
  if ( v29 > v30 )
  {
    v29 = v30;
    v58 = v30;
    v31 = v30;
  }
  if ( (v22 & 2) == 0 || a2 )
  {
    v63 = 0LL;
    v32 = v57;
  }
  else
  {
    v63 = 4096LL;
    v32 = 2;
    v57 = 2;
    if ( v30 - 4096 < v31 )
    {
      v30 = (v30 + 69631) & 0xFFFFFFFFFFFF0000uLL;
      v56 = v30;
    }
  }
  if ( !v29 || !v30 )
  {
    goto LABEL_111;
  }
  NtGlobalFlags = 712;
  v33 = (_ERESOURCE *)v54;
  if ( (v22 & 1) != 0 )
  {
    if ( v54 )
    {
      goto LABEL_80;
    }
  }
  else
  {
    if ( v54 )
    {
      v22 |= 0x80000000;
    }
    NtGlobalFlags = v54 != 0 ? 712 : 816;
    v10 = (_ERESOURCE *)(v54 & -(__int64)(v54 != 0));
  }
  if ( a2 )
  {
    if ( !v67.CommitRoutine )
    {
      if ( ZwQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             a2,
             MemoryBasicInformation,
             &MemoryInformation,
             0x30uLL,
             0LL) < 0 )
      {
        goto LABEL_111;
      }
      v34 = (char *)MemoryInformation;
      if ( (char *)MemoryInformation != a2 || (_DWORD)v70 == 0x10000 )
      {
        goto LABEL_111;
      }
      v35 = (char *)MemoryInformation;
      v59 = (PVOID)MemoryInformation;
      if ( (_DWORD)v70 == 4096 )
      {
        if ( (v22 & 0x40000) != 0 && (BYTE4(v70) & 0x40) == 0 )
        {
          goto LABEL_111;
        }
        memset_0((void *)MemoryInformation, 0, 0x1000uLL);
        if ( ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, a2, (MEMORY_INFORMATION_CLASS)3, &v71, 0x30uLL, 0LL) < 0 )
        {
          goto LABEL_111;
        }
        v56 = v72;
        v58 = *((_QWORD *)&v69 + 1);
        v35 = (char *)v59;
        v34 = (char *)v59 + *((_QWORD *)&v69 + 1);
      }
      else
      {
        v56 = *((_QWORD *)&v69 + 1);
        v36 = v58;
        if ( v58 > *((_QWORD *)&v69 + 1) )
        {
          v36 = *((_QWORD *)&v69 + 1);
          v58 = *((_QWORD *)&v69 + 1);
        }
        if ( v36 < 0x2000 )
        {
          goto LABEL_111;
        }
      }
      goto LABEL_92;
    }
    if ( v67.InitialCommit && v67.InitialReserve && v67.InitialCommit <= v67.InitialReserve && (v22 & 2) == 0 )
    {
      v59 = a2;
      v34 = &a2[v67.InitialCommit];
      v56 = v67.InitialReserve;
      memset_0(a2, 0, 0x1000uLL);
      v35 = a2;
LABEL_92:
      v57 = v32 | 1;
      v37 = a2;
      v53 = a2;
      goto LABEL_102;
    }
  }
  else
  {
    BaseAddress = 0LL;
    RegionSize = 0LL;
    v61 = 0LL;
    if ( !v67.CommitRoutine )
    {
      v38 = qword_140E283C0;
      do
      {
        v39 = ((((v38 ^ (v38 >> 12)) << 25) ^ v38 ^ (v38 >> 12)) >> 27) ^ ((v38 ^ (v38 >> 12)) << 25) ^ v38 ^ (v38 >> 12);
        v40 = v38;
        v38 = _InterlockedCompareExchange64(&qword_140E283C0, v39, v38);
      }
      while ( v40 != v38 );
      v61 = (unsigned __int64)((-3 * (_BYTE)v39) & 0x1F) << 16;
      RegionSize = v56 + v61;
      if ( v56 + v61 < v56 )
      {
        RegionSize = v56;
        v61 = 0LL;
      }
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x2000u, 4u) < 0 )
      {
        goto LABEL_111;
      }
      v37 = (char *)BaseAddress;
      v53 = BaseAddress;
      v56 = RegionSize;
      if ( v61 )
      {
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &v61, 0x8000u);
        v37 = (char *)BaseAddress + v61;
        v53 = (char *)BaseAddress + v61;
        v56 = RegionSize - v61;
      }
      v35 = v37;
      v59 = v37;
      v34 = v37;
      MaximumAllocationSize = v67.MaximumAllocationSize;
      v66[0] = v67.DeCommitTotalFreeThreshold;
      v64 = v67.DeCommitFreeBlockThreshold;
LABEL_102:
      if ( v35 == v34 )
      {
        if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v59, 0LL, &v58, 0x1000u, 4u) < 0 )
        {
          goto LABEL_111;
        }
        v34 += v58;
        v37 = (char *)v53;
      }
      v41 = (__int64)(v37 + 712);
      v42 = (RtlGetNtGlobalFlags() & 0x800) != 0;
      v43 = NtGlobalFlags;
      if ( v42 )
      {
        v44 = (unsigned __int64)(v37 + 719) & 0xFFFFFFFFFFFFFFF8uLL;
        *((_QWORD *)v37 + 41) = v44;
        v43 += 2064;
        v41 = v44 + 2064;
        v22 |= 0x4000000u;
        v37 = (char *)v53;
      }
      NtGlobalFlags = (v43 + 15) & 0xFFFFFFF0;
      *((_WORD *)v37 + 4) = NtGlobalFlags >> 4;
      *((_BYTE *)v53 + 10) = 1;
      *((_BYTE *)v53 + 15) = 1;
      *((_DWORD *)v53 + 38) = -285217025;
      *((_DWORD *)v53 + 28) = v22 & 0xEFFFFFFF;
      *((_DWORD *)v53 + 36) = 0;
      memset_0((char *)v53 + 568, 0, 0x80uLL);
      RtlpCreateHeapEncoding((__int64)v53);
      *((_DWORD *)v53 + 29) = v22 & 0x6001007D;
      *((_WORD *)v53 + 105) = v41 - (_WORD)v53;
      *((_QWORD *)v53 + 27) = 0LL;
      v46 = (char *)v53 + 336;
      *((_QWORD *)v53 + 43) = (char *)v53 + 336;
      *v46 = v46;
      v47 = (char *)v53 + 272;
      *((_QWORD *)v53 + 35) = (char *)v53 + 272;
      *v47 = v47;
      v48 = (char *)v53 + 288;
      *((_QWORD *)v53 + 37) = (char *)v53 + 288;
      *v48 = v48;
      v49 = (char *)v53 + 240;
      *((_QWORD *)v53 + 31) = (char *)v53 + 240;
      *v49 = v49;
      if ( !v10 && (v22 & 1) == 0 )
      {
        v10 = (_ERESOURCE *)v41;
        if ( (int)ExInitializeResourceLite2((_ERESOURCE *)v41, -1) < 0 )
        {
          v10 = 0LL;
          goto LABEL_111;
        }
        v41 += 104LL;
      }
      *((_QWORD *)v53 + 44) = v10;
      *((_DWORD *)v53 + 30) |= 0x80000000;
      if ( RtlpInitializeHeapSegment(
             (__int64)v53,
             (__int64)v53,
             NtGlobalFlags + 1104,
             v45,
             v57,
             (__int64)v59,
             v34,
             (unsigned __int64)v59 + v56 - v63) )
      {
        if ( a2 )
        {
          memset_0((void *)v41, 0, 0x80uLL);
        }
        *(_DWORD *)(v41 + 8) = 128;
        *(_QWORD *)(v41 + 40) = v41 + 56;
        *(_QWORD *)(v41 + 32) = (char *)v53 + 336;
        *(_QWORD *)(v41 + 48) = v41 + 72;
        RtlpPopulateListIndex((__int64)v53, v41, v51);
        *((_WORD *)v53 + 104) = 0;
        *((_QWORD *)v53 + 20) = v67.SegmentReserve;
        *((_QWORD *)v53 + 21) = v67.SegmentCommit;
        *((_QWORD *)v53 + 22) = v64 >> 4;
        *((_QWORD *)v53 + 23) = (unsigned __int64)v66[0] >> 4;
        *((_QWORD *)v53 + 25) = MaximumAllocationSize;
        *((_DWORD *)v53 + 37) = (v67.VirtualMemoryThreshold + 15) >> 4;
        *((_QWORD *)v53 + 45) = RtlpHeapKey ^ (__int64)v67.CommitRoutine;
        *((_DWORD *)v53 + 174) = 4;
        *((_QWORD *)v53 + 88) = 2088960LL;
        *((_QWORD *)v53 + 32) = 31LL;
        *((_QWORD *)v53 + 33) = -16LL;
        v52 = v53;
        if ( (*((_DWORD *)v53 + 28) & 0x20) != 0 )
        {
          *((_QWORD *)v53 + 32) += 16LL;
          v52 = v53;
        }
        v52[30] &= ~0x80000000;
        v18 = (__int64)v53;
        v53 = 0LL;
        v10 = 0LL;
        goto LABEL_112;
      }
      goto LABEL_111;
    }
  }
LABEL_80:
  v18 = 0LL;
LABEL_113:
  if ( v10 && v10 != v33 )
  {
    ExDeleteResourceLite(v10);
  }
  if ( v53 && !a2 )
  {
    v56 = 0LL;
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v53, &v56, 0x8000u);
  }
  return v18;
}
