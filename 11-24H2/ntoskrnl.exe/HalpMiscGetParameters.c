/*
 * XREFs of HalpMiscGetParameters
 * Callers:
 *     HalpMiscInitSystem
 * Callees:
 *     __security_check_cookie
 *     atoi
 *     HalpGetCpuInfo
 *     HalpInterruptForceClusterMode
 *     HalpInterruptModel
 *     HalpInterruptSetMsiOverride
 *     HalpIsHvPresent
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpIsPartitionCpuManager
 *     HalpIsXboxNanovisorPresent
 *     HalpProcIsSmtDisabled
 *     strstr
 */

char __fastcall HalpMiscGetParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  const char *v6; // rdi
  char *v7; // rax
  char v8; // cl
  int v9; // eax
  char *v10; // rax
  char v11; // cl
  int v12; // eax
  char v13; // cl
  bool v19; // zf
  char *v20; // rax
  char v21; // cl
  unsigned __int8 v23[24]; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)HalpInterruptModel(a1, a2, a3, a4) == 1 )
  {
    HalpMiscDiscardLowMemory = 1;
  }
  LOBYTE(v5) = HalpProcIsSmtDisabled(a1);
  HalpInterruptBlockHyperthreading = v5;
  if ( a1 )
  {
    if ( (_BYTE)v5 )
    {
      v5 = *(_QWORD *)(a1 + 240);
      if ( (*(_DWORD *)(v5 + 132) & 0x200) == 0 )
      {
        HalpInterruptStartHyperthreadSiblings = 1;
      }
    }
    v6 = *(const char **)(a1 + 216);
    if ( v6 )
    {
      strstr(*(const char **)(a1 + 216), "SAFEBOOT:");
      if ( strstr(v6, "ONECPU") )
      {
        HalpInterruptProcessorCap = 1;
      }
      if ( strstr(v6, "USEPHYSICALAPIC") )
      {
        HalpInterruptPhysicalModeOnly = 1;
      }
      if ( strstr(v6, "BREAK") )
      {
        HalpMiscDebugBreakRequested = 1;
      }
      v7 = strstr(v6, "MAXPROCSPERCLUSTER");
      if ( v7 )
      {
        while ( 1 )
        {
          v8 = *v7;
          if ( !*v7 || v8 == 32 || (unsigned __int8)(v8 - 48) <= 9u )
          {
            break;
          }
          ++v7;
        }
        v9 = atoi(v7);
        HalpInterruptForceClusterMode(v9);
      }
      v10 = strstr(v6, "MAXAPICCLUSTER");
      if ( v10 )
      {
        while ( 1 )
        {
          v11 = *v10;
          if ( !*v10 || v11 == 32 || (unsigned __int8)(v11 - 48) <= 9u )
          {
            break;
          }
          ++v10;
        }
        v12 = atoi(v10);
        if ( v12 )
        {
          LODWORD(HalpInterruptMaxCluster) = v12;
        }
      }
      if ( strstr(v6, "X2APICPOLICY=ENABLE") )
      {
        HalpInterruptX2ApicPolicy = 1;
      }
      if ( strstr(v6, "X2APICPOLICY=DISABLE") )
      {
        HalpInterruptX2ApicPolicy = 0;
      }
      if ( strstr(v6, "USELEGACYAPICMODE") )
      {
        HalpInterruptX2ApicPolicy = 0;
      }
      if ( strstr(v6, "SYSTEMWATCHDOGPOLICY=DISABLED") )
      {
        HalpTimerWatchdogDisable = 1;
      }
      else if ( strstr(v6, "SYSTEMWATCHDOGPOLICY=PHYSICALONLY") )
      {
        HalpTimerWatchdogPhysicalOnly = 1;
      }
      if ( strstr(v6, "CONFIGACCESSPOLICY=DISALLOWMMCONFIG") )
      {
        HalpAvoidMmConfigAccessMethod = 1;
      }
      if ( strstr(v6, "MSIPOLICY=FORCEDISABLE") )
      {
        v13 = 0;
      }
      else
      {
        if ( !strstr(v6, "FORCEMSI") )
        {
          goto LABEL_46;
        }
        v13 = 1;
      }
      HalpInterruptSetMsiOverride(v13);
LABEL_46:
      if ( !HalpIsHvPresent() )
      {
        goto LABEL_51;
      }
      HalpHvPresent = 1;
      if ( HalpIsPartitionCpuManager() )
      {
        HalpHvCpuManager = 1;
      }
      if ( HalpIsMicrosoftCompatibleHvLoaded() )
      {
        _RAX = 1073741828LL;
        __asm { cpuid }
        v19 = (_RAX & 0x10) == 0;
      }
      else
      {
LABEL_51:
        v19 = HalpIsXboxNanovisorPresent() == 0;
      }
      if ( !v19 )
      {
        HalpHvUsedForReboot = 1;
      }
      if ( HalpHvCpuManager )
      {
        v23[0] = 0;
        if ( HalpGetCpuInfo(0LL, 0LL, 0LL, v23) )
        {
          if ( v23[0] == 2 && (__readmsr(0xFEu) & 0x8000) != 0 )
          {
            HalpMiscDiscardLowMemory = 1;
          }
        }
      }
      if ( strstr(v6, "FIRSTMEGABYTEPOLICY=USEALL") || HalpIsMicrosoftCompatibleHvLoaded() && !HalpHvCpuManager )
      {
        HalpMiscDiscardLowMemory = 0;
      }
      if ( strstr(v6, "USEPLATFORMCLOCK") )
      {
        HalpTimerPlatformSourceForced = 1;
      }
      if ( strstr(v6, "USEPLATFORMTICK") )
      {
        HalpTimerPlatformClockSourceForced = 1;
      }
      v20 = strstr(v6, "GROUPSIZE");
      if ( v20 )
      {
        while ( 1 )
        {
          v21 = *v20;
          if ( !*v20 || v21 == 32 || (unsigned __int8)(v21 - 48) <= 9u )
          {
            break;
          }
          ++v20;
        }
        HalpMaximumGroupSize = atoi(v20);
        if ( (unsigned int)(HalpMaximumGroupSize - 1) > 0x3F )
        {
          HalpMaximumGroupSize = 64;
        }
      }
      HalpSplitLargeNumaNodes = (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x20000) != 0;
      strstr(v6, "HALTPROFILINGPOLICY=BLOCKED");
      strstr(v6, "HALTPROFILINGPOLICY=RELAXED");
      LOBYTE(v5) = (unsigned __int8)strstr(v6, "HALTPROFILINGPOLICY=RESTRICTED");
    }
  }
  return v5;
}
