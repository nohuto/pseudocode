/*
 * XREFs of EmonInitializeProfilingOriginal
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EmonFreeCounterOriginal
 *     EmonInitializePebs
 *     HalpMmAllocateMemory
 *     HalpQueryMaximumRegisteredProcessorCount
 *     KeAddProcessorAffinityEx
 */

__int64 __fastcall EmonInitializeProfilingOriginal()
{
  __int64 v0; // r13
  __int64 Memory; // r15
  char v2; // si
  int v8; // r9d
  unsigned int v9; // edi
  __int64 v10; // r14
  unsigned int MaximumRegisteredProcessorCount; // r12d
  __int64 v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rdx
  __int64 v25; // rdi
  __int64 v26; // rbp
  __int64 v27; // rdi
  unsigned __int8 *v28; // rbx
  __int64 v29; // rsi
  int v30; // r14d
  __int64 result; // rax
  unsigned int i; // ebx
  unsigned __int64 v33; // rbx
  unsigned int v34; // r9d
  unsigned int v35; // r10d
  int v36; // r9d
  __int64 v37; // rdx
  int v38; // [rsp+20h] [rbp-58h]
  struct _KPRCB *CurrentPrcb; // [rsp+28h] [rbp-50h]
  unsigned int v40; // [rsp+30h] [rbp-48h]

  Memory = 0LL;
  LODWORD(v0) = KeGetPcr()->Prcb.Number;
  CurrentPrcb = KeGetCurrentPrcb();
  v2 = 0;
  _RAX = 10LL;
  __asm { cpuid }
  v38 = _RBX;
  v8 = _RBX;
  v40 = BYTE3(_RAX);
  if ( !(_DWORD)v0 )
  {
    v9 = 0;
    v10 = BYTE1(_RAX);
    EmonCounterResolution = BYTE2(_RAX);
    EmonPebsAvailable = 0;
    EmonVersion = (unsigned __int8)_RAX;
    if ( (unsigned __int8)_RAX >= 2u )
    {
      v9 = _RDX & 0xF;
      _RDX = (unsigned int)_RDX >> 5;
      EmonFixedCounterResolution = (unsigned __int8)_RDX;
    }
    MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount(
                                        (unsigned __int8)_RAX,
                                        _RDX,
                                        WORD1(_RAX),
                                        (unsigned int)_RBX);
    v12 = 0LL;
    while ( (unsigned int)v12 < MaximumRegisteredProcessorCount )
    {
      v13 = CurrentPrcb->HalReserved[2] + 96 * v12;
      if ( 4 * (_DWORD)v10 )
      {
        Memory = HalpMmAllocateMemory(4 * (int)v10);
      }
      if ( !Memory )
      {
        goto LABEL_24;
      }
      *(_DWORD *)v13 = 0;
      *(_DWORD *)(v13 + 4) = v10;
      if ( 48 * (_DWORD)v10 )
      {
        *(_QWORD *)(v13 + 16) = HalpMmAllocateMemory(48 * (int)v10);
      }
      v14 = *(_QWORD *)(v13 + 16);
      if ( !v14 )
      {
        goto LABEL_24;
      }
      if ( (_DWORD)v10 )
      {
        v15 = v14 + 16;
        v16 = Memory;
        v17 = v10;
        do
        {
          *(_DWORD *)(v15 + 12) = 0;
          *(_QWORD *)v15 = v16;
          v16 += 4LL;
          v15 += 48LL;
          --v17;
        }
        while ( v17 );
      }
      if ( 4 * v9 )
      {
        Memory = HalpMmAllocateMemory(4 * v9);
        if ( !Memory )
        {
          goto LABEL_24;
        }
      }
      *(_DWORD *)(v13 + 24) = 1;
      *(_DWORD *)(v13 + 28) = v9;
      if ( 48 * v9 )
      {
        *(_QWORD *)(v13 + 40) = HalpMmAllocateMemory(48 * v9);
      }
      v18 = *(_QWORD *)(v13 + 40);
      if ( !v18 )
      {
LABEL_24:
        v2 = 1;
        break;
      }
      if ( v9 )
      {
        v19 = v18 + 16;
        v20 = v9;
        v21 = Memory;
        do
        {
          *(_QWORD *)v19 = v21;
          v21 += 4LL;
          *(_DWORD *)(v19 + 12) = 1;
          v19 += 48LL;
          --v20;
        }
        while ( v20 );
      }
      *(_DWORD *)(v13 + 52) = 0;
      *(_QWORD *)(v13 + 64) = 0LL;
      *(_DWORD *)(v13 + 76) = 0;
      *(_QWORD *)(v13 + 88) = 0LL;
      v12 = (unsigned int)(v12 + 1);
      *(_DWORD *)(v13 + 48) = 100;
      *(_DWORD *)(v13 + 72) = 101;
    }
    HalpProfileSourceDescriptorListLock = 0LL;
    EmonReservedResourcesLock = 0LL;
    HalpProfileIntervalLimits = (__int64)EmonProfileIntervalLimits;
    qword_140F90188 = (__int64)&EmonReservedResourcesList;
    EmonReservedResourcesList = (__int64)&EmonReservedResourcesList;
    qword_140FC2FE8 = (__int64)&HalpProfileSourceDescriptorListHead;
    HalpProfileSourceDescriptorListHead = (__int64)&HalpProfileSourceDescriptorListHead;
    if ( !v2 )
    {
      v22 = 0LL;
      do
      {
        if ( !*((_BYTE *)&unk_140E03CAD + 320 * v22) )
        {
          v23 = (_QWORD *)((char *)&unk_140E03C98 + 320 * v22);
          v24 = (_QWORD *)qword_140FC2FE8;
          if ( *(__int64 **)qword_140FC2FE8 != &HalpProfileSourceDescriptorListHead )
          {
            __fastfail(3u);
          }
          ++HalpProfileSourceDescriptorCount;
          *v23 = &HalpProfileSourceDescriptorListHead;
          v23[1] = v24;
          *v24 = v23;
          qword_140FC2FE8 = (__int64)&unk_140E03C98 + 320 * v22;
        }
        v22 = (unsigned int)(v22 + 1);
      }
      while ( (unsigned int)v22 < 0x12 );
    }
    v8 = v38;
  }
  v25 = *((_QWORD *)&KiProcessorBlock + v0);
  v26 = *(_QWORD *)(v25 + 88);
  if ( v26 )
  {
    LODWORD(v26) = *(_DWORD *)(v26 + 4);
  }
  v27 = *(_QWORD *)(v25 + 88) + 24LL;
  if ( v27 )
  {
    LODWORD(v27) = *(_DWORD *)(v27 + 4);
  }
  v28 = (unsigned __int8 *)&unk_140E03DC4;
  v29 = 0LL;
  v30 = 32;
  do
  {
    result = *v28;
    if ( v28[8] )
    {
      if ( (unsigned int)result >= (unsigned int)v27 )
      {
        goto LABEL_48;
      }
LABEL_47:
      result = KeAddProcessorAffinityEx((unsigned __int16 *)&unk_140E03CB0 + 160 * v29, v0);
      goto LABEL_48;
    }
    if ( (_BYTE)result != 0xFF && (unsigned int)result < v40 && !_bittest(&v8, result)
      || *((_DWORD *)v28 - 77) == 32 && HalpLbrIsInitialized )
    {
      goto LABEL_47;
    }
LABEL_48:
    v8 = v38;
    v29 = (unsigned int)(v29 + 1);
    v28 += 320;
  }
  while ( (unsigned int)v29 < 0x12 );
  for ( i = 0; i < (unsigned int)v26; ++i )
  {
    __writemsr(i + 390, 0LL);
    result = EmonFreeCounterOriginal(i, 0);
  }
  if ( (_DWORD)v27 )
  {
    __writemsr(0x38Du, 0LL);
    v33 = __readmsr(0x38Fu);
    v34 = 0;
    do
    {
      v33 &= ~(1LL << v30);
      EmonFreeCounterOriginal(v34, 1);
      v34 = v36 + 1;
      ++v30;
    }
    while ( v34 < (unsigned int)v27 );
    result = v33;
    __writemsr(v35, v33);
  }
  if ( !(_DWORD)v0 )
  {
    EmonInitializePebs();
    result = (1LL << v26) - 1;
    v37 = result | (((1LL << v27) - 1) << 32);
    EmonOverflowMask = v37;
    if ( EmonPebsAvailable )
    {
      result = 0x4000000000000000LL;
      EmonOverflowMask = v37 | 0x4000000000000000LL;
    }
  }
  if ( (unsigned int)EmonVersion >= 2 )
  {
    result = EmonOverflowMask;
    __writemsr(0x390u, EmonOverflowMask);
  }
  return result;
}
