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
  unsigned __int16 v6; // dx
  KPROCESSOR_MODE v7; // r8
  __int64 v8; // r15
  __int64 result; // rax
  void *v10; // rcx
  unsigned int v11; // edx
  char v12; // r14
  struct _KTHREAD *v13; // rax
  unsigned int *v14; // rax
  unsigned int *v15; // rdi
  int v16; // ebx
  unsigned int v17; // r14d
  unsigned int v18; // r14d
  char *v19; // r12
  unsigned int v20; // edx
  struct _KTHREAD *v21; // rax
  unsigned int *v22; // rax
  __int64 v23; // rdi
  unsigned int v25; // edx
  int updated; // eax
  int v27; // r15d
  unsigned int v28; // r12d
  int v29; // r13d
  int v30; // esi
  ULONG v31; // edi
  unsigned int v32; // edx
  struct _KTHREAD *v33; // rax
  unsigned int *v34; // rax
  unsigned int *v35; // rcx
  unsigned int v36; // r14d
  wchar_t *v37; // rax
  wchar_t *v38; // rsi
  ULONG v39; // edx
  wchar_t *v40; // rcx
  unsigned int v41; // r14d
  unsigned int v42; // r14d
  void *v43; // rbx
  unsigned int v44; // edx
  struct _KTHREAD *v45; // rax
  unsigned int *v46; // rax
  unsigned int v47; // r14d
  unsigned int v48; // r14d
  unsigned int v49; // edx
  struct _KTHREAD *v50; // rax
  unsigned int *v51; // rax
  unsigned __int16 *v52; // r8
  unsigned int v53; // esi
  wchar_t *v54; // rax
  wchar_t *v55; // rdi
  unsigned __int8 v56; // al
  unsigned int v57; // r13d
  unsigned int v58; // ebx
  wchar_t *Pool2; // rax
  wchar_t *v60; // r14
  int CpuVendor; // eax
  unsigned int v62; // edx
  struct _KTHREAD *v63; // rax
  unsigned int *v64; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v66; // rax
  unsigned int v67; // r14d
  unsigned int v68; // r14d
  char *v69; // r12
  unsigned int v70; // edx
  struct _KTHREAD *v71; // rax
  unsigned int *v72; // rax
  char v73; // [rsp+30h] [rbp-1C8h]
  unsigned __int8 v74; // [rsp+31h] [rbp-1C7h]
  PVOID P; // [rsp+38h] [rbp-1C0h] BYREF
  unsigned __int8 v76; // [rsp+40h] [rbp-1B8h]
  int v78; // [rsp+44h] [rbp-1B4h]
  int v79; // [rsp+48h] [rbp-1B0h]
  int v80; // [rsp+4Ch] [rbp-1ACh]
  unsigned int v81; // [rsp+50h] [rbp-1A8h]
  unsigned int v82; // [rsp+54h] [rbp-1A4h]
  int v83; // [rsp+58h] [rbp-1A0h]
  int v84; // [rsp+5Ch] [rbp-19Ch]
  int v85; // [rsp+60h] [rbp-198h]
  int v86; // [rsp+64h] [rbp-194h]
  unsigned int v87; // [rsp+68h] [rbp-190h]
  int v88; // [rsp+6Ch] [rbp-18Ch]
  ULONG v89; // [rsp+70h] [rbp-188h]
  __int128 v90; // [rsp+78h] [rbp-180h] BYREF
  wchar_t *Src[2]; // [rsp+88h] [rbp-170h]
  _DWORD v92[2]; // [rsp+A0h] [rbp-158h] BYREF
  _DWORD v93[2]; // [rsp+A8h] [rbp-150h] BYREF
  char v94[256]; // [rsp+B0h] [rbp-148h] BYREF
  __int64 v95; // [rsp+1B0h] [rbp-48h] BYREF
  int v96; // [rsp+1B8h] [rbp-40h]

  v4 = Length;
  if ( (unsigned int)Length < 4 )
  {
    return 3221225485LL;
  }
  v78 = *(_DWORD *)Address;
  v8 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  if ( v78 > 17 )
  {
    if ( v78 <= 23 )
    {
      if ( v78 == 23 )
      {
        if ( v4 < 0x18 )
        {
          return 3221225476LL;
        }
        v90 = *(_OWORD *)Address;
        Src[0] = *((wchar_t **)Address + 2);
        v25 = WORD4(v90);
        if ( WORD4(v90) == 0xFFFF )
        {
          v25 = *(unsigned __int8 *)(v8 + 4504);
        }
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v66 = EtwpAcquireLoggerContextByLoggerId(v8, v25, 1);
        v23 = (__int64)v66;
        if ( v66 )
        {
          v16 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v66);
          if ( v16 >= 0 )
          {
            updated = EtwpUpdateProcessorTraceConfiguration(v23, (__int64)&v90);
            goto LABEL_177;
          }
          goto LABEL_178;
        }
        goto LABEL_31;
      }
      if ( v78 != 18 )
      {
        if ( v78 != 19 )
        {
          if ( v78 == 20 )
          {
            goto LABEL_9;
          }
          if ( v78 == 21 )
          {
            if ( PreviousMode && !EtwpUserInAdminOrLogUsersGroup() )
            {
              return 3221225506LL;
            }
            if ( v4 - 36 > 0x1FC )
            {
              return 3221225476LL;
            }
            v56 = Address[4];
            if ( v56 < 2u || v56 > 3u )
            {
              return 3221225561LL;
            }
            v57 = v4 - 34 + 280;
            v58 = (v4 - 34) >> 1;
            Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v57, 'PwtE');
            v60 = Pool2;
            P = Pool2;
            if ( !Pool2 )
            {
              return 3221225495LL;
            }
            wcsncpy_s(Pool2 + 140, v58, (const wchar_t *)Address + 17, v58);
            v95 = *((_QWORD *)Address + 2);
            v96 = *((_DWORD *)Address + 6);
            *((_DWORD *)v60 + 2) = *((_DWORD *)Address + 7);
            v74 = Address[32];
            v76 = v74;
            CpuVendor = KiGetCpuVendor();
            if ( CpuVendor == 2 )
            {
              *(_BYTE *)v60 = Address[8];
              *((_BYTE *)v60 + 1) = Address[9];
              *((_BYTE *)v60 + 2) = Address[10];
              *((_BYTE *)v60 + 3) = Address[11];
              *((_BYTE *)v60 + 4) = Address[12];
              *((_BYTE *)v60 + 5) = Address[13];
            }
            else if ( CpuVendor == 1 )
            {
              if ( Address[4] == 2 )
              {
                *v60 = Address[8];
                *((_BYTE *)v60 + 2) = Address[9];
              }
              else
              {
                *v60 = *((_WORD *)Address + 4);
                *((_BYTE *)v60 + 2) = Address[10];
                *((_BYTE *)v60 + 3) = Address[11];
                *((_BYTE *)v60 + 4) = Address[12];
                *((_BYTE *)v60 + 5) = Address[13];
                *((_BYTE *)v60 + 6) = Address[14];
                *((_BYTE *)v60 + 7) = Address[15];
              }
            }
            *((_DWORD *)v60 + 4) = 2097153;
            *((_DWORD *)v60 + 5) = 0;
            memset_0(v60 + 12, 0, 0x100uLL);
            EtwpGetMicroarchitecturalPmcAffinity((__int64)&v95, v60 + 8);
            v16 = guard_dispatch_icall_no_overrides(20LL, v57, v60);
            if ( v74 )
            {
              v16 = EtwpAddMicroarchitecturalPmcToRegistry((unsigned __int8 *)v60, (__int64)&v95);
            }
            v40 = v60;
          }
          else
          {
            v90 = 0LL;
            Src[0] = 0LL;
            v92[1] = 0;
            memset_0(v92, 0, 0x10CuLL);
            LODWORD(P) = 0;
            if ( PreviousMode && !EtwpUserInAdminOrLogUsersGroup() )
            {
              return 3221225506LL;
            }
            if ( v4 != 20 )
            {
              return 3221225476LL;
            }
            v95 = *((_QWORD *)Address + 1);
            v96 = *((_DWORD *)Address + 4);
            LODWORD(v90) = *((_DWORD *)Address + 1);
            v16 = guard_dispatch_icall_no_overrides(1LL, 24LL, &v90, &P);
            if ( v16 < 0 )
            {
              return (unsigned int)v16;
            }
            v92[0] = v90;
            v93[0] = 2097153;
            v93[1] = 0;
            memset_0(v94, 0, sizeof(v94));
            EtwpGetMicroarchitecturalPmcAffinity((__int64)&v95, (unsigned __int16 *)v93);
            v53 = wcsnlen(Src[0], 0xFFuLL);
            v54 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (v53 + 1), 'PwtE');
            v55 = v54;
            if ( !v54 )
            {
              return 3221225495LL;
            }
            wcsncpy_s(v54, v53 + 1, Src[0], v53);
            v16 = guard_dispatch_icall_no_overrides(21LL, 272LL, v92);
            EtwpRemoveMicroarchitecturalPmcFromRegistry(v55, v53, (__int64)&v95);
            v40 = v55;
          }
          v39 = 1350005829;
          goto LABEL_145;
        }
        if ( v4 < 0x18 )
        {
          return 3221225476LL;
        }
        v90 = *(_OWORD *)Address;
        Src[0] = *((wchar_t **)Address + 2);
        v62 = WORD4(v90);
        if ( WORD4(v90) == 0xFFFF )
        {
          v62 = *(unsigned __int8 *)(v8 + 4504);
        }
        v63 = KeGetCurrentThread();
        --v63->KernelApcDisable;
        v64 = EtwpAcquireLoggerContextByLoggerId(v8, v62, 1);
        v23 = (__int64)v64;
        if ( v64 )
        {
          v16 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v64);
          if ( v16 >= 0 )
          {
            updated = EtwpUpdateLastBranchTracingConfiguration(v23, (unsigned __int32)Src[0]);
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
      if ( v78 == 24 )
      {
        goto LABEL_9;
      }
      if ( v78 != 25 )
      {
        if ( v78 == 26 )
        {
          goto LABEL_15;
        }
        if ( v78 != 27 )
        {
          return (unsigned int)-1073741822;
        }
        if ( v4 < 0x14 )
        {
          return 3221225476LL;
        }
        v67 = v4 - 20;
        if ( (v67 & 3) != 0 )
        {
          return 3221225485LL;
        }
        if ( !SeSinglePrivilegeCheck(SeSystemProfilePrivilege, 1) )
        {
          return 3221225569LL;
        }
        v68 = v67 >> 2;
        v69 = (char *)(Address + 20);
        v80 = *((_DWORD *)Address + 4);
        P = (PVOID)*((_QWORD *)Address + 1);
        v70 = (unsigned __int16)P;
        if ( (unsigned __int16)P == 0xFFFF )
        {
          v70 = *(unsigned __int8 *)(v8 + 4504);
        }
        v71 = KeGetCurrentThread();
        --v71->KernelApcDisable;
        v72 = EtwpAcquireLoggerContextByLoggerId(v8, v70, 1);
        v23 = (__int64)v72;
        if ( v72 )
        {
          v16 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v72);
          if ( v16 >= 0 )
          {
            updated = EtwpUpdateContextRegisterTraceEvents(v23, v80, (__int64)v69, v68);
            goto LABEL_177;
          }
          goto LABEL_178;
        }
        goto LABEL_31;
      }
      return (unsigned int)EtwpSetCoverageSamplerInformation(Address, v4, v7);
    }
  }
  if ( v78 == 17 )
  {
LABEL_108:
    if ( v4 < 0x10 )
    {
      return 3221225476LL;
    }
    v47 = v4 - 16;
    if ( (v47 & 3) != 0 )
    {
      return 3221225485LL;
    }
    v48 = v47 >> 2;
    if ( (unsigned __int16)v48 > v6 )
    {
      return 3221225485LL;
    }
    if ( PsIsCurrentThreadInServerSilo() )
    {
      return 3221225506LL;
    }
    P = (PVOID)*((_QWORD *)Address + 1);
    memmove(&v95, Address + 16, 4LL * (unsigned __int16)v48);
    v49 = (unsigned __int16)P;
    if ( (unsigned __int16)P == 0xFFFF )
    {
      v49 = *(unsigned __int8 *)(v8 + 4504);
    }
    v50 = KeGetCurrentThread();
    --v50->KernelApcDisable;
    v51 = EtwpAcquireLoggerContextByLoggerId(v8, v49, 1);
    v23 = (__int64)v51;
    if ( !v51 )
    {
      goto LABEL_31;
    }
    v35 = v51;
    if ( (v51[3] & 0x2000000) != 0 )
    {
      v16 = EtwpCheckSystemTraceAccess((__int64)v51, 0x80u);
      if ( v16 >= 0 )
      {
        v52 = EtwpPoolTagFilter;
        if ( v78 != 10 )
        {
          v52 = (unsigned __int16 *)&EtwpObjectTypeFilter;
        }
        EtwpUpdateTagFilter(&v95, v48, (__int64)&v52[10 * *(unsigned __int8 *)(v23 + 818)]);
      }
      goto LABEL_178;
    }
LABEL_84:
    EtwpReleaseLoggerContext(v35, 1);
    v16 = -1073741811;
    goto LABEL_23;
  }
  if ( v78 <= 10 )
  {
    if ( v78 != 10 )
    {
      if ( v78 != 1 )
      {
        switch ( v78 )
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
            v31 = *((_DWORD *)Address + 1);
            v89 = v31;
            KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
            v16 = NtSetIntervalProfile(v31, ProfileTime);
            if ( v16 >= 0 )
            {
              EtwpProfileInterval = v31;
            }
            break;
          case 5:
            if ( ((v4 - 16) & 0xFFFFFFFB) != 0 )
            {
              return 3221225476LL;
            }
            result = EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, 0x80u, 0LL);
            v16 = result;
            if ( (int)result < 0 )
            {
              return result;
            }
            if ( PsIsCurrentThreadInServerSilo() )
            {
              return 3221225506LL;
            }
            v27 = *((_DWORD *)Address + 1);
            v86 = v27;
            if ( !v27 )
            {
              return 3221225485LL;
            }
            v28 = *((_DWORD *)Address + 2);
            v87 = v28;
            if ( v28 < 0x3E8 )
            {
              return 3221225485LL;
            }
            v29 = *((_DWORD *)Address + 3);
            v88 = v29;
            if ( !v29 )
            {
              return 3221225485LL;
            }
            v30 = EtwpSpinLockHoldThreshold;
            v79 = EtwpSpinLockHoldThreshold;
            if ( v4 == 20 )
            {
              v30 = *((_DWORD *)Address + 4);
              v79 = v30;
              if ( (unsigned int)(v30 - 1) <= 0xF423E )
              {
                return 3221225485LL;
              }
            }
            KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
            EtwpSpinLockHoldThreshold = v30;
            EtwpSpinLockSpinThreshold = v27;
            EtwpSpinLockAcquireSampleRate = v28;
            EtwpSpinLockContentionSampleRate = v29;
            break;
          case 6:
            goto LABEL_9;
          case 7:
            if ( v4 != 16 )
            {
              return 3221225476LL;
            }
            result = EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, 0x80u, 0LL);
            v16 = result;
            if ( (int)result < 0 )
            {
              return result;
            }
            if ( PsIsCurrentThreadInServerSilo() )
            {
              return 3221225506LL;
            }
            v83 = *((_DWORD *)Address + 1);
            v84 = *((_DWORD *)Address + 2);
            v85 = *((_DWORD *)Address + 3);
            KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
            EtwpExecutiveResourceReleaseSampleRate = v83;
            EtwpExecutiveResourceContentionSampleRate = v84;
            EtwpExecutiveResourceTimeout = v85;
            break;
          default:
            return (unsigned int)-1073741822;
        }
        KeReleaseMutex(&EtwpGroupMaskMutex, 0);
        return (unsigned int)v16;
      }
      if ( v4 != 48 )
      {
        return 3221225476LL;
      }
      P = (PVOID)*((_QWORD *)Address + 1);
      v90 = *((_OWORD *)Address + 1);
      *(_OWORD *)Src = *((_OWORD *)Address + 2);
      v32 = (unsigned __int16)P;
      if ( (unsigned __int16)P == 0xFFFF )
      {
        v32 = *(unsigned __int8 *)(v8 + 4504);
      }
      v33 = KeGetCurrentThread();
      --v33->KernelApcDisable;
      v34 = EtwpAcquireLoggerContextByLoggerId(v8, v32, 1);
      v23 = (__int64)v34;
      if ( v34 )
      {
        v35 = v34;
        if ( (v34[3] & 0x2000000) != 0 )
        {
          v16 = EtwpCheckSystemTraceAccess((__int64)v34, 0x80u);
          if ( v16 >= 0 )
          {
            updated = EtwpUpdateGroupMasks(v23, &v90);
            goto LABEL_177;
          }
LABEL_178:
          EtwpReleaseLoggerContext((unsigned int *)v23, 1);
          goto LABEL_23;
        }
        goto LABEL_84;
      }
