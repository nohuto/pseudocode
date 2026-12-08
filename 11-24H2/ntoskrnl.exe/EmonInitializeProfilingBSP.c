/*
 * XREFs of EmonInitializeProfilingBSP
 * Callers:
 *     EmonInitializeProfilingEnhanced
 * Callees:
 *     __security_check_cookie
 *     EmonAllocateCounters
 *     EmonInitializePebs
 *     HalpQueryMaximumRegisteredProcessorCount
 */

__int64 __fastcall EmonInitializeProfilingBSP(char a1)
{
  struct _KPRCB *CurrentPrcb; // r15
  __int64 MaximumRegisteredProcessorCount; // r9
  unsigned int v9; // edi
  unsigned int v10; // esi
  __int64 v11; // r14
  __int64 v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rdx
  __int64 result; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  EmonPebsAvailable = 0;
  MaximumRegisteredProcessorCount = (unsigned int)HalpQueryMaximumRegisteredProcessorCount();
  _RAX = 10LL;
  __asm { cpuid }
  EmonCounterResolution = BYTE2(_RAX);
  EmonVersion = (unsigned __int8)_RAX;
  if ( (unsigned __int8)_RAX >= 2u )
  {
    EmonFixedCounterResolution = (unsigned __int8)((unsigned int)_RDX >> 5);
  }
  if ( a1 )
  {
    v10 = 32;
    v9 = 32;
  }
  else
  {
    v9 = 0;
    v10 = BYTE1(_RAX);
    if ( (unsigned __int8)_RAX >= 2u )
    {
      v9 = _RDX & 0xF;
    }
  }
  if ( (_DWORD)MaximumRegisteredProcessorCount )
  {
    v11 = 0LL;
    v12 = MaximumRegisteredProcessorCount;
    do
    {
      v13 = v11 + CurrentPrcb->HalReserved[2];
      EmonAllocateCounters(v13, 0, v10);
      EmonAllocateCounters(v13 + 24, 1, v9);
      EmonAllocateCounters(v13 + 48, 100, 0);
      EmonAllocateCounters(v13 + 72, 101, 0);
      v11 += 96LL;
      --v12;
    }
    while ( v12 );
  }
  HalpProfileSourceDescriptorListLock = 0LL;
  EmonReservedResourcesLock = 0LL;
  HalpProfileIntervalLimits = (__int64)EmonProfileIntervalLimits;
  qword_140FC2F88 = (__int64)&HalpProfileSourceDescriptorListHead;
  qword_140F90128 = (__int64)&EmonReservedResourcesList;
  v14 = 0LL;
  EmonReservedResourcesList = (__int64)&EmonReservedResourcesList;
  HalpProfileSourceDescriptorListHead = (__int64)&HalpProfileSourceDescriptorListHead;
  do
  {
    if ( !*((_BYTE *)&EmonProfileSourceDescriptorTable + 320 * v14 + 29) )
    {
      v15 = (_QWORD *)((char *)&EmonProfileSourceDescriptorTable + 320 * v14 + 8);
      v16 = (_QWORD *)qword_140FC2F88;
      if ( *(__int64 **)qword_140FC2F88 != &HalpProfileSourceDescriptorListHead )
      {
        __fastfail(3u);
      }
      ++HalpProfileSourceDescriptorCount;
      *v15 = &HalpProfileSourceDescriptorListHead;
      v15[1] = v16;
      *v16 = v15;
      qword_140FC2F88 = (__int64)&EmonProfileSourceDescriptorTable + 320 * v14 + 8;
    }
    v14 = (unsigned int)(v14 + 1);
  }
  while ( (unsigned int)v14 < 0x12 );
  EmonInitializePebs();
  result = 0x37FFFFFFFFFFFFFLL;
  EmonOverflowMask = 0x37FFFFFFFFFFFFFLL;
  if ( EmonPebsAvailable )
  {
    result = 0x437FFFFFFFFFFFFFLL;
    EmonOverflowMask = 0x437FFFFFFFFFFFFFLL;
  }
  return result;
}
