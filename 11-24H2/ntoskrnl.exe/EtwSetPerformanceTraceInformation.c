/*
 * XREFs of EtwSetPerformanceTraceInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAddMicroarchitecturalPmcToRegistry
 *     EtwpCheckGuidAccess
 *     EtwpCheckLoggerControlAccess
 *     EtwpCheckSystemTraceAccess
 *     EtwpEnableStackCaching
 *     EtwpGetMicroarchitecturalPmcAffinity
 *     EtwpReleaseLoggerContext
 *     EtwpRemoveMicroarchitecturalPmcFromRegistry
 *     EtwpSetCoverageSamplerInformation
 *     EtwpSetPmcProfileSource
 *     EtwpSetSoftRestartInformation
 *     EtwpUpdateContextRegisterTraceEvents
 *     EtwpUpdateGroupMasks
 *     EtwpUpdateLastBranchTracingConfiguration
 *     EtwpUpdateLastBranchTracingEvents
 *     EtwpUpdatePmcCounters
 *     EtwpUpdatePmcEvents
 *     EtwpUpdateProcessorTraceConfiguration
 *     EtwpUpdateProcessorTraceEvents
 *     EtwpUpdateStackTracing
 *     EtwpUpdateTagFilter
 *     EtwpUserInAdminOrLogUsersGroup
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeLeaveCriticalRegion
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     KiGetCpuVendor
 *     memmove
 *     memset_0
 *     NtSetIntervalProfile
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 *     wcsncpy_s
 *     wcsnlen
 */

