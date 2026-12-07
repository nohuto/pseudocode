/*
 * XREFs of HalpInterruptGetIrtInfo
 * Callers:
 *     HaliQuerySystemInformation
 *     HalpQueryAcpiResourceRequirements
 * Callees:
 *     HalpHvCpuid
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalQueryMaximumProcessorCount
 */

__int64 __fastcall HalpInterruptGetIrtInfo(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  int MaximumProcessorCount; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // eax
  __int128 v19; // [rsp+20h] [rbp-18h] BYREF

  v4 = HalpPciMcfgTableSegments;
  if ( !HalpPciMcfgTableSegments )
  {
    v4 = 1;
  }
  *a1 = v4;
  v19 = 0LL;
  MaximumProcessorCount = HalQueryMaximumProcessorCount(1LL, a2, a3, a4);
  a1[2] = 0;
  a1[1] = 150 * MaximumProcessorCount;
  if ( HalpIsMicrosoftCompatibleHvLoaded() )
  {
    HalpHvCpuid(0x40000000u, &v19);
    if ( (unsigned int)v19 >= 0x40000006 )
    {
      HalpHvCpuid(0x40000006u, &v19);
      if ( (v19 & 0x20) != 0 )
      {
        HalpHvCpuid(0x40000005u, &v19);
        v11 = HalQueryMaximumProcessorCount(v8, v7, v9, v10);
        v14 = a1[1] % v11;
        v15 = a1[1] / v11 * HalpInterruptProcessorsStarted;
        if ( DWORD2(v19) < (unsigned int)v15 )
        {
          v16 = HalQueryMaximumProcessorCount(v15, v14, v12, v13);
          v15 = (unsigned int)HalpInterruptProcessorsStarted;
          v14 = DWORD2(v19) % HalpInterruptProcessorsStarted;
          v12 = DWORD2(v19) / HalpInterruptProcessorsStarted * v16;
          a1[1] = v12;
        }
        v17 = HalQueryMaximumProcessorCount(v15, v14, v12, v13);
        a1[2] = DWORD2(v19) - a1[1] / v17 * HalpInterruptProcessorsStarted;
      }
    }
  }
  return 0LL;
}
