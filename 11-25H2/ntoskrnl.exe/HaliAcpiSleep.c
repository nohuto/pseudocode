/*
 * XREFs of HaliAcpiSleep
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HaliSaveProcessorContextAndSleep
 *     HalpAcpiPmRegisterRead
 *     HalpAcpiPmRegisterWrite
 *     HalpAcpiPostSleep
 *     HalpAcpiPreSleep
 *     HalpCheckLowMemoryPreSleep
 *     HalpCheckWakeupTimeAndAdjust
 *     HalpDisableInterrupts
 *     HalpHvEnterSleepState
 *     HalpPostSleepMP
 *     HalpReenableAcpi
 *     HalpSetupRealModeResume
 *     HalpTimerSaveProcessorCounter
 *     HalReturnToFirmware
 *     HalSetEnvironmentVariableEx
 *     KeWriteProtectPAT
 *     KiLowerIrqlProcessIrqlFlags
 *     VslTerminateSecureServices
 */

__int64 __fastcall HaliAcpiSleep(
        unsigned int a1,
        __int64 (__fastcall *a2)(__int64 a1),
        __int64 a3,
        ULONG a4,
        volatile signed __int32 *a5)
{
  ULONG v6; // r12d
  unsigned int v9; // r15d
  bool v10; // al
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  volatile signed __int32 *v14; // rsi
  unsigned int v15; // ebx
  struct _KPRCB *v16; // rbx
  __int64 Number; // rax
  unsigned int v18; // r12d
  unsigned int v19; // ebx
  ULONG v20; // esi
  unsigned int v21; // eax
  unsigned __int8 v22; // r14
  unsigned int v23; // ebx
  __int64 v24; // rcx
  unsigned int v25; // ebx
  int v26; // r14d
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned __int8 v29; // bl
  unsigned __int8 v31[4]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int8 v32[5]; // [rsp+34h] [rbp-2Ch] BYREF
  char v33; // [rsp+39h] [rbp-27h] BYREF
  bool v34; // [rsp+3Ah] [rbp-26h]
  unsigned __int8 v35[4]; // [rsp+3Ch] [rbp-24h] BYREF
  __int16 v36; // [rsp+40h] [rbp-20h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+48h] [rbp-18h]
  __int64 CurrentIrql; // [rsp+50h] [rbp-10h]
  char v39; // [rsp+A0h] [rbp+40h] BYREF
  ULONG v40; // [rsp+B8h] [rbp+58h]

  v40 = a4;
  v6 = a4;
  v39 = 0;
  *(_WORD *)v32 = 0;
  *(_WORD *)v35 = 0;
  *(_WORD *)v31 = 0;
  v33 = 0;
  v36 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v9 = 0;
  v10 = HalpDisableInterrupts();
  v14 = a5;
  v15 = v11;
  v34 = v10;
  CurrentPrcb = KeGetCurrentPrcb();
  _InterlockedDecrement(a5);
  while ( *v14 )
  {
    if ( (++v15 & dword_140FC201C) != 0 || !qword_140FC2020 )
    {
      _mm_pause();
    }
    else
    {
      guard_dispatch_icall_no_overrides(v15);
      v11 = 0LL;
    }
  }
  if ( HalpProfileInterface[6] )
  {
    guard_dispatch_icall_no_overrides(v12, v11);
  }
  HalpTimerSaveProcessorCounter(v12, v11, v13);
  HalpTscOnWake = 0LL;
  if ( !KeGetPcr()->Prcb.Number )
  {
    HalpTscRestoreValue = *(_QWORD *)HalpTimerSavedProcessorCounter;
  }
  v16 = CurrentPrcb;
  Number = CurrentPrcb->Number;
  if ( (_DWORD)Number )
  {
    if ( (a1 & 0x8000) != 0 )
    {
      v28 = 0LL;
    }
    else
    {
      v28 = HalpHiberProcState + 1472 * Number;
    }
    v9 = HaliSaveProcessorContextAndSleep(v28, a2, a3, v6, &v33);
    goto LABEL_83;
  }
  HalpResumeFromHibernate = 0;
  HalpBarrier = 0;
  HalpAcpiPreSleep(a1);
  if ( byte_140F90210 )
  {
    HalpAcpiPmRegisterRead(1, 0, v35, 2u, 0LL);
  }
  if ( byte_140F902A0 )
  {
    HalpAcpiPmRegisterRead(4, 0, &v36, 2u, 0LL);
  }
  v18 = a1 >> 12;
  if ( ((a1 >> 12) & 2) != 0
    && (unsigned __int8)HalpSetupRealModeResume((_QWORD *)HalpLowStub, (int)HalpLowStubPhysicalAddress) )
  {
    goto LABEL_72;
  }
  HalpInterruptProcessorRestarting = 1;
  _InterlockedIncrement(&HalpSaveStateSync);
  v19 = 0;
  v20 = v40;
  while ( HalpSaveStateSync != v20 )
  {
    if ( (++v19 & dword_140FC201C) != 0 || !qword_140FC2020 )
    {
      _mm_pause();
    }
    else
    {
      guard_dispatch_icall_no_overrides(v19);
    }
  }
  if ( a2 )
  {
    v21 = guard_dispatch_icall_no_overrides(a3);
    v9 = v21;
    if ( (HalpPlatformFlags & 1) != 0 || v21 != -1073741632 )
    {
      if ( v21 )
      {
        if ( v21 == 1073742484 )
        {
          HalpResumeFromHibernate = 1;
        }
        else
        {
          HalpReenableAcpi((unsigned int)HalpPlatformFlags);
        }
LABEL_72:
        if ( byte_140F90210 )
        {
          HalpAcpiPmRegisterWrite(1, 0, v35, 2u, 0LL);
        }
        if ( byte_140F902A0 )
        {
          HalpAcpiPmRegisterWrite(4, 0, (unsigned __int8 *)&v36, 2u, 0LL);
        }
        goto LABEL_76;
      }
      v22 = 0;
    }
    else
    {
      v22 = 1;
    }
  }
  else
  {
    v22 = 0;
  }
  _InterlockedIncrement(&HalpFlushBarrier);
  v23 = 0;
  while ( HalpFlushBarrier != v20 )
  {
    if ( (++v23 & dword_140FC201C) != 0 || !qword_140FC2020 )
    {
      _mm_pause();
    }
    else
    {
      guard_dispatch_icall_no_overrides(v23);
    }
  }
  _InterlockedOr(&HalpFlushBarrier, 0);
  HalpCheckWakeupTimeAndAdjust();
  HalpCheckLowMemoryPreSleep(a1);
  *(_WORD *)v31 = 0x8000;
  if ( PmRegisters[0] )
  {
    HalpAcpiPmRegisterWrite(0, 0, v31, 2u, 0LL);
  }
  if ( byte_140F90270 )
  {
    HalpAcpiPmRegisterWrite(3, 0, v31, 2u, 0LL);
  }
  v39 = -112;
  if ( (v18 & 0x40) != 0 )
  {
    HalSetEnvironmentVariableEx(
      L"SystemSleepCheckpoint",
      (__int64)&SYSTEM_SLEEP_ETW_CHECKPOINT_GUID,
      (__int64)&v39,
      1u,
      1);
  }
  if ( (a1 & 0x1000) != 0 )
  {
    if ( CurrentPrcb->CpuVendor == 1 )
    {
      KeWriteProtectPAT(1);
    }
    __wbinvd();
  }
  if ( !HalpHvSleepEnlightenedCpuManager
    || (v24 = (a1 >> 8) & 0xF, (_DWORD)v24 != 1) && ((((_DWORD)v24 - 2) & 0xFFFFFFFC) != 0 || (_DWORD)v24 == 4) )
  {
    if ( (HalpPlatformFlags & 1) == 0 )
    {
      HalReturnToFirmware(v22 + 1);
    }
    if ( (a1 & 0xF00) == 0x400 || (a1 & 0xF00) == 0x500 )
    {
      VslTerminateSecureServices();
    }
    if ( byte_140F90210 )
    {
      HalpAcpiPmRegisterRead(1, 0, v32, 2u, 0LL);
      *(_WORD *)v32 = *(_WORD *)v32 & 0x203 | ((a1 & 7 | 8) << 10);
      HalpAcpiPmRegisterWrite(1, 0, v32, 2u, 0LL);
    }
    if ( byte_140F902A0 )
    {
      HalpAcpiPmRegisterRead(4, 0, v32, 2u, 0LL);
      *(_WORD *)v32 = *(_WORD *)v32 & 0x203 | (((a1 >> 4) & 7 | 8) << 10);
      HalpAcpiPmRegisterWrite(4, 0, v32, 2u, 0LL);
    }
    v25 = 0;
    if ( PmRegisters[0] )
    {
      v26 = byte_140F90270 != 0 ? 3 : 0;
      while ( 1 )
      {
        HalpAcpiPmRegisterRead(0, 0, v31, 2u, 0LL);
        if ( (*(_WORD *)v31 & 0x8000) != 0 )
        {
          break;
        }
        HalpAcpiPmRegisterRead(v26, 0, v31, 2u, 0LL);
        if ( (*(_WORD *)v31 & 0x8000) != 0 )
        {
          break;
        }
        if ( (++v25 & dword_140FC201C) != 0 || !qword_140FC2020 )
        {
          _mm_pause();
        }
        else
        {
          guard_dispatch_icall_no_overrides(v25);
        }
      }
    }
    goto LABEL_72;
  }
  v9 = HalpHvEnterSleepState(v24);
LABEL_76:
  v39 = -97;
  if ( (v18 & 0x40) != 0 )
  {
    HalSetEnvironmentVariableEx(
      L"SystemSleepCheckpoint",
      (__int64)&SYSTEM_SLEEP_ETW_CHECKPOINT_GUID,
      (__int64)&v39,
      1u,
      1);
  }
  HalpSaveStateSync = 0;
  HalpFlushBarrier = 0;
  HalpAcpiPostSleep(a1);
  v6 = v40;
  v16 = CurrentPrcb;
LABEL_83:
  if ( ((a1 >> 12) & 0x10) == 0 && (a1 & 0x1000) != 0 && v16->CpuVendor == 1 )
  {
    KeWriteProtectPAT(0);
    __wbinvd();
  }
  HalpPostSleepMP(v6, v27);
  v29 = CurrentIrql;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(v29);
  if ( v34 )
  {
    _enable();
  }
  return v9;
}
