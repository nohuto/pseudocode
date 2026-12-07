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

__int64 __fastcall RtlpCreateHeap(int a1, char *a2, void *a3, unsigned __int64 a4, __int64 a5, __int128 *a6)
{
  unsigned __int64 v7; // r15
  _ERESOURCE *v10; // r13
  unsigned int v11; // edx
  int v12; // r8d
  int v13; // edx
  int v14; // ecx
  int v15; // edx
  int v16; // eax
  unsigned __int64 v17; // rdx
  __int64 v18; // rdi
  unsigned int v19; // ecx
  int v20; // ecx
  int v21; // edx
  int v22; // r15d
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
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
  unsigned __int64 v64; // [rsp+98h] [rbp-170h]
  __int64 v65; // [rsp+A0h] [rbp-168h]
  __int64 v66[2]; // [rsp+B0h] [rbp-158h] BYREF
  __int128 v67; // [rsp+C0h] [rbp-148h] BYREF
  __int128 v68; // [rsp+D0h] [rbp-138h]
  __int128 v69; // [rsp+E0h] [rbp-128h]
  __int128 v70; // [rsp+F0h] [rbp-118h]
  __int128 v71; // [rsp+100h] [rbp-108h]
  __int128 v72; // [rsp+110h] [rbp-F8h]
  __int128 MemoryInformation; // [rsp+120h] [rbp-E8h] BYREF
  __int128 v74; // [rsp+130h] [rbp-D8h]
  __int128 v75; // [rsp+140h] [rbp-C8h]
  __int128 v76; // [rsp+150h] [rbp-B8h] BYREF
  __int128 v77; // [rsp+160h] [rbp-A8h]
  __int128 v78; // [rsp+170h] [rbp-98h]
  _BYTE SystemInformation[40]; // [rsp+180h] [rbp-88h] BYREF
  __int64 v80; // [rsp+1A8h] [rbp-60h]

  v7 = (unsigned __int64)a3;
  BaseAddress = a3;
  v54 = a5;
  v64 = (unsigned __int64)a2;
  v63 = a5;
  v59 = 0LL;
  NtGlobalFlags = RtlGetNtGlobalFlags();
  MemoryInformation = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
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
      v17 = *((_QWORD *)a6 + 9);
      if ( !v17 || (a4 = *((_QWORD *)a6 + 7)) != 0 && (v7 = *((_QWORD *)a6 + 8)) != 0 && a4 <= v7 )
      {
        *(_OWORD *)v66 = RtlpHpLegacyEnvHandle;
        v18 = RtlpHpFixedHeapCreate(a2, v17, v7, a4, v16, v66);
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
  memset_0(&v67, 0, 0x60uLL);
  if ( a6 && *(_DWORD *)a6 == 96 )
  {
    v67 = *a6;
    v68 = a6[1];
    v69 = a6[2];
    v70 = a6[3];
    v71 = a6[4];
    v72 = a6[5];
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
  v23 = *((_QWORD *)&v67 + 1);
  if ( !*((_QWORD *)&v67 + 1) )
  {
    v23 = qword_140FC6238;
  }
  *((_QWORD *)&v67 + 1) = v23;
  v24 = v68;
  if ( !(_QWORD)v68 )
  {
    v24 = qword_140FC6230;
  }
  *(_QWORD *)&v68 = v24;
  v25 = *((_QWORD *)&v68 + 1);
  if ( !*((_QWORD *)&v68 + 1) )
  {
    v25 = qword_140FC6220;
  }
  v64 = v25;
  *((_QWORD *)&v68 + 1) = v25;
  v26 = v69;
  if ( !(_QWORD)v69 )
  {
    v26 = qword_140FC6228;
  }
  v66[0] = v26;
  *(_QWORD *)&v69 = v26;
  v27 = qword_140E67C08;
  if ( !qword_140E67C08 )
  {
    qword_140E67C10 = 0x10000LL;
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
    {
      goto LABEL_111;
    }
    v27 = v80;
    qword_140E67C08 = v80;
  }
  v65 = *((_QWORD *)&v69 + 1);
  if ( !*((_QWORD *)&v69 + 1) )
  {
    v65 = v27 - qword_140E67C10 - 4096;
    *((_QWORD *)&v69 + 1) = v65;
  }
  v28 = v70;
  if ( (unsigned __int64)(v70 - 1) > 0xFEFFF )
  {
    v28 = 1044480LL;
  }
  *(_QWORD *)&v70 = v28;
  if ( a4 )
  {
    v29 = (a4 + 0x1FFF) & 0xFFFFFFFFFFFFE000uLL;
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
    if ( !*((_QWORD *)&v71 + 1) )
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
      if ( (char *)MemoryInformation != a2 || (_DWORD)v75 == 0x10000 )
      {
        goto LABEL_111;
      }
      v35 = (char *)MemoryInformation;
      v59 = (PVOID)MemoryInformation;
      if ( (_DWORD)v75 == 4096 )
      {
        if ( (v22 & 0x40000) != 0 && (BYTE4(v75) & 0x40) == 0 )
        {
          goto LABEL_111;
        }
        memset_0((void *)MemoryInformation, 0, 0x1000uLL);
        if ( ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, a2, (MEMORY_INFORMATION_CLASS)3, &v76, 0x30uLL, 0LL) < 0 )
        {
          goto LABEL_111;
        }
        v56 = v77;
        v58 = *((_QWORD *)&v74 + 1);
        v35 = (char *)v59;
        v34 = (char *)v59 + *((_QWORD *)&v74 + 1);
      }
      else
      {
        v56 = *((_QWORD *)&v74 + 1);
        v36 = v58;
        if ( v58 > *((_QWORD *)&v74 + 1) )
        {
          v36 = *((_QWORD *)&v74 + 1);
          v58 = *((_QWORD *)&v74 + 1);
        }
        if ( v36 < 0x2000 )
        {
          goto LABEL_111;
        }
      }
      goto LABEL_92;
    }
    if ( *((_QWORD *)&v70 + 1) && (_QWORD)v71 && *((_QWORD *)&v70 + 1) <= (unsigned __int64)v71 && (v22 & 2) == 0 )
    {
      v59 = a2;
      v34 = &a2[*((_QWORD *)&v70 + 1)];
      v56 = v71;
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
    if ( !*((_QWORD *)&v71 + 1) )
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
      v65 = *((_QWORD *)&v69 + 1);
      v66[0] = v69;
      v64 = *((_QWORD *)&v68 + 1);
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
        if ( (int)ExInitializeResourceLite2((_QWORD *)v41, -1) < 0 )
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
        *((_QWORD *)v53 + 20) = *((_QWORD *)&v67 + 1);
        *((_QWORD *)v53 + 21) = v68;
        *((_QWORD *)v53 + 22) = v64 >> 4;
        *((_QWORD *)v53 + 23) = (unsigned __int64)v66[0] >> 4;
        *((_QWORD *)v53 + 25) = v65;
        *((_DWORD *)v53 + 37) = (unsigned __int64)(v70 + 15) >> 4;
        *((_QWORD *)v53 + 45) = RtlpHeapKey ^ *((_QWORD *)&v71 + 1);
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