LABEL_31:
      v16 = -1073741162;
LABEL_23:
      KeLeaveCriticalRegion();
      return (unsigned int)v16;
    }
    goto LABEL_108;
  }
  if ( v78 == 11 )
  {
    v73 = 0;
    if ( v4 < 0x10 )
    {
      return 3221225476LL;
    }
    v41 = v4 - 16;
    if ( (v41 & 3) != 0 )
    {
      return 3221225485LL;
    }
    v42 = v41 >> 2;
    if ( v42 > 1 )
    {
      return 3221225485LL;
    }
    v43 = (void *)*((_QWORD *)Address + 1);
    P = v43;
    if ( v42 )
    {
      if ( *((_DWORD *)Address + 4) != 1316 )
      {
        return 3221225485LL;
      }
      v73 = 1;
    }
    if ( !SeSinglePrivilegeCheck(SeSystemProfilePrivilege, PreviousMode) )
    {
      return 3221225569LL;
    }
    if ( PsIsCurrentThreadInServerSilo() )
    {
      return 3221225506LL;
    }
    v44 = (unsigned __int16)v43;
    if ( (unsigned __int16)v43 == 0xFFFF )
    {
      v44 = *(unsigned __int8 *)(v8 + 4504);
    }
    v45 = KeGetCurrentThread();
    --v45->KernelApcDisable;
    v46 = EtwpAcquireLoggerContextByLoggerId(EtwpHostSiloState, v44, 1);
    v23 = (__int64)v46;
    if ( v46 )
    {
      v16 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v46);
      if ( v16 >= 0 )
      {
        if ( v73 )
        {
          _InterlockedOr((volatile signed __int32 *)(v23 + 816), 0x400u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)(v23 + 816), 0xFFFFFBFF);
        }
      }
      goto LABEL_178;
    }
    goto LABEL_31;
  }
  if ( v78 != 12 )
  {
    if ( v78 == 14 || v78 == 15 )
    {
LABEL_9:
      if ( v4 < 0x10 )
      {
        return 3221225476LL;
      }
      v17 = v4 - 16;
      if ( (v17 & 3) == 0 )
      {
        if ( PsIsCurrentThreadInServerSilo() && (unsigned int)(v78 - 14) <= 1 )
        {
          return 3221225506LL;
        }
        v18 = v17 >> 2;
        v19 = (char *)(Address + 16);
        P = (PVOID)*((_QWORD *)Address + 1);
        v20 = (unsigned __int16)P;
        if ( (unsigned __int16)P == 0xFFFF )
        {
          v20 = *(unsigned __int8 *)(v8 + 4504);
        }
        v21 = KeGetCurrentThread();
        --v21->KernelApcDisable;
        v22 = EtwpAcquireLoggerContextByLoggerId(v8, v20, 1);
        v23 = (__int64)v22;
        if ( !v22 )
        {
          goto LABEL_31;
        }
        v16 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v22);
        if ( v16 >= 0 )
        {
          switch ( v78 )
          {
            case 6:
              updated = EtwpUpdateStackTracing((RTL_BITMAP *)v23, (__int64)v19, v18);
LABEL_177:
              v16 = updated;
              goto LABEL_178;
            case 15:
              updated = EtwpUpdatePmcCounters(v23, (__int64)v19, v18);
              goto LABEL_177;
            case 14:
              updated = EtwpUpdatePmcEvents(v23, (__int64)v19, v18);
              goto LABEL_177;
            case 20:
              EtwpUpdateLastBranchTracingEvents(v23, (__int64)v19, v18);
              break;
            case 24:
              updated = EtwpUpdateProcessorTraceEvents(v23, (__int64)v19, v18);
              goto LABEL_177;
          }
        }
        goto LABEL_178;
      }
      return 3221225485LL;
    }
    if ( v78 != 16 )
    {
      return (unsigned int)-1073741822;
    }
