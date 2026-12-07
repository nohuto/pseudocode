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
  __int64 v9; // r15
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
  char *v20; // r12
  unsigned int v21; // edx
  struct _KTHREAD *v22; // rax
  unsigned int *v23; // rax
  __int64 v24; // rdi
  unsigned int v26; // edx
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
  int CpuVendor; // eax
  unsigned int v66; // edx
  struct _KTHREAD *v67; // rax
  unsigned int *v68; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v70; // rax
  unsigned int v71; // r14d
  unsigned int v72; // r14d
  char *v73; // r12
  unsigned int v74; // edx
  struct _KTHREAD *v75; // rax
  unsigned int *v76; // rax
  char v77; // [rsp+30h] [rbp-1C8h]
  unsigned __int8 v78; // [rsp+31h] [rbp-1C7h]
  int v79; // [rsp+44h] [rbp-1B4h]
  int v80; // [rsp+4Ch] [rbp-1ACh]
  unsigned int v81; // [rsp+50h] [rbp-1A8h]
  unsigned int v82; // [rsp+54h] [rbp-1A4h]
  int v83; // [rsp+60h] [rbp-198h]
  __int128 v84; // [rsp+78h] [rbp-180h] BYREF
  wchar_t *Src[2]; // [rsp+88h] [rbp-170h]
  _DWORD v86[2]; // [rsp+A0h] [rbp-158h] BYREF
  _DWORD v87[2]; // [rsp+A8h] [rbp-150h] BYREF
  char v88[256]; // [rsp+B0h] [rbp-148h] BYREF
  __int64 v89; // [rsp+1B0h] [rbp-48h] BYREF
  int v90; // [rsp+1B8h] [rbp-40h]

  v4 = Length;
  if ( (unsigned int)Length < 4 )
  {
    return 3221225485LL;
  }
  v6 = *(_DWORD *)Address;
  v79 = *(_DWORD *)Address;
  v9 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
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
        v84 = *(_OWORD *)Address;
        Src[0] = *((wchar_t **)Address + 2);
        v26 = WORD4(v84);
        if ( WORD4(v84) == 0xFFFF )
        {
          v26 = *(unsigned __int8 *)(v9 + 4504);
        }
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v70 = EtwpAcquireLoggerContextByLoggerId(v9, v26, 1);
        v24 = (__int64)v70;
        if ( v70 )
        {
          v17 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v70);
          if ( v17 >= 0 )
          {
            updated = EtwpUpdateProcessorTraceConfiguration(v24, (__int64)&v84);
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
            v89 = *((_QWORD *)Address + 2);
            v90 = *((_DWORD *)Address + 6);
            *((_DWORD *)v64 + 2) = *((_DWORD *)Address + 7);
            v78 = Address[32];
            CpuVendor = KiGetCpuVendor();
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
            EtwpGetMicroarchitecturalPmcAffinity((__int64)&v89, v64 + 8);
            v17 = guard_dispatch_icall_no_overrides(20LL);
            if ( v78 )
            {
              v17 = EtwpAddMicroarchitecturalPmcToRegistry((unsigned __int8 *)v64, (__int64)&v89);
            }
            v44 = v64;
          }
          else
          {
            v84 = 0LL;
            Src[0] = 0LL;
            v86[1] = 0;
            memset_0(v86, 0, 0x10CuLL);
            if ( PreviousMode && !EtwpUserInAdminOrLogUsersGroup() )
            {
              return 3221225506LL;
            }
            if ( v4 != 20 )
            {
              return 3221225476LL;
            }
            v89 = *((_QWORD *)Address + 1);
            v90 = *((_DWORD *)Address + 4);
            LODWORD(v84) = *((_DWORD *)Address + 1);
            v17 = guard_dispatch_icall_no_overrides(1LL);
            if ( v17 < 0 )
            {
              return (unsigned int)v17;
            }
            v86[0] = v84;
            v87[0] = 2097153;
            v87[1] = 0;
            memset_0(v88, 0, sizeof(v88));
            EtwpGetMicroarchitecturalPmcAffinity((__int64)&v89, (unsigned __int16 *)v87);
            v58 = wcsnlen(Src[0], 0xFFuLL);
            v59 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (v58 + 1), 'PwtE');
            v60 = v59;
            if ( !v59 )
            {
              return 3221225495LL;
            }
            wcsncpy_s(v59, v58 + 1, Src[0], v58);
            v17 = guard_dispatch_icall_no_overrides(21LL);
            EtwpRemoveMicroarchitecturalPmcFromRegistry(v60, v58, (__int64)&v89);
            v44 = v60;
          }
          v43 = 1350005829;
          goto LABEL_145;
        }
        if ( v4 < 0x18 )
        {
          return 3221225476LL;
        }
        v84 = *(_OWORD *)Address;
        Src[0] = *((wchar_t **)Address + 2);
        v66 = WORD4(v84);
        if ( WORD4(v84) == 0xFFFF )
        {
          v66 = *(unsigned __int8 *)(v9 + 4504);
        }
        v67 = KeGetCurrentThread();
        --v67->KernelApcDisable;
        v68 = EtwpAcquireLoggerContextByLoggerId(v9, v66, 1);
        v24 = (__int64)v68;
        if ( v68 )
        {
          v17 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v68);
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
        v71 = v4 - 20;
        if ( (v71 & 3) != 0 )
        {
          return 3221225485LL;
        }
        if ( !SeSinglePrivilegeCheck(SeSystemProfilePrivilege, 1) )
        {
          return 3221225569LL;
        }
        v72 = v71 >> 2;
        v73 = (char *)(Address + 20);
        v80 = *((_DWORD *)Address + 4);
        v74 = (unsigned __int16)*((_QWORD *)Address + 1);
        if ( v74 == 0xFFFF )
        {
          v74 = *(unsigned __int8 *)(v9 + 4504);
        }
        v75 = KeGetCurrentThread();
        --v75->KernelApcDisable;
        v76 = EtwpAcquireLoggerContextByLoggerId(v9, v74, 1);
        v24 = (__int64)v76;
        if ( v76 )
        {
          v17 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v76);
          if ( v17 >= 0 )
          {
            updated = EtwpUpdateContextRegisterTraceEvents(v24, v80, (__int64)v73, v72);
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
    memmove(&v89, Address + 16, 4LL * (unsigned __int16)v52);
    v54 = (unsigned __int16)v53;
    if ( (unsigned __int16)v53 == 0xFFFF )
    {
      v54 = *(unsigned __int8 *)(v9 + 4504);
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
        if ( v79 != 10 )
        {
          v57 = (unsigned __int16 *)&EtwpObjectTypeFilter;
        }
        EtwpUpdateTagFilter(&v89, v52, (__int64)&v57[10 * *(unsigned __int8 *)(v24 + 818)]);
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
            result = EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, 0x80u, 0LL);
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
            result = EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, 0x80u, 0LL);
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
            v83 = *((_DWORD *)Address + 3);
            KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
            EtwpExecutiveResourceReleaseSampleRate = v28;
            EtwpExecutiveResourceContentionSampleRate = v29;
            EtwpExecutiveResourceTimeout = v83;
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
      v84 = *((_OWORD *)Address + 1);
      *(_OWORD *)Src = *((_OWORD *)Address + 2);
      v36 = (unsigned __int16)v35;
      if ( (unsigned __int16)v35 == 0xFFFF )
      {
        v36 = *(unsigned __int8 *)(v9 + 4504);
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
            updated = EtwpUpdateGroupMasks(v24, &v84);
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
    v77 = 0;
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
      v77 = 1;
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
      v48 = *(unsigned __int8 *)(v9 + 4504);
    }
    v49 = KeGetCurrentThread();
    --v49->KernelApcDisable;
    v50 = EtwpAcquireLoggerContextByLoggerId(EtwpHostSiloState, v48, 1);
    v24 = (__int64)v50;
    if ( v50 )
    {
      v17 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v50);
      if ( v17 >= 0 )
      {
        if ( v77 )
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
        v20 = (char *)(Address + 16);
        v21 = (unsigned __int16)*((_QWORD *)Address + 1);
        if ( v21 == 0xFFFF )
        {
          v21 = *(unsigned __int8 *)(v9 + 4504);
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
          switch ( v79 )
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
    v82 = *((_DWORD *)Address + 5);
    v81 = *((_DWORD *)Address + 6);
    if ( !Address[16] )
    {
      return 3221225659LL;
    }
    v12 = (unsigned __int16)v11;
    if ( (unsigned __int16)v11 == 0xFFFF )
    {
      v12 = *(unsigned __int8 *)(v9 + 4504);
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
        v17 = EtwpEnableStackCaching((unsigned __int64)v16, v82, v81, v13);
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
  result = EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, 0x80u, 0LL);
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
