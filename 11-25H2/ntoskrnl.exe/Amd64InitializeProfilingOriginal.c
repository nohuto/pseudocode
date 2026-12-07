/*
 * XREFs of Amd64InitializeProfilingOriginal
 * Callers:
 *     Amd64InitializeProfiling
 * Callees:
 *     __security_check_cookie
 *     Amd64FreeCounter
 *     Amd64GetGenericPerfEvent
 *     HalpMmAllocateMemory
 *     HalpQueryMaximumRegisteredProcessorCount
 *     KeAddProcessorAffinityEx
 */

__int64 __fastcall Amd64InitializeProfilingOriginal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int Number; // r14d
  unsigned int v4; // edi
  unsigned int v5; // r15d
  int v6; // esi
  unsigned int *v7; // rbp
  __int64 v8; // r12
  unsigned int v14; // r14d
  int v15; // edx
  __int64 v16; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v18; // rdx
  int v19; // ebx
  unsigned int MaximumRegisteredProcessorCount; // eax
  struct _KPRCB *v29; // rcx
  __int64 v30; // rbp
  __int64 v31; // rbx
  int v32; // eax
  int v33; // r13d
  int v34; // r12d
  unsigned __int64 v35; // rsi
  __int64 v36; // r15
  __int64 v37; // rsi
  unsigned __int64 v38; // rbp
  __int64 v39; // r14
  int v40; // ecx
  __int64 Memory; // rax
  unsigned int i; // r8d
  __int64 v43; // rcx
  __int64 v44; // rbx
  unsigned int v45; // edx
  __int64 j; // rbx
  __int64 v47; // rax
  __int64 v48; // rcx
  unsigned int v49; // edx
  __int64 k; // rbx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 *v53; // r11
  unsigned int v54; // r9d
  __int64 v55; // rbx
  char v56; // r10
  __int64 GenericPerfEvent; // rax
  __int64 **v58; // rcx
  __int64 *v59; // rax
  unsigned __int16 *v60; // rbx
  __int64 result; // rax
  __int64 v62; // rbx
  unsigned int v63; // ebx
  int v64; // [rsp+20h] [rbp-68h]
  unsigned int v65; // [rsp+28h] [rbp-60h]
  struct _KPRCB *v66; // [rsp+30h] [rbp-58h]
  __int64 v67; // [rsp+38h] [rbp-50h]

  Number = KeGetPcr()->Prcb.Number;
  v4 = 0;
  v67 = 0LL;
  v5 = 0;
  v64 = 0;
  v6 = 0;
  v7 = (unsigned int *)&Amd64EventSelectRegisters;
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
      v6 = 4;
      Amd64PerfFeatures |= 2u;
      v64 = 4;
      *(__int128 *)((char *)&Amd64PerfCounterRegisters + 4 * v14) = (__int128)_mm_load_si128((const __m128i *)&_xmm_c0010247c0010245c0010243c0010241);
      *(__int128 *)((char *)&Amd64EventSelectRegisters + 4 * v14) = (__int128)_mm_load_si128((const __m128i *)&_xmm_c0010246c0010244c0010242c0010240);
      qword_140F8FC38 = (__int64)&Amd64DataFabricStatusHead;
      Amd64DataFabricStatusHead = (__int64)&Amd64DataFabricStatusHead;
    }
    if ( (_RCX & 0x10000000) != 0 && (_RCX & 0x400000) != 0 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v18 = v6 + v14;
      Amd64PerfFeatures |= 4u;
      v5 = 4;
      if ( CurrentPrcb->CpuType != 22 )
      {
        v5 = 6;
      }
      v19 = -1073675728;
      a3 = v5;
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
    v29 = KeGetCurrentPrcb();
    v30 = MaximumRegisteredProcessorCount;
    v65 = MaximumRegisteredProcessorCount;
    v66 = v29;
    if ( MaximumRegisteredProcessorCount )
    {
      v31 = 0LL;
      v32 = 48 * v14;
      v33 = 48 * v6;
      v34 = 48 * v5;
      do
      {
        v35 = v29->HalReserved[2];
        *(_DWORD *)(v31 + v35) = 0;
        *(_DWORD *)(v31 + v35 + 4) = v14;
        *(_QWORD *)(v31 + v35 + 16) = HalpMmAllocateMemory(v32);
        *(_DWORD *)(v31 + v35 + 52) = v64;
        *(_QWORD *)(v31 + v35 + 24) = 1LL;
        *(_QWORD *)(v31 + v35 + 40) = 0LL;
        *(_DWORD *)(v31 + v35 + 48) = 100;
        if ( v33 )
        {
          *(_QWORD *)(v31 + v35 + 64) = HalpMmAllocateMemory(v33);
        }
        *(_DWORD *)(v31 + v35 + 72) = 101;
        *(_DWORD *)(v31 + v35 + 76) = v5;
        if ( v34 )
        {
          *(_QWORD *)(v31 + v35 + 88) = HalpMmAllocateMemory(v34);
        }
        v32 = 48 * v14;
        v31 += 96LL;
        v29 = v66;
        --v30;
      }
      while ( v30 );
      v36 = v65;
      v37 = 0LL;
      do
      {
        v38 = v66->HalReserved[2];
        v39 = *(_QWORD *)(v37 + v38 + 16);
        v40 = 24 * *(_DWORD *)(v37 + v38 + 4);
        if ( v40 )
        {
          Memory = HalpMmAllocateMemory(v40);
          v67 = Memory;
        }
        else
        {
          Memory = v67;
        }
        for ( i = 0; i < *(_DWORD *)(v37 + v38 + 4); *(_DWORD *)(v39 + 8 * v44 + 28) = 0 )
        {
          v43 = i++;
          v44 = 6 * v43;
          *(_QWORD *)(v39 + 8 * v44 + 16) = Memory + 24 * v43;
        }
        v45 = 0;
        for ( j = *(_QWORD *)(v37 + v38 + 64); v45 < *(_DWORD *)(v37 + v38 + 52); *(_DWORD *)(j + 8 * v48 + 28) = 100 )
        {
          v47 = v45++;
          v48 = 6 * v47;
          *(_QWORD *)(j + 8 * v48 + 16) = &DummyAmd64CounterStatus;
        }
        v49 = 0;
        for ( k = *(_QWORD *)(v37 + v38 + 88); v49 < *(_DWORD *)(v37 + v38 + 76); *(_DWORD *)(k + 8 * v52 + 28) = 101 )
        {
          v51 = v49++;
          v52 = 6 * v51;
          *(_QWORD *)(k + 8 * v52 + 16) = &DummyAmd64CounterStatus;
        }
        v37 += 96LL;
        --v36;
      }
      while ( v36 );
      v8 = 18LL;
    }
    v53 = &HalpProfileSourceDescriptorListHead;
    HalpProfileSourceDescriptorListLock = 0LL;
    qword_140FC2FE8 = (__int64)&HalpProfileSourceDescriptorListHead;
    v54 = 0;
    HalpProfileSourceDescriptorListHead = (__int64)&HalpProfileSourceDescriptorListHead;
    do
    {
      v55 = 320LL * v54;
      v56 = byte_140E0556D[v55];
      if ( v56 && *(_DWORD *)((char *)&Amd64ProfileSourceDescriptorTable + v55) == 32 && (Amd64PerfFeatures & 8) != 0 )
      {
        v56 = 0;
        byte_140E0556D[v55] = 0;
      }
      if ( !*(_QWORD *)((char *)&unk_140E05680 + v55) )
      {
        GenericPerfEvent = Amd64GetGenericPerfEvent(*(_DWORD *)((char *)&Amd64ProfileSourceDescriptorTable + v55));
        if ( GenericPerfEvent )
        {
          *(_QWORD *)((char *)&unk_140E05680 + v55) = GenericPerfEvent;
        }
      }
      if ( !v56 )
      {
        v58 = (__int64 **)((char *)&unk_140E05558 + 320 * v54);
        v59 = (__int64 *)qword_140FC2FE8;
        if ( *(__int64 **)qword_140FC2FE8 != v53 )
        {
          __fastfail(3u);
        }
        ++HalpProfileSourceDescriptorCount;
        *v58 = v53;
        v58[1] = v59;
        *v59 = (__int64)v58;
        qword_140FC2FE8 = (__int64)&unk_140E05558 + 320 * v54;
      }
      ++v54;
    }
    while ( v54 < 0x12 );
    Number = 0;
    v7 = (unsigned int *)&Amd64EventSelectRegisters;
  }
  if ( (Amd64PerfFeatures & 8) != 0 )
  {
    __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x40000000);
  }
  v60 = (unsigned __int16 *)&unk_140E05570;
  do
  {
    KeAddProcessorAffinityEx(v60, Number);
    v60 += 160;
    --v8;
  }
  while ( v8 );
  result = *((_QWORD *)&KiProcessorBlock + Number);
  v62 = *(_QWORD *)(result + 88);
  if ( v62 )
  {
    v63 = *(_DWORD *)(v62 + 4);
    if ( v63 )
    {
      do
      {
        __writemsr(*v7, 0LL);
        result = Amd64FreeCounter(v4++, 0);
        ++v7;
      }
      while ( v4 < v63 );
    }
  }
  return result;
}
