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
  unsigned int v37; // edx
  struct _KTHREAD *v38; // rax
  unsigned int *v39; // rax
  __int64 v40; // rdx
  unsigned int v41; // eax
  unsigned int v42; // r13d
  unsigned int v43; // r14d
  struct _KPROCESS *j; // rcx
  __int64 *NextProcess; // rax
  struct _KPROCESS *v46; // rdi
  unsigned int ProcessId; // eax
  _DWORD *v48; // rcx
  ULONG SecurityInformation; // [rsp+30h] [rbp-58h] BYREF
  __int64 v50; // [rsp+38h] [rbp-50h] BYREF
  int v51; // [rsp+40h] [rbp-48h]
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+48h] [rbp-40h] BYREF
  void *v53; // [rsp+50h] [rbp-38h]
  ULONG Length; // [rsp+98h] [rbp+10h] BYREF
  char v55; // [rsp+A0h] [rbp+18h]

  v55 = a3;
  SetBits = 0;
  v8 = 0;
  if ( a2 < 4 )
  {
    return 3221225485LL;
  }
  v51 = *(_DWORD *)a1;
  v10 = v51;
  v14 = (struct _ETW_SILODRIVERSTATE *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  if ( v51 > 18 )
  {
    if ( v51 != 25 )
    {
      if ( v51 == 28 )
      {
        *v13 = 12;
        if ( a2 == 12 )
        {
          v48 = (_DWORD *)(a1 + 4);
          if ( v12 )
          {
            RtlWriteULongToUser(v48, EtwpLastBranchStackSize);
            v12 = v55;
          }
          else
          {
            *v48 = EtwpLastBranchStackSize;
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
  if ( v51 == 18 )
  {
    return (unsigned int)EtwpGetSoftRestartInformation(a1, v11, a4);
  }
  if ( v51 <= 6 )
  {
    if ( v51 == 6 )
    {
      v27 = 0;
      Length = 0;
      ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(a1 + 16);
      if ( a2 < 0x10 )
      {
        return 3221225476LL;
      }
      v53 = *(void **)(a1 + 8);
      LoggerId = (unsigned __int16)v53;
      if ( (unsigned __int16)v53 == 0xFFFF )
      {
        LoggerId = v14->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v30 = EtwpAcquireLoggerContextByLoggerId(v14, LoggerId, 1);
      v31 = (RTL_BITMAP *)v30;
      v53 = v30;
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
            LODWORD(v50) = SetBits;
          }
        }
      }
      p_SizeOfBitMap = &v31->SizeOfBitMap;
LABEL_41:
      v20 = 1;
      goto LABEL_42;
    }
    if ( !v51 )
    {
      *v13 = 8;
      if ( a2 != 8 )
      {
        return 3221225476LL;
      }
      *(_DWORD *)(a1 + 4) = 85;
      return v8;
    }
    if ( v51 != 1 )
    {
      switch ( v51 )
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
            v53 = *(void **)(a1 + 8);
            SecurityInformation = *(_DWORD *)(a1 + 4);
            v15 = (unsigned __int16)v53;
            if ( (unsigned __int16)v53 == 0xFFFF )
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
    v53 = *(void **)(a1 + 8);
    v22 = (unsigned __int16)v53;
    if ( (unsigned __int16)v53 == 0xFFFF )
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
  switch ( v51 )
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
      v42 = 0;
      if ( a2 < 8 )
      {
        return 3221225476LL;
      }
      if ( !PsIsCurrentThreadInServerSilo() )
      {
        v43 = (a2 - 4) >> 2;
        for ( j = 0LL; ; j = v46 )
        {
          NextProcess = PsGetNextProcess(j);
          v46 = (struct _KPROCESS *)NextProcess;
          ObjectsSecurityDescriptor = NextProcess;
          if ( !NextProcess )
          {
            break;
          }
          if ( (*((_DWORD *)NextProcess + 383) & 0x1000) == 0 && (v10 == 9 || EtwpUMGLEnabled((ULONG_PTR)NextProcess)) )
          {
            ProcessId = (unsigned int)PsGetProcessId(v46);
            if ( v42 < v43 )
            {
              *(_DWORD *)(a1 + 4LL * v42 + 4) = ProcessId;
            }
            ++v42;
          }
        }
        *a4 = 4 * v42 + 4;
        return v43 < v42 ? 0xC0000023 : 0;
      }
      return 3221225506LL;
    case 10:
      v53 = (void *)(a1 + 16);
      if ( a2 < 0x10 )
      {
        return 3221225476LL;
      }
      if ( !PsIsCurrentThreadInServerSilo() )
      {
        ObjectsSecurityDescriptor = *(PSECURITY_DESCRIPTOR *)(a1 + 8);
        v37 = (unsigned __int16)ObjectsSecurityDescriptor;
        if ( (unsigned __int16)ObjectsSecurityDescriptor == 0xFFFF )
        {
          v37 = v14->SystemLoggerSettings.EtwpSystemLogger[0].LoggerId;
        }
        v38 = KeGetCurrentThread();
        --v38->KernelApcDisable;
        v39 = EtwpAcquireLoggerContextByLoggerId(v14, v37, 1);
        v25 = v39;
        ObjectsSecurityDescriptor = v39;
        if ( !v39 )
        {
          goto LABEL_68;
        }
        if ( (v39[3] & 0x2000000) == 0 )
        {
          EtwpReleaseLoggerContext(v39, 1);
          v8 = -1073741811;
          goto LABEL_43;
        }
        v8 = EtwpCheckSystemTraceAccess((__int64)v39, 1u);
        if ( (v8 & 0x80000000) == 0 )
        {
          v40 = 5LL * *((unsigned __int8 *)v25 + 818);
          v41 = 4 * EtwpPoolTagFilter[10 * *((unsigned __int8 *)v25 + 818)] + 16;
          *a4 = v41;
          if ( v41 > a2 )
          {
            v8 = -1073741789;
          }
          else
          {
            memmove(v53, &EtwpPoolTagFilter[2 * v40 + 2], 4LL * EtwpPoolTagFilter[2 * v40]);
          }
        }
        goto LABEL_71;
      }
      return 3221225506LL;
    case 12:
      return (unsigned int)EtwpGetPmcProfileSource(a1, v11, a4);
  }
  if ( v51 != 13 )
  {
    return (unsigned int)-1073741822;
  }
  ObjectsSecurityDescriptor = 0LL;
  v50 = 0LL;
  if ( a2 < 0x28 )
  {
    return 3221225476LL;
  }
  result = ExLockUserBuffer(a1 + 8, a2 - 8, v12, IoWriteAccess, &v50, (struct _MDL **)&ObjectsSecurityDescriptor);
  if ( (int)result >= 0 )
  {
    v8 = guard_dispatch_icall_no_overrides(20LL);
    if ( v50 )
    {
      ExUnlockUserBuffer((struct _MDL *)ObjectsSecurityDescriptor);
    }
    return v8;
  }
  return result;
}
