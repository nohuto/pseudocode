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

__int64 __fastcall EmonInitializeProfilingBSP(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _KPRCB *CurrentPrcb; // r15
  char v5; // di
  __int64 MaximumRegisteredProcessorCount; // r9
  unsigned int v12; // edi
  unsigned int v13; // esi
  __int64 v14; // r14
  __int64 v15; // rbp
  __int64 v16; // rbx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  __int64 result; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  v5 = a1;
  EmonPebsAvailable = 0;
  MaximumRegisteredProcessorCount = (unsigned int)HalpQueryMaximumRegisteredProcessorCount(a1, a2, a3, a4);
  _RAX = 10LL;
  __asm { cpuid }
  EmonCounterResolution = BYTE2(_RAX);
  EmonVersion = (unsigned __int8)_RAX;
  if ( (unsigned __int8)_RAX >= 2u )
  {
    EmonFixedCounterResolution = (unsigned __int8)((unsigned int)_RDX >> 5);
  }
  if ( v5 )
  {
    v13 = 32;
    v12 = 32;
  }
  else
  {
    v12 = 0;
    v13 = BYTE1(_RAX);
    if ( (unsigned __int8)_RAX >= 2u )
    {
      v12 = _RDX & 0xF;
    }
  }
  if ( (_DWORD)MaximumRegisteredProcessorCount )
  {
    v14 = 0LL;
    v15 = MaximumRegisteredProcessorCount;
    do
    {
      v16 = v14 + CurrentPrcb->HalReserved[2];
      EmonAllocateCounters(v16, 0, v13);
      EmonAllocateCounters(v16 + 24, 1, v12);
      EmonAllocateCounters(v16 + 48, 100, 0);
      EmonAllocateCounters(v16 + 72, 101, 0);
      v14 += 96LL;
      --v15;
    }
    while ( v15 );
  }
  HalpProfileSourceDescriptorListLock = 0LL;
  EmonReservedResourcesLock = 0LL;
  HalpProfileIntervalLimits = (__int64)EmonProfileIntervalLimits;
  qword_140FC2F88 = (__int64)&HalpProfileSourceDescriptorListHead;
  qword_140F90128 = (__int64)&EmonReservedResourcesList;
  v17 = 0LL;
  EmonReservedResourcesList = (__int64)&EmonReservedResourcesList;
  HalpProfileSourceDescriptorListHead = (__int64)&HalpProfileSourceDescriptorListHead;
  do
  {
    if ( !*((_BYTE *)&EmonProfileSourceDescriptorTable + 320 * v17 + 29) )
    {
      v18 = (_QWORD *)((char *)&EmonProfileSourceDescriptorTable + 320 * v17 + 8);
      v19 = (_QWORD *)qword_140FC2F88;
      if ( *(__int64 **)qword_140FC2F88 != &HalpProfileSourceDescriptorListHead )
      {
        __fastfail(3u);
      }
      ++HalpProfileSourceDescriptorCount;
      *v18 = &HalpProfileSourceDescriptorListHead;
      v18[1] = v19;
      *v19 = v18;
      qword_140FC2F88 = (__int64)&EmonProfileSourceDescriptorTable + 320 * v17 + 8;
    }
    v17 = (unsigned int)(v17 + 1);
  }
  while ( (unsigned int)v17 < 0x12 );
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