LABEL_15:
    if ( v4 != 32 )
    {
      return 3221225476LL;
    }
    v10 = (void *)*((_QWORD *)Address + 1);
    P = v10;
    v82 = *((_DWORD *)Address + 5);
    v81 = *((_DWORD *)Address + 6);
    if ( !Address[16] )
    {
      return 3221225659LL;
    }
    v11 = (unsigned __int16)v10;
    if ( (unsigned __int16)v10 == 0xFFFF )
    {
      v11 = *(unsigned __int8 *)(v8 + 4504);
    }
    v12 = v78 == 26;
    v13 = KeGetCurrentThread();
    --v13->KernelApcDisable;
    v14 = EtwpAcquireLoggerContextByLoggerId(v8, v11, 1);
    v15 = v14;
    if ( v14 )
    {
      v16 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v14);
      if ( v16 >= 0 )
      {
        v16 = EtwpEnableStackCaching((unsigned __int64)v15, v82, v81, v12);
      }
      KeReleaseMutex((PRKMUTEX)(v15 + 158), 0);
      ExReleaseRundownProtectionCacheAwareEx(
        *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v15 + 170) + 704LL) + 8LL * *v15),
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
        v36 = (v4 - 16) >> 2;
        if ( v36 > EtwpMaxProfilingSources )
        {
          return 3221225485LL;
        }
        v37 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * v36, 'XwtE');
        v38 = v37;
        P = v37;
        if ( v37 )
        {
          memmove(v37, Address + 16, 4LL * v36);
          v16 = EtwpSetPmcProfileSource(v38, v36);
          v39 = 0;
          v40 = v38;
LABEL_145:
          ExFreePoolWithTag(v40, v39);
          return (unsigned int)v16;
        }
        return 3221225495LL;
      }
      return 3221225506LL;
    }
    return 3221225569LL;
  }
  return result;
}
