/*
 * XREFs of Amd64InitializeProfilingEnhanced
 * Callers:
 *     Amd64InitializeProfiling
 * Callees:
 *     __security_check_cookie
 *     Amd64FreeCounter
 *     Amd64GetGenericPerfEvent
 *     HalpMmAllocateMemory
 *     HalpQueryMaximumRegisteredProcessorCount
 *     KeAddProcessorAffinityEx
 *     KeBugCheckEx
 *     memset_0
 */

__int64 __fastcall Amd64InitializeProfilingEnhanced(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int Number; // r15d
  unsigned int v4; // edi
  unsigned int *v5; // rsi
  unsigned int v6; // r14d
  int v7; // r12d
  __int64 v8; // rbp
  unsigned int v14; // r15d
  int v15; // edx
  __int64 v16; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v18; // rdx
  int v19; // ebx
  unsigned int MaximumRegisteredProcessorCount; // ecx
  struct _KPRCB *v29; // rax
  unsigned int v30; // ebp
  unsigned __int64 *v31; // r13
  unsigned int v32; // esi
  __int64 v33; // rbx
  void *Memory; // rax
  void *v35; // rax
  void *v36; // rax
  unsigned __int64 *v37; // r9
  unsigned int i; // ebp
  __int64 v39; // rbx
  __int64 v40; // r14
  unsigned int v41; // esi
  char *v42; // rax
  char *v43; // r15
  unsigned int j; // r8d
  __int64 v45; // rax
  __int64 v46; // rdx
  unsigned int v47; // edx
  __int64 k; // r8
  __int64 v49; // rax
  __int64 v50; // rcx
  unsigned int v51; // edx
  __int64 m; // r8
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 *v55; // r11
  unsigned int v56; // r9d
  __int64 v57; // rbx
  char v58; // r10
  __int64 GenericPerfEvent; // rax
  __int64 *v60; // rcx
  __int64 **v61; // rax
  unsigned __int16 *v62; // rbx
  __int64 result; // rax
  __int64 v64; // rbx
  unsigned int v65; // ebx
  unsigned int v66; // [rsp+30h] [rbp-58h]
  unsigned __int64 *v67; // [rsp+38h] [rbp-50h]
  char *v68; // [rsp+40h] [rbp-48h]
  struct _KPRCB *v69; // [rsp+48h] [rbp-40h]

  Number = KeGetPcr()->Prcb.Number;
  v4 = 0;
  v68 = 0LL;
  v5 = (unsigned int *)&Amd64EventSelectRegisters;
  v6 = 0;
  v7 = 0;
  v8 = 18LL;
  if ( !Number )
  {
    _RAX = 2147483649LL;
    __asm { cpuid }
    if ( (_RCX & 0x800000) != 0 )
    {
      Amd64PerfFeatures |= 1u;
      v14 = 6;
      v15 = -1073675776;
      v16 = 0LL;
      a3 = 6LL;
      do
      {
        *(_DWORD *)((char *)&Amd64EventSelectRegisters + v16) = v15;
        *(_DWORD *)((char *)&Amd64PerfCounterRegisters + v16) = v15 + 1;
        v15 += 2;
        v16 += 4LL;
        --a3;
      }
      while ( a3 );
    }
    else
    {
      v14 = 4;
      Amd64PerfCounterRegisters = (__int128)_mm_load_si128((const __m128i *)&_xmm_c0010007c0010006c0010005c0010004);
      Amd64EventSelectRegisters = (__int128)_mm_load_si128((const __m128i *)&_xmm_c0010003c0010002c0010001c0010000);
    }
    if ( (_RCX & 0x1000000) != 0 && (_RCX & 0x400000) != 0 )
    {
      v7 = 4;
      Amd64PerfFeatures |= 2u;
      *(__int128 *)((char *)&Amd64PerfCounterRegisters + 4 * v14) = (__int128)_mm_load_si128((const __m128i *)&_xmm_c0010247c0010245c0010243c0010241);
      *(__int128 *)((char *)&Amd64EventSelectRegisters + 4 * v14) = (__int128)_mm_load_si128((const __m128i *)&_xmm_c0010246c0010244c0010242c0010240);
      qword_140F8FC38 = (__int64)&Amd64DataFabricStatusHead;
      Amd64DataFabricStatusHead = (__int64)&Amd64DataFabricStatusHead;
    }
    if ( (_RCX & 0x10000000) != 0 && (_RCX & 0x400000) != 0 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v18 = v14 + v7;
      Amd64PerfFeatures |= 4u;
      v6 = 4;
      if ( CurrentPrcb->CpuType != 22 )
      {
        v6 = 6;
      }
      v19 = -1073675728;
      a3 = v6;
      do
      {
        *((_DWORD *)&Amd64EventSelectRegisters + v18) = v19;
        *((_DWORD *)&Amd64PerfCounterRegisters + v18) = v19 + 1;
        v19 += 2;
        v18 = (unsigned int)(v18 + 1);
        --a3;
      }
      while ( a3 );
      qword_140F8FCC8 = (__int64)&Amd64CacheStatusHead;
      Amd64CacheStatusHead = (__int64)&Amd64CacheStatusHead;
    }
    _RAX = 0x80000000LL;
    __asm { cpuid }
    if ( (unsigned int)_RAX >= 0x80000008 )
    {
      _RAX = 2147483656LL;
      __asm { cpuid }
      if ( (_RBX & 2) != 0 && (KeGetCurrentPrcb()->CpuType != 23 || KeGetCurrentPrcb()->CpuModel >= 0x1Fu) )
      {
        Amd64PerfFeatures |= 8u;
      }
    }
    HalpProfileIntervalLimits = (__int64)Amd64ProfileIntervalLimits;
    MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount(_RCX, _RDX, a3, 6LL);
    v66 = MaximumRegisteredProcessorCount;
    v29 = KeGetCurrentPrcb();
    v30 = 0;
    v69 = v29;
    v67 = &v29->HalReserved[2];
    v31 = &v29->HalReserved[2];
    while ( v30 < MaximumRegisteredProcessorCount )
    {
      v31 = &v29->HalReserved[2];
      v32 = 48 * v14;
      v33 = v29->HalReserved[2] + 96LL * v30;
      *(_DWORD *)v33 = 0;
      *(_DWORD *)(v33 + 4) = v14;
      *(_DWORD *)(v33 + 8) = v14 - 1;
      Memory = (void *)HalpMmAllocateMemory(48 * v14);
      *(_QWORD *)(v33 + 16) = Memory;
      if ( !Memory )
      {
        goto LABEL_34;
      }
      memset_0(Memory, 0, v32);
      *(_QWORD *)(v33 + 24) = 1LL;
      *(_DWORD *)(v33 + 32) = 0;
      *(_QWORD *)(v33 + 40) = 0LL;
      *(_DWORD *)(v33 + 48) = 100;
      *(_DWORD *)(v33 + 52) = v7;
      if ( v7 )
      {
        *(_DWORD *)(v33 + 56) = v7 - 1;
        v32 = 48 * v7;
        v35 = (void *)HalpMmAllocateMemory(48 * v7);
        *(_QWORD *)(v33 + 64) = v35;
        if ( !v35 )
        {
          goto LABEL_34;
        }
        memset_0(v35, 0, v32);
      }
      else
      {
        *(_DWORD *)(v33 + 56) = 0;
        *(_QWORD *)(v33 + 64) = 0LL;
      }
      *(_DWORD *)(v33 + 72) = 101;
      *(_DWORD *)(v33 + 76) = v6;
      if ( v6 )
      {
        *(_DWORD *)(v33 + 80) = v6 - 1;
        v32 = 48 * v6;
        v36 = (void *)HalpMmAllocateMemory(48 * v6);
        *(_QWORD *)(v33 + 88) = v36;
        if ( !v36 )
        {
LABEL_34:
          KeBugCheckEx(0x5Cu, 0x9002uLL, v32, (ULONG_PTR)"minkernel\\hals\\lib\\hwperfcnt\\pc\\amd64.c", 0xC5FuLL);
        }
        memset_0(v36, 0, v32);
      }
      else
      {
        *(_DWORD *)(v33 + 80) = 0;
        *(_QWORD *)(v33 + 88) = 0LL;
      }
      v29 = v69;
      ++v30;
      MaximumRegisteredProcessorCount = v66;
    }
    v37 = v67;
    for ( i = 0; i < MaximumRegisteredProcessorCount; ++i )
    {
      v39 = *v31 + 96LL * i;
      v40 = *(_QWORD *)(v39 + 16);
      v41 = 24 * *(_DWORD *)(v39 + 4);
      if ( v41 )
      {
        v42 = (char *)HalpMmAllocateMemory(v41);
        v68 = v42;
        v43 = v42;
        if ( !v42 )
        {
          KeBugCheckEx(0x5Cu, 0x9002uLL, v41, (ULONG_PTR)"minkernel\\hals\\lib\\hwperfcnt\\pc\\amd64.c", 0xCB7uLL);
        }
        memset_0(v42, 0, v41);
        v37 = v67;
      }
      else
      {
        v43 = v68;
      }
      for ( j = 0; j < *(_DWORD *)(v39 + 4); *(_DWORD *)(v40 + 8 * v46 + 28) = 0 )
      {
        v45 = j++;
        v46 = 6 * v45;
        *(_QWORD *)(v40 + 8 * v46 + 16) = &v43[24 * v45];
      }
      v47 = 0;
      for ( k = *(_QWORD *)(v39 + 64); v47 < *(_DWORD *)(v39 + 52); *(_DWORD *)(k + 8 * v50 + 28) = 100 )
      {
        v49 = v47++;
        v50 = 6 * v49;
        *(_QWORD *)(k + 8 * v50 + 16) = &DummyAmd64CounterStatus;
      }
      v51 = 0;
      for ( m = *(_QWORD *)(v39 + 88); v51 < *(_DWORD *)(v39 + 76); *(_DWORD *)(m + 8 * v54 + 28) = 101 )
      {
        v53 = v51++;
        v54 = 6 * v53;
        *(_QWORD *)(m + 8 * v54 + 16) = &DummyAmd64CounterStatus;
      }
      MaximumRegisteredProcessorCount = v66;
      v31 = v37;
    }
    v55 = &HalpProfileSourceDescriptorListHead;
    HalpProfileSourceDescriptorListLock = 0LL;
    qword_140FC2FE8 = (__int64)&HalpProfileSourceDescriptorListHead;
    HalpProfileSourceDescriptorListHead = (__int64)&HalpProfileSourceDescriptorListHead;
    v56 = 0;
    v8 = 18LL;
    do
    {
      v57 = 320LL * v56;
      v58 = byte_140E0556D[v57];
      if ( v58 && *(_DWORD *)((char *)&Amd64ProfileSourceDescriptorTable + v57) == 32 && (Amd64PerfFeatures & 8) != 0 )
      {
        v58 = 0;
        byte_140E0556D[v57] = 0;
      }
      if ( !*(_QWORD *)((char *)&unk_140E05680 + v57) )
      {
        GenericPerfEvent = Amd64GetGenericPerfEvent(*(_DWORD *)((char *)&Amd64ProfileSourceDescriptorTable + v57));
        if ( GenericPerfEvent )
        {
          *(_QWORD *)((char *)&unk_140E05680 + v57) = GenericPerfEvent;
        }
      }
      if ( !v58 )
      {
        v60 = (__int64 *)qword_140FC2FE8;
        v61 = (__int64 **)((char *)&unk_140E05558 + v57);
        if ( *(__int64 **)qword_140FC2FE8 != v55 )
        {
          __fastfail(3u);
        }
        ++HalpProfileSourceDescriptorCount;
        *v61 = v55;
        v61[1] = v60;
        *v60 = (__int64)v61;
        qword_140FC2FE8 = (__int64)&unk_140E05558 + v57;
      }
      ++v56;
    }
    while ( v56 < 0x12 );
    Number = 0;
    v5 = (unsigned int *)&Amd64EventSelectRegisters;
  }
  if ( (Amd64PerfFeatures & 8) != 0 )
  {
    __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x40000000);
  }
  v62 = (unsigned __int16 *)&unk_140E05570;
  do
  {
    KeAddProcessorAffinityEx(v62, Number);
    v62 += 160;
    --v8;
  }
  while ( v8 );
  result = *((_QWORD *)&KiProcessorBlock + Number);
  v64 = *(_QWORD *)(result + 88);
  if ( v64 )
  {
    v65 = *(_DWORD *)(v64 + 4);
    if ( v65 )
    {
      do
      {
        __writemsr(*v5, 0LL);
        result = Amd64FreeCounter(v4++, 0);
        ++v5;
      }
      while ( v4 < v65 );
    }
  }
  return result;
}
