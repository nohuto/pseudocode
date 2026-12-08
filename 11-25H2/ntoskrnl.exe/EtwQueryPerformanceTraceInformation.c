/*
 * XREFs of EtwQueryPerformanceTraceInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCheckLoggerControlAccess
 *     EtwpCheckSystemTraceAccess
 *     EtwpDereferenceLoggerSecurityDescriptor
 *     EtwpGetPmcProfileSource
 *     EtwpGetSoftRestartInformation
 *     EtwpMapEnableFlags
 *     EtwpQueryCoverageSamplerInformation
 *     EtwpReferenceLoggerSecurityDescriptor
 *     EtwpReleaseLoggerContext
 *     EtwpUMGLEnabled
 *     ExLockUserBuffer
 *     ExUnlockUserBuffer
 *     KeLeaveCriticalRegion
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     PsGetCurrentServerSiloGlobals
 *     PsGetNextProcess
 *     PsGetProcessId
 *     PsIsCurrentThreadInServerSilo
 *     RtlFindSetBits
 *     RtlNumberOfSetBits
 *     RtlWriteULongToUser
 *     SeQuerySecurityDescriptorInfo
 */

__int64 __fastcall EtwQueryPerformanceTraceInformation(unsigned __int64 a1, unsigned int a2, char a3, unsigned int *a4)
{
  ULONG SetBits; // r15d
  unsigned int v8; // edi
  __int64 result; // rax
  int v10; // ebx
  unsigned int v11; // edx
  char v12; // r8
  unsigned int *v13; // r9
  struct _ETW_SILODRIVERSTATE *v14; // r13
  unsigned int v15; // edx
  struct _KTHREAD *v16; // rax
  unsigned int *v17; // rax
  __int64 v18; // r13
  void *v19; // rbx
  char v20; // dl
  unsigned int *p_SizeOfBitMap; // rcx
  unsigned int v22; // edx
  struct _KTHREAD *v23; // rax
  unsigned int *v24; // rax
  unsigned int *v25; // rbx
  __int64 v26; // rax
  ULONG v27; // ebx
  unsigned int LoggerId; // edx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v30; // rax
  RTL_BITMAP *v31; // rsi
  unsigned int v32; // eax
  ULONG v33; // ebx
  ULONG v34; // r14d
  _DWORD *i; // r12
  unsigned int v36; // r14d
  unsigned int v38; // edx
  struct _KTHREAD *v39; // rax
  unsigned int *v40; // rax
  __int64 v41; // rdx
  unsigned int v42; // eax
  unsigned int v43; // r13d
  unsigned int v44; // r14d
  struct _KPROCESS *j; // rcx
  __int64 *NextProcess; // rax
  struct _KPROCESS *v47; // rdi
  unsigned int ProcessId; // eax
  _DWORD *v49; // rcx
  ULONG SecurityInformation; // [rsp+30h] [rbp-58h] BYREF
  __int64 v51; // [rsp+38h] [rbp-50h] BYREF
  int v52; // [rsp+40h] [rbp-48h]
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+48h] [rbp-40h] BYREF
  void *v54; // [rsp+50h] [rbp-38h]
  ULONG Length; // [rsp+98h] [rbp+10h] BYREF
  char v56; // [rsp+A0h] [rbp+18h]

  v56 = a3;
  SetBits = 0;
  v8 = 0;
  if ( a2 < 4 )
  {
    return 3221225485LL;
  }
  v52 = *(_DWORD *)a1;
  v10 = v52;
  v14 = (struct _ETW_SILODRIVERSTATE *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  if ( v52 > 18 )
  {
    if ( v52 != 25 )
    {
      if ( v52 == 28 )
      {
        *v13 = 12;
        if ( a2 == 12 )
        {
          v49 = (_DWORD *)(a1 + 4);
          if ( v12 )
          {
            RtlWriteULongToUser(v49, EtwpLastBranchStackSize);
            v12 = v56;
          }
          else
          {
            *v49 = EtwpLastBranchStackSize;
          }
          if ( v12 )
          {
            RtlWriteULongToUser((_DWORD *)(a1 + 8), EtwpLastBranchSupportedOptions);
          }
          else
          {
            *(_DWORD *)(a1 + 8) = EtwpLastBranchSupportedOptions;
          }
          return v8;
        }
        return 3221225476LL;
      }
      return (unsigned int)-1073741822;
    }
    return (unsigned int)EtwpQueryCoverageSamplerInformation(a1, v11, v12, v13);
  }
  if ( v52 == 18 )
  {
    return (unsigned int)EtwpGetSoftRestartInformation(a1, v11, a4);
  }
  if ( v52 <= 6 )
  {
    if ( v52 == 6 )
    {
      v27 = 0;
      Length = 0;
      ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(a1 + 16);
      if ( a2 < 0x10 )
      {
        return 3221225476LL;
      }
      v54 = *(void **)(a1 + 8);
      LoggerId = (unsigned __int16)v54;
      if ( (unsigned __int16)v54 == 0xFFFF )
      {
        LoggerId = v14->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v30 = EtwpAcquireLoggerContextByLoggerId(v14, LoggerId, 1);
      v31 = (RTL_BITMAP *)v30;
      v54 = v30;
      if ( !v30 )
      {
        goto LABEL_68;
      }
      v8 = EtwpCheckLoggerControlAccess(1u, (__int64)v30);
      if ( (v8 & 0x80000000) == 0 )
      {
        if ( (v31[51].SizeOfBitMap & 0x80u) != 0 )
        {
          v27 = RtlNumberOfSetBits(v31 + 65);
          Length = v27;
        }
        v32 = 4 * v27 + 16;
        *a4 = v32;
        if ( v32 > a2 )
        {
          v8 = -1073741789;
        }
        else
        {
          v33 = 0;
          v34 = Length;
          for ( i = ObjectsSecurityDescriptor; ; i[v33++] = SetBits )
          {
            SecurityInformation = v33;
            if ( v33 >= v34 )
            {
              break;
            }
            SetBits = RtlFindSetBits(v31 + 65, 1u, SetBits + 1);
            LODWORD(v51) = SetBits;
          }
        }
      }
      p_SizeOfBitMap = &v31->SizeOfBitMap;
LABEL_41:
      v20 = 1;
      goto LABEL_42;
    }
    if ( !v52 )
    {
      *v13 = 8;
      if ( a2 != 8 )
      {
        return 3221225476LL;
      }
      *(_DWORD *)(a1 + 4) = 85;
      return v8;
    }
    if ( v52 != 1 )
    {
      switch ( v52 )
      {
        case 2:
          *v13 = 16;
          if ( a2 != 16 )
          {
            return 3221225476LL;
          }
          *(_QWORD *)(a1 + 8) = *(_QWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 104) + 4408LL);
          break;
        case 3:
          *v13 = 8;
          if ( a2 != 8 )
          {
            return 3221225476LL;
          }
          *(_DWORD *)(a1 + 4) = EtwpProfileInterval;
          break;
        case 4:
          *v13 = 24;
          if ( a2 >= 0x18 )
          {
            v54 = *(void **)(a1 + 8);
            SecurityInformation = *(_DWORD *)(a1 + 4);
            v15 = (unsigned __int16)v54;
            if ( (unsigned __int16)v54 == 0xFFFF )
            {
              v15 = v14->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
            }
            v16 = KeGetCurrentThread();
            --v16->KernelApcDisable;
            v17 = EtwpAcquireLoggerContextByLoggerId(v14, v15, 0);
            v18 = (__int64)v17;
            if ( v17 )
            {
              v19 = (void *)EtwpReferenceLoggerSecurityDescriptor((__int64)v17);
              ObjectsSecurityDescriptor = v19;
              Length = a2 - 16;
              v8 = SeQuerySecurityDescriptorInfo(
                     &SecurityInformation,
                     (PSECURITY_DESCRIPTOR)(a1 + 16),
                     &Length,
                     &ObjectsSecurityDescriptor);
              *a4 = Length + 16;
              EtwpDereferenceLoggerSecurityDescriptor(v18, (__int64)v19);
              v20 = 0;
              p_SizeOfBitMap = (unsigned int *)v18;
LABEL_42:
              EtwpReleaseLoggerContext(p_SizeOfBitMap, v20);
LABEL_43:
              KeLeaveCriticalRegion();
              return v8;
            }
LABEL_68:
            v8 = -1073741162;
            goto LABEL_43;
          }
          return 3221225476LL;
        case 5:
          *v13 = 20;
          if ( ((v11 - 16) & 0xFFFFFFFB) == 0 )
          {
            *(_DWORD *)(a1 + 4) = EtwpSpinLockSpinThreshold;
            *(_DWORD *)(a1 + 8) = EtwpSpinLockAcquireSampleRate;
            *(_DWORD *)(a1 + 12) = EtwpSpinLockContentionSampleRate;
            if ( a2 == 20 )
            {
              *(_DWORD *)(a1 + 16) = EtwpSpinLockHoldThreshold;
            }
            return v8;
          }
          return 3221225476LL;
        default:
          return (unsigned int)-1073741822;
      }
      return v8;
    }
    *v13 = 48;
    if ( a2 != 48 )
    {
      return 3221225476LL;
    }
    v54 = *(void **)(a1 + 8);
    v22 = (unsigned __int16)v54;
    if ( (unsigned __int16)v54 == 0xFFFF )
    {
      v22 = v14->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
    }
    v23 = KeGetCurrentThread();
    --v23->KernelApcDisable;
    v24 = EtwpAcquireLoggerContextByLoggerId(v14, v22, 1);
    v25 = v24;
    ObjectsSecurityDescriptor = v24;
    if ( !v24 )
    {
      goto LABEL_68;
    }
    if ( (v24[3] & 0x2000000) == 0 )
    {
      EtwpReleaseLoggerContext(v24, 1);
      KeLeaveCriticalRegion();
      return 3221225485LL;
    }
    v26 = *((unsigned __int8 *)v24 + 818);
    *(_OWORD *)(a1 + 16) = *(_OWORD *)v14->SystemLoggerSettings.EtwpGroupMasks[v26].Masks;
    *(_OWORD *)(a1 + 32) = *(_OWORD *)&v14->SystemLoggerSettings.EtwpGroupMasks[v26].Masks[4];
    EtwpMapEnableFlags(a1 + 16, 0);
LABEL_71:
    p_SizeOfBitMap = v25;
    goto LABEL_41;
  }
  switch ( v52 )
  {
    case 7:
      *v13 = 16;
      if ( a2 == 16 )
      {
        *(_DWORD *)(a1 + 4) = EtwpExecutiveResourceReleaseSampleRate;
        *(_DWORD *)(a1 + 8) = EtwpExecutiveResourceContentionSampleRate;
        *(_DWORD *)(a1 + 12) = EtwpExecutiveResourceTimeout;
        return v8;
      }
      return 3221225476LL;
    case 8:
    case 9:
      v43 = 0;
      if ( a2 < 8 )
      {
        return 3221225476LL;
      }
      if ( !PsIsCurrentThreadInServerSilo() )
      {
        v44 = (a2 - 4) >> 2;
        for ( j = 0LL; ; j = v47 )
        {
          NextProcess = PsGetNextProcess(j);
          v47 = (struct _KPROCESS *)NextProcess;
          ObjectsSecurityDescriptor = NextProcess;
          if ( !NextProcess )
          {
            break;
          }
          if ( (*((_DWORD *)NextProcess + 383) & 0x1000) == 0 && (v10 == 9 || EtwpUMGLEnabled((ULONG_PTR)NextProcess)) )
          {
            ProcessId = (unsigned int)PsGetProcessId(v47);
            if ( v43 < v44 )
            {
              *(_DWORD *)(a1 + 4LL * v43 + 4) = ProcessId;
            }
            ++v43;
          }
        }
        *a4 = 4 * v43 + 4;
        return v44 < v43 ? 0xC0000023 : 0;
      }
      return 3221225506LL;
    case 10:
      v54 = (void *)(a1 + 16);
      if ( a2 < 0x10 )
      {
        return 3221225476LL;
      }
      if ( !PsIsCurrentThreadInServerSilo() )
      {
        ObjectsSecurityDescriptor = *(PSECURITY_DESCRIPTOR *)(a1 + 8);
        v38 = (unsigned __int16)ObjectsSecurityDescriptor;
        if ( (unsigned __int16)ObjectsSecurityDescriptor == 0xFFFF )
        {
          v38 = v14->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
        }
        v39 = KeGetCurrentThread();
        --v39->KernelApcDisable;
        v40 = EtwpAcquireLoggerContextByLoggerId(v14, v38, 1);
        v25 = v40;
        ObjectsSecurityDescriptor = v40;
        if ( !v40 )
        {
          goto LABEL_68;
        }
        if ( (v40[3] & 0x2000000) == 0 )
        {
          EtwpReleaseLoggerContext(v40, 1);
          v8 = -1073741811;
          goto LABEL_43;
        }
        v8 = EtwpCheckSystemTraceAccess((__int64)v40, 1u);
        if ( (v8 & 0x80000000) == 0 )
        {
          v41 = 5LL * *((unsigned __int8 *)v25 + 818);
          v42 = 4 * EtwpPoolTagFilter[10 * *((unsigned __int8 *)v25 + 818)] + 16;
          *a4 = v42;
          if ( v42 > a2 )
          {
            v8 = -1073741789;
          }
          else
          {
            memmove(v54, &EtwpPoolTagFilter[2 * v41 + 2], 4LL * EtwpPoolTagFilter[2 * v41]);
          }
        }
        goto LABEL_71;
      }
      return 3221225506LL;
    case 12:
      return (unsigned int)EtwpGetPmcProfileSource(a1, v11, a4);
  }
  if ( v52 != 13 )
  {
    return (unsigned int)-1073741822;
  }
  ObjectsSecurityDescriptor = 0LL;
  v51 = 0LL;
  if ( a2 < 0x28 )
  {
    return 3221225476LL;
  }
  v36 = a2 - 8;
  result = ExLockUserBuffer(a1 + 8, v36, v12, IoWriteAccess, &v51, (struct _MDL **)&ObjectsSecurityDescriptor);
  if ( (int)result >= 0 )
  {
    v8 = guard_dispatch_icall_no_overrides(20LL, v36, v51, a4);
    if ( v51 )
    {
      ExUnlockUserBuffer((struct _MDL *)ObjectsSecurityDescriptor);
    }
    return v8;
  }
  return result;
}
