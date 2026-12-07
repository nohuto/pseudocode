/*
 * XREFs of HalpInitializeProfiling
 * Callers:
 *     HalpHwPerfCntInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Test52061194__private_IsEnabledDeviceUsageNoInline
 *     HalpHvCpuid
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpLbrInitialize
 *     HalpMmAllocateMemory
 *     HalpQueryMaximumRegisteredProcessorCount
 *     memset_0
 *     strncmp
 */

__int64 __fastcall HalpInitializeProfiling(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned int v5; // edi
  __int64 Memory; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 (__fastcall **v19)(); // rcx
  __int64 v20; // rcx
  __int128 v21; // [rsp+28h] [rbp-28h] BYREF
  char Str1[16]; // [rsp+38h] [rbp-18h] BYREF

  *(_OWORD *)Str1 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v21 = 0LL;
  LODWORD(CurrentPrcb->HalReserved[3]) = 0;
  if ( (_DWORD)a1 )
  {
    v20 = *(_QWORD *)(*(_QWORD *)&KiProcessorBlock + 88LL) + 96LL * (unsigned int)a1;
    CurrentPrcb->HalReserved[2] = v20;
  }
  else
  {
    v5 = 96 * HalpQueryMaximumRegisteredProcessorCount(a1, a2, a3, a4);
    Memory = HalpMmAllocateMemory(v5);
    CurrentPrcb->HalReserved[2] = Memory;
    if ( !Memory )
    {
      return 3221225626LL;
    }
    if ( (unsigned int)Feature_Test52061194__private_IsEnabledDeviceUsageNoInline() )
    {
      memset_0((void *)CurrentPrcb->HalReserved[2], 0, v5);
    }
    if ( (HalpFeatureBits & 1) != 0 )
    {
      _RAX = 0LL;
      __asm { cpuid }
      *(_DWORD *)&Str1[4] = _RBX;
      *(_DWORD *)&Str1[8] = _RDX;
      *(_DWORD *)&Str1[12] = _RCX;
      *(_DWORD *)Str1 = _RAX;
      if ( !strncmp(&Str1[4], "AuthenticAMD", 0xCuLL) )
      {
        HalpProfileInterface = &Amd64ProfileInterface;
      }
      else if ( *(_DWORD *)Str1 >= 0xAu && !strncmp(&Str1[4], "GenuineIntel", 0xCuLL) )
      {
        _RAX = 10LL;
        __asm { cpuid }
        *(_DWORD *)Str1 = _RAX;
        *(_DWORD *)&Str1[4] = _RBX;
        *(_DWORD *)&Str1[8] = _RCX;
        *(_DWORD *)&Str1[12] = _RDX;
        if ( (_BYTE)_RAX )
        {
          if ( (_RAX & 0xFF000000) != 0 && (_RBX & 1) == 0 )
          {
            IsEnabledDeviceUsageNoInline = Feature_Test52061194__private_IsEnabledDeviceUsageNoInline();
            v19 = &EmonProfileInterfaceEnhanced;
            if ( !IsEnabledDeviceUsageNoInline )
            {
              v19 = &EmonProfileInterfaceOriginal;
            }
            HalpProfileInterface = v19;
            if ( Str1[0] >= 4u )
            {
              HalpProfileFeatures |= 1u;
            }
          }
        }
      }
      HalpPerfInterruptHandler = 0LL;
      if ( HalpIsMicrosoftCompatibleHvLoaded() )
      {
        HalpHvCpuid(0x40000003u, &v21);
        if ( (BYTE12(v21) & 4) == 0 )
        {
          HalpProfileInterface = &DefaultProfileInterface;
        }
      }
    }
    HalpLbrInitialize();
  }
  guard_dispatch_icall_no_overrides(v20);
  return 0LL;
}