__int64 __fastcall EtwSetPerformanceTraceInformation(
        unsigned __int8 *Address,
        SIZE_T Length,
        KPROCESSOR_MODE PreviousMode)
{
  unsigned int v4; // r14d
  int v6; // ebx
  unsigned __int16 v7; // dx
  KPROCESSOR_MODE v8; // r8
  struct _ETW_SILODRIVERSTATE *v9; // r15
  __int64 result; // rax
  __int64 v11; // rcx
  unsigned int v12; // edx
  char v13; // r14
  struct _KTHREAD *v14; // rax
  unsigned int *v15; // rax
  unsigned int *v16; // rdi
  int v17; // ebx
  unsigned int v18; // r14d
  unsigned int v19; // r14d
  unsigned __int8 *v20; // r12
  unsigned int v21; // edx
  struct _KTHREAD *v22; // rax
  unsigned int *v23; // rax
  __int64 v24; // rdi
  unsigned int LoggerId; // edx
  int updated; // eax
  int v28; // esi
  int v29; // r14d
  int v30; // r15d
  unsigned int v31; // r12d
  int v32; // r13d
  int v33; // esi
  ULONG v34; // edi
  __int64 v35; // rax
  unsigned int v36; // edx
  struct _KTHREAD *v37; // rax
  unsigned int *v38; // rax
  unsigned int *v39; // rcx
  unsigned int v40; // r14d
  wchar_t *v41; // rax
  wchar_t *v42; // rsi
  ULONG v43; // edx
  wchar_t *v44; // rcx
  unsigned int v45; // r14d
  unsigned int v46; // r14d
  __int64 v47; // rbx
  unsigned int v48; // edx
  struct _KTHREAD *v49; // rax
  unsigned int *v50; // rax
  unsigned int v51; // r14d
  unsigned int v52; // r14d
  __int64 v53; // rbx
  unsigned int v54; // edx
  struct _KTHREAD *v55; // rax
  unsigned int *v56; // rax
  unsigned __int16 *v57; // r8
  unsigned int v58; // esi
  wchar_t *v59; // rax
  wchar_t *v60; // rdi
  unsigned __int8 v61; // al
  unsigned int v62; // ebx
  wchar_t *Pool2; // rax
  wchar_t *v64; // r14
  __int64 v65; // rcx
  int CpuVendor; // eax
  unsigned int v67; // edx
  struct _KTHREAD *v68; // rax
  unsigned int *v69; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v71; // rax
  unsigned int v72; // r14d
  unsigned int v73; // r14d
  unsigned __int8 *v74; // r12
  unsigned int v75; // edx
  struct _KTHREAD *v76; // rax
  unsigned int *v77; // rax
  char v78; // [rsp+30h] [rbp-1C8h]
  unsigned __int8 v79; // [rsp+31h] [rbp-1C7h]
  int v80; // [rsp+44h] [rbp-1B4h]
  int v81; // [rsp+4Ch] [rbp-1ACh]
  unsigned int v82; // [rsp+50h] [rbp-1A8h]
  unsigned int v83; // [rsp+54h] [rbp-1A4h]
  int v84; // [rsp+60h] [rbp-198h]
  __int128 v85; // [rsp+78h] [rbp-180h] BYREF
  wchar_t *Src[2]; // [rsp+88h] [rbp-170h]
  _DWORD v87[2]; // [rsp+A0h] [rbp-158h] BYREF
  _DWORD v88[2]; // [rsp+A8h] [rbp-150h] BYREF
  char v89[256]; // [rsp+B0h] [rbp-148h] BYREF
  __int64 v90; // [rsp+1B0h] [rbp-48h] BYREF
  int v91; // [rsp+1B8h] [rbp-40h]

  v4 = Length;
  if ( (unsigned int)Length < 4 )
  {
    return 3221225485LL;
  }
  v6 = *(_DWORD *)Address;
  v80 = *(_DWORD *)Address;
  v9 = (struct _ETW_SILODRIVERSTATE *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  if ( v6 > 17 )
  {
    if ( v6 <= 23 )
    {
      if ( v6 == 23 )
      {
        if ( v4 < 0x18 )
        {
          return 3221225476LL;
        }
        v85 = *(_OWORD *)Address;
        Src[0] = *((wchar_t **)Address + 2);
        LoggerId = WORD4(v85);
        if ( WORD4(v85) == 0xFFFF )
        {
          LoggerId = v9->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
        }
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v71 = EtwpAcquireLoggerContextByLoggerId(v9, LoggerId, 1);
        v24 = (__int64)v71;
        if ( v71 )
        {
          v17 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v71);
          if ( v17 >= 0 )
          {
            updated = EtwpUpdateProcessorTraceConfiguration(v24, (__int64)&v85);
            goto LABEL_177;
          }
          goto LABEL_178;
        }
        goto LABEL_31;
      }
      if ( v6 != 18 )
      {
        if ( v6 != 19 )
        {
          if ( v6 == 20 )
          {
            goto LABEL_9;
          }
          if ( v6 == 21 )
          {
            if ( PreviousMode && !EtwpUserInAdminOrLogUsersGroup() )
            {
              return 3221225506LL;
            }
            if ( v4 - 36 > 0x1FC )
            {
              return 3221225476LL;
            }
            v61 = Address[4];
            if ( v61 < 2u || v61 > 3u )
            {
              return 3221225561LL;
            }
            v62 = (v4 - 34) >> 1;
            Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v4 - 34 + 280, 'PwtE');
            v64 = Pool2;
            if ( !Pool2 )
            {
              return 3221225495LL;
            }
            wcsncpy_s(Pool2 + 140, v62, (const wchar_t *)Address + 17, v62);
            v90 = *((_QWORD *)Address + 2);
            v91 = *((_DWORD *)Address + 6);
            *((_DWORD *)v64 + 2) = *((_DWORD *)Address + 7);
            v79 = Address[32];
            CpuVendor = KiGetCpuVendor(v65);
            if ( CpuVendor == 2 )
            {
              *(_BYTE *)v64 = Address[8];
              *((_BYTE *)v64 + 1) = Address[9];
              *((_BYTE *)v64 + 2) = Address[10];
              *((_BYTE *)v64 + 3) = Address[11];
              *((_BYTE *)v64 + 4) = Address[12];
              *((_BYTE *)v64 + 5) = Address[13];
            }
            else if ( CpuVendor == 1 )
            {
              if ( Address[4] == 2 )
              {
                *v64 = Address[8];
                *((_BYTE *)v64 + 2) = Address[9];
              }
              else
              {
                *v64 = *((_WORD *)Address + 4);
                *((_BYTE *)v64 + 2) = Address[10];
                *((_BYTE *)v64 + 3) = Address[11];
                *((_BYTE *)v64 + 4) = Address[12];
                *((_BYTE *)v64 + 5) = Address[13];
                *((_BYTE *)v64 + 6) = Address[14];
                *((_BYTE *)v64 + 7) = Address[15];
              }
            }
            *((_DWORD *)v64 + 4) = 2097153;
            *((_DWORD *)v64 + 5) = 0;
            memset_0(v64 + 12, 0, 0x100uLL);
            EtwpGetMicroarchitecturalPmcAffinity((__int64)&v90, v64 + 8);
            v17 = guard_dispatch_icall_no_overrides(20LL);
            if ( v79 )
            {
              v17 = EtwpAddMicroarchitecturalPmcToRegistry((unsigned __int8 *)v64, (__int64)&v90);
            }
            v44 = v64;
          }
          else
          {
            v85 = 0LL;
            Src[0] = 0LL;
            v87[1] = 0;
            memset_0(v87, 0, 0x10CuLL);
            if ( PreviousMode && !EtwpUserInAdminOrLogUsersGroup() )
            {
              return 3221225506LL;
            }
            if ( v4 != 20 )
            {
              return 3221225476LL;
            }
            v90 = *((_QWORD *)Address + 1);
            v91 = *((_DWORD *)Address + 4);
            LODWORD(v85) = *((_DWORD *)Address + 1);
            v17 = guard_dispatch_icall_no_overrides(1LL);
            if ( v17 < 0 )
            {
              return (unsigned int)v17;
            }
            v87[0] = v85;
            v88[0] = 2097153;
            v88[1] = 0;
            memset_0(v89, 0, sizeof(v89));
            EtwpGetMicroarchitecturalPmcAffinity((__int64)&v90, (unsigned __int16 *)v88);
            v58 = wcsnlen(Src[0], 0xFFuLL);
            v59 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (v58 + 1), 'PwtE');
            v60 = v59;
            if ( !v59 )
            {
              return 3221225495LL;
            }
            wcsncpy_s(v59, v58 + 1, Src[0], v58);
            v17 = guard_dispatch_icall_no_overrides(21LL);
            EtwpRemoveMicroarchitecturalPmcFromRegistry(v60, v58, (__int64)&v90);
            v44 = v60;
          }
          v43 = 1350005829;
          goto LABEL_145;
        }
        if ( v4 < 0x18 )
        {
          return 3221225476LL;
        }
        v85 = *(_OWORD *)Address;
        Src[0] = *((wchar_t **)Address + 2);
        v67 = WORD4(v85);
        if ( WORD4(v85) == 0xFFFF )
        {
          v67 = v9->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
        }
        v68 = KeGetCurrentThread();
        --v68->KernelApcDisable;
        v69 = EtwpAcquireLoggerContextByLoggerId(v9, v67, 1);
        v24 = (__int64)v69;
        if ( v69 )
        {
          v17 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v69);
          if ( v17 >= 0 )
          {
            updated = EtwpUpdateLastBranchTracingConfiguration(v24, (unsigned __int32)Src[0]);
            goto LABEL_177;
          }
          goto LABEL_178;
        }
        goto LABEL_31;
      }
      return (unsigned int)EtwpSetSoftRestartInformation((__int64)Address, v4);
    }
    else
    {
      if ( v6 == 24 )
      {
        goto LABEL_9;
      }
      if ( v6 != 25 )
      {
        if ( v6 == 26 )
        {
          goto LABEL_15;
        }
        if ( v6 != 27 )
        {
          return (unsigned int)-1073741822;
        }
        if ( v4 < 0x14 )
        {
          return 3221225476LL;
        }
        v72 = v4 - 20;
        if ( (v72 & 3) != 0 )
        {
          return 3221225485LL;
        }
        if ( !SeSinglePrivilegeCheck(SeSystemProfilePrivilege, 1) )
        {
          return 3221225569LL;
        }
        v73 = v72 >> 2;
        v74 = Address + 20;
        v81 = *((_DWORD *)Address + 4);
        v75 = (unsigned __int16)*((_QWORD *)Address + 1);
        if ( v75 == 0xFFFF )
        {
          v75 = v9->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
        }
        v76 = KeGetCurrentThread();
        --v76->KernelApcDisable;
        v77 = EtwpAcquireLoggerContextByLoggerId(v9, v75, 1);
        v24 = (__int64)v77;
        if ( v77 )
        {
          v17 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v77);
          if ( v17 >= 0 )
          {
            updated = EtwpUpdateContextRegisterTraceEvents(v24, v81, (__int64)v74, v73);
            goto LABEL_177;
          }
          goto LABEL_178;
        }
        goto LABEL_31;
      }
      return (unsigned int)EtwpSetCoverageSamplerInformation(Address, v4, v8);
    }
  }
  if ( v6 == 17 )
  {
LABEL_108:
    if ( v4 < 0x10 )
    {
      return 3221225476LL;
    }
    v51 = v4 - 16;
    if ( (v51 & 3) != 0 )
    {
      return 3221225485LL;
    }
    v52 = v51 >> 2;
    if ( (unsigned __int16)v52 > v7 )
    {
      return 3221225485LL;
    }
    if ( PsIsCurrentThreadInServerSilo() )
    {
      return 3221225506LL;
    }
    v53 = *((_QWORD *)Address + 1);
    memmove(&v90, Address + 16, 4LL * (unsigned __int16)v52);
    v54 = (unsigned __int16)v53;
    if ( (unsigned __int16)v53 == 0xFFFF )
    {
      v54 = v9->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
    }
    v55 = KeGetCurrentThread();
    --v55->KernelApcDisable;
    v56 = EtwpAcquireLoggerContextByLoggerId(v9, v54, 1);
    v24 = (__int64)v56;
    if ( !v56 )
    {
      goto LABEL_31;
    }
    v39 = v56;
    if ( (v56[3] & 0x2000000) != 0 )
    {
      v17 = EtwpCheckSystemTraceAccess((__int64)v56, 0x80u);
      if ( v17 >= 0 )
      {
        v57 = EtwpPoolTagFilter;
        if ( v80 != 10 )
        {
          v57 = (unsigned __int16 *)&EtwpObjectTypeFilter;
        }
        EtwpUpdateTagFilter(&v90, v52, (__int64)&v57[10 * *(unsigned __int8 *)(v24 + 818)]);
      }
      goto LABEL_178;
    }
LABEL_84:
    EtwpReleaseLoggerContext(v39, 1);
    v17 = -1073741811;
    goto LABEL_23;
  }
  if ( v6 <= 10 )
  {
    if ( v6 != 10 )
    {
      if ( v6 != 1 )
      {
        switch ( v6 )
        {
          case 3:
            if ( v4 != 8 )
            {
              return 3221225476LL;
            }
            if ( PsIsCurrentThreadInServerSilo() )
            {
              return 3221225506LL;
            }
            v34 = *((_DWORD *)Address + 1);
            KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
            v17 = NtSetIntervalProfile(v34, ProfileTime);
            if ( v17 >= 0 )
            {
              EtwpProfileInterval = v34;
            }
            break;
          case 5:
            if ( ((v4 - 16) & 0xFFFFFFFB) != 0 )
            {
              return 3221225476LL;
            }
            result = EtwpCheckGuidAccess(&SystemTraceControlGuid.Data1, 0x80u, 0LL);
            v17 = result;
            if ( (int)result < 0 )
            {
              return result;
            }
            if ( PsIsCurrentThreadInServerSilo() )
            {
              return 3221225506LL;
            }
            v30 = *((_DWORD *)Address + 1);
            if ( !v30 )
            {
              return 3221225485LL;
            }
            v31 = *((_DWORD *)Address + 2);
            if ( v31 < 0x3E8 )
            {
              return 3221225485LL;
            }
            v32 = *((_DWORD *)Address + 3);
            if ( !v32 )
            {
              return 3221225485LL;
            }
            v33 = EtwpSpinLockHoldThreshold;
            if ( v4 == 20 )
            {
              v33 = *((_DWORD *)Address + 4);
              if ( (unsigned int)(v33 - 1) <= 0xF423E )
              {
                return 3221225485LL;
              }
            }
            KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
            EtwpSpinLockHoldThreshold = v33;
            EtwpSpinLockSpinThreshold = v30;
            EtwpSpinLockAcquireSampleRate = v31;
            EtwpSpinLockContentionSampleRate = v32;
            break;
          case 6:
            goto LABEL_9;
          case 7:
            if ( v4 != 16 )
            {
              return 3221225476LL;
            }
            result = EtwpCheckGuidAccess(&SystemTraceControlGuid.Data1, 0x80u, 0LL);
            v17 = result;
            if ( (int)result < 0 )
            {
              return result;
            }
            if ( PsIsCurrentThreadInServerSilo() )
            {
              return 3221225506LL;
            }
            v28 = *((_DWORD *)Address + 1);
            v29 = *((_DWORD *)Address + 2);
            v84 = *((_DWORD *)Address + 3);
            KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
            EtwpExecutiveResourceReleaseSampleRate = v28;
            EtwpExecutiveResourceContentionSampleRate = v29;
            EtwpExecutiveResourceTimeout = v84;
            break;
          default:
            return (unsigned int)-1073741822;
        }
        KeReleaseMutex(&EtwpGroupMaskMutex, 0);
        return (unsigned int)v17;
      }
      if ( v4 != 48 )
      {
        return 3221225476LL;
      }
      v35 = *((_QWORD *)Address + 1);
      v85 = *((_OWORD *)Address + 1);
      *(_OWORD *)Src = *((_OWORD *)Address + 2);
      v36 = (unsigned __int16)v35;
      if ( (unsigned __int16)v35 == 0xFFFF )
      {
        v36 = v9->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
      }
      v37 = KeGetCurrentThread();
      --v37->KernelApcDisable;
      v38 = EtwpAcquireLoggerContextByLoggerId(v9, v36, 1);
      v24 = (__int64)v38;
      if ( v38 )
      {
        v39 = v38;
        if ( (v38[3] & 0x2000000) != 0 )
        {
          v17 = EtwpCheckSystemTraceAccess((__int64)v38, 0x80u);
          if ( v17 >= 0 )
          {
            updated = EtwpUpdateGroupMasks(v24, &v85);
            goto LABEL_177;
          }
LABEL_178:
          EtwpReleaseLoggerContext((unsigned int *)v24, 1);
          goto LABEL_23;
        }
        goto LABEL_84;
      }
LABEL_31:
      v17 = -1073741162;
LABEL_23:
      KeLeaveCriticalRegion();
      return (unsigned int)v17;
    }
    goto LABEL_108;
  }
  if ( v6 == 11 )
  {
    v78 = 0;
    if ( v4 < 0x10 )
    {
      return 3221225476LL;
    }
    v45 = v4 - 16;
    if ( (v45 & 3) != 0 )
    {
      return 3221225485LL;
    }
    v46 = v45 >> 2;
    if ( v46 > 1 )
    {
      return 3221225485LL;
    }
    v47 = *((_QWORD *)Address + 1);
    if ( v46 )
    {
      if ( *((_DWORD *)Address + 4) != 1316 )
      {
        return 3221225485LL;
      }
      v78 = 1;
    }
    if ( !SeSinglePrivilegeCheck(SeSystemProfilePrivilege, PreviousMode) )
    {
      return 3221225569LL;
    }
    if ( PsIsCurrentThreadInServerSilo() )
    {
      return 3221225506LL;
    }
    v48 = (unsigned __int16)v47;
    if ( (unsigned __int16)v47 == 0xFFFF )
    {
      v48 = v9->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
    }
    v49 = KeGetCurrentThread();
    --v49->KernelApcDisable;
    v50 = EtwpAcquireLoggerContextByLoggerId((struct _ETW_SILODRIVERSTATE *)EtwpHostSiloState, v48, 1);
    v24 = (__int64)v50;
    if ( v50 )
    {
      v17 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v50);
      if ( v17 >= 0 )
      {
        if ( v78 )
        {
          _InterlockedOr((volatile signed __int32 *)(v24 + 816), 0x400u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)(v24 + 816), 0xFFFFFBFF);
        }
      }
      goto LABEL_178;
    }
    goto LABEL_31;
  }
  if ( v6 != 12 )
  {
    if ( v6 == 14 || v6 == 15 )
    {
LABEL_9:
      if ( v4 < 0x10 )
      {
        return 3221225476LL;
      }
      v18 = v4 - 16;
      if ( (v18 & 3) == 0 )
      {
        if ( PsIsCurrentThreadInServerSilo() && (unsigned int)(v6 - 14) <= 1 )
        {
          return 3221225506LL;
        }
        v19 = v18 >> 2;
        v20 = Address + 16;
        v21 = (unsigned __int16)*((_QWORD *)Address + 1);
        if ( v21 == 0xFFFF )
        {
          v21 = v9->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
        }
        v22 = KeGetCurrentThread();
        --v22->KernelApcDisable;
        v23 = EtwpAcquireLoggerContextByLoggerId(v9, v21, 1);
        v24 = (__int64)v23;
        if ( !v23 )
        {
          goto LABEL_31;
        }
        v17 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v23);
        if ( v17 >= 0 )
        {
          switch ( v80 )
          {
            case 6:
              updated = EtwpUpdateStackTracing((RTL_BITMAP *)v24, (__int64)v20, v19);
LABEL_177:
              v17 = updated;
              goto LABEL_178;
            case 15:
              updated = EtwpUpdatePmcCounters(v24, (__int64)v20, v19);
              goto LABEL_177;
            case 14:
              updated = EtwpUpdatePmcEvents(v24, (__int64)v20, v19);
              goto LABEL_177;
            case 20:
              EtwpUpdateLastBranchTracingEvents(v24, (__int64)v20, v19);
              break;
            case 24:
              updated = EtwpUpdateProcessorTraceEvents(v24, (__int64)v20, v19);
              goto LABEL_177;
          }
        }
        goto LABEL_178;
      }
      return 3221225485LL;
    }
    if ( v6 != 16 )
    {
      return (unsigned int)-1073741822;
    }
LABEL_15:
    if ( v4 != 32 )
    {
      return 3221225476LL;
    }
    v11 = *((_QWORD *)Address + 1);
    v83 = *((_DWORD *)Address + 5);
    v82 = *((_DWORD *)Address + 6);
    if ( !Address[16] )
    {
      return 3221225659LL;
    }
    v12 = (unsigned __int16)v11;
    if ( (unsigned __int16)v11 == 0xFFFF )
    {
      v12 = v9->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
    }
    v13 = v6 == 26;
    v14 = KeGetCurrentThread();
    --v14->KernelApcDisable;
    v15 = EtwpAcquireLoggerContextByLoggerId(v9, v12, 1);
    v16 = v15;
    if ( v15 )
    {
      v17 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v15);
      if ( v17 >= 0 )
      {
        v17 = EtwpEnableStackCaching((unsigned __int64)v16, v83, v82, v13);
      }
      KeReleaseMutex((PRKMUTEX)(v16 + 158), 0);
      ExReleaseRundownProtectionCacheAwareEx(
        *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v16 + 170) + 704LL) + 8LL * *v16),
        1u);
      goto LABEL_23;
    }
    goto LABEL_31;
  }
  if ( v4 < 0x10 )
  {
    return 3221225476LL;
  }
  result = EtwpCheckGuidAccess(&SystemTraceControlGuid.Data1, 0x80u, 0LL);
  if ( (int)result >= 0 )
  {
    if ( SeSinglePrivilegeCheck(SeSystemProfilePrivilege, PreviousMode) )
    {
      if ( !PsIsCurrentThreadInServerSilo() )
      {
        v40 = (v4 - 16) >> 2;
        if ( v40 > EtwpMaxProfilingSources )
        {
          return 3221225485LL;
        }
        v41 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * v40, 'XwtE');
        v42 = v41;
        if ( v41 )
        {
          memmove(v41, Address + 16, 4LL * v40);
          v17 = EtwpSetPmcProfileSource(v42, v40);
          v43 = 0;
          v44 = v42;
LABEL_145:
          ExFreePoolWithTag(v44, v43);
          return (unsigned int)v17;
        }
        return 3221225495LL;
      }
      return 3221225506LL;
    }
    return 3221225569LL;
  }
  return result;
}
