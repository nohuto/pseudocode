/*
 * XREFs of LdrGetProcedureAddressForCaller
 * Callers:
 *     AVrfpDetectVerifiedExports
 *     CsrClientConnectToServer
 *     LdrGetProcedureAddress
 *     LdrGetProcedureAddressEx
 *     LdrpCodeAuthzInitialize
 *     LdrpGetShimEngineInterface
 *     LdrpInitializeKernel32Functions
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AVrfCallAPILookupCallback
 *     ExecuteHotpatchTestRuntimeFunction
 *     GetHotpatchTestRuntimeFunctionState
 *     LdrControlFlowGuardEnforced
 *     LdrpDereferenceEnclave
 *     LdrpDereferenceModule
 *     LdrpDestroyNode
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFreeUnicodeString
 *     LdrpInitializeGraphRecurse
 *     LdrpReleaseTlsEntry
 *     LdrpReportError
 *     LdrpResolveProcedureAddress
 *     LdrpUnmapModule
 *     memmove
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlGuardIsExportSuppressedAddress
 *     RtlLeaveCriticalSection
 *     RtlpGuardGrantSuppressedCallAccess
 *     RtlReleaseActivationContext
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     RtlValidateUserCallTarget
 */

NTSTATUS LdrGetProcedureAddressForCaller(
        PVOID DllHandle,
        PCANSI_STRING ProcedureName,
        ULONG ProcedureNumber,
        PVOID *ProcedureAddress,
        ULONG Flags,
        PVOID CallerAddress)
{
  __int64 v6; // r13
  int v11; // r15d
  size_t Length; // rbx
  unsigned int v13; // ecx
  void *p_SpinCount; // r12
  __int64 v16; // r12
  __int64 v17; // rax
  int v18; // ebx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // r15
  char v23; // bl
  char v24; // si
  int v25; // ebx
  unsigned __int64 Root; // rax
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  __int64 v29; // rsi
  __int64 v30; // rax
  char *v31; // r15
  __int64 v32; // r14
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rsi
  NTSTATUS (*v36)(PRTL_CRITICAL_SECTION); // r10
  __int64 v37; // rax
  _QWORD *v38; // r8
  PVOID *v39; // rdx
  __int64 v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // r15
  _QWORD *v43; // r12
  __int64 v44; // rdx
  _ACTIVATION_CONTEXT *v45; // rcx
  int v46; // eax
  PVOID v47; // rbx
  int v48; // eax
  _QWORD *v49; // rcx
  char *v50; // rax
  __int64 v51; // rcx
  _QWORD *v52; // rdi
  _QWORD *v53; // rsi
  __int64 v54; // rdx
  _ACTIVATION_CONTEXT *v55; // rcx
  char v56; // [rsp+30h] [rbp-D0h]
  int v57; // [rsp+34h] [rbp-CCh]
  char v58[8]; // [rsp+38h] [rbp-C8h] BYREF
  PVOID v59; // [rsp+40h] [rbp-C0h]
  PVOID Address; // [rsp+48h] [rbp-B8h] BYREF
  __int64 i; // [rsp+50h] [rbp-B0h]
  PVOID BaseAddress; // [rsp+58h] [rbp-A8h]
  ULONG v63; // [rsp+60h] [rbp-A0h]
  int v64; // [rsp+64h] [rbp-9Ch]
  ULONG v65; // [rsp+68h] [rbp-98h] BYREF
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+70h] [rbp-90h] BYREF

  v6 = 0LL;
  v57 = 0;
  CriticalSection.OwningThread = ProcedureAddress;
  v65 = 0;
  CriticalSection.DebugInfo = 0LL;
  v63 = ProcedureNumber;
  ExecuteHotpatchTestRuntimeFunction();
  if ( (unsigned int)GetHotpatchTestRuntimeFunctionState()
    && !DllHandle
    && !ProcedureName
    && !ProcedureNumber
    && !CallerAddress
    && ProcedureAddress )
  {
    *ProcedureAddress = (PVOID)4025479151LL;
    return STATUS_INVALID_PARAMETER;
  }
  Address = 0LL;
  v56 = 0;
  if ( (Flags & 1) == 0 || (v11 = 6, LdrpDllNotificationLock.OwningThread != NtCurrentTeb()->ClientId.UniqueThread) )
  {
    v11 = 9;
  }
  if ( ProcedureName )
  {
    Length = ProcedureName->Length;
    v13 = Length + 1;
    if ( ProcedureName->MaximumLength < (unsigned int)(Length + 1)
      || (p_SpinCount = ProcedureName->Buffer, BaseAddress = p_SpinCount, *((_BYTE *)p_SpinCount + Length)) )
    {
      if ( v13 <= 0x80 )
      {
        p_SpinCount = &CriticalSection.SpinCount;
        BaseAddress = &CriticalSection.SpinCount;
      }
      else
      {
        BaseAddress = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1572864, v13);
        p_SpinCount = BaseAddress;
        if ( !BaseAddress )
        {
          return STATUS_INSUFFICIENT_RESOURCES;
        }
        v56 = 1;
      }
      memmove(p_SpinCount, ProcedureName->Buffer, Length);
      *((_BYTE *)p_SpinCount + Length) = 0;
    }
  }
  else
  {
    p_SpinCount = 0LL;
    BaseAddress = 0LL;
  }
  *(_QWORD *)&CriticalSection.LockCount = p_SpinCount;
  v16 = 0LL;
  v64 = 1;
  for ( i = 0LL; ; i = v16 )
  {
    RtlEnterCriticalSection(&LdrpEnclaveListLock);
    v17 = LdrpEnclaveList;
    if ( (__int64 *)LdrpEnclaveList != &LdrpEnclaveList )
    {
      while ( 1 )
      {
        v16 = v17;
        i = v17;
        if ( DllHandle == *(PVOID *)(v17 + 72) )
        {
          break;
        }
        v17 = *(_QWORD *)v17;
        if ( (__int64 *)v17 == &LdrpEnclaveList )
        {
          goto LABEL_18;
        }
      }
    }
    if ( !v16 )
    {
LABEL_18:
      RtlLeaveCriticalSection(&LdrpEnclaveListLock);
      goto LABEL_19;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 60));
    RtlLeaveCriticalSection(&LdrpEnclaveListLock);
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(v16 + 16));
    if ( *(_QWORD *)(v16 + 72) )
    {
      break;
    }
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v16 + 16));
    LdrpDereferenceEnclave(v16);
  }
  if ( *(_DWORD *)(v16 + 56) == 16 && *(_DWORD *)(v16 + 64) == 2 )
  {
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v16 + 16));
    v25 = 0;
    v57 = 9;
    v6 = *(_QWORD *)(v16 + 112);
    v24 = 3;
    v59 = (PVOID)v6;
    v64 = 3;
    goto LABEL_49;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v16 + 16));
  LdrpDereferenceEnclave(v16);
LABEL_19:
  i = 0LL;
  v16 = 0LL;
  v59 = 0LL;
  if ( !DllHandle )
  {
    v59 = 0LL;
LABEL_48:
    v25 = -1073741515;
    v24 = 1;
LABEL_49:
    v22 = (_QWORD *)v6;
    if ( !v6 )
    {
      v49 = v59;
      goto LABEL_129;
    }
    v23 = v64;
LABEL_51:
    RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
    Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
    {
      if ( !LdrpModuleBaseAddressIndex.Root )
      {
        goto LABEL_116;
      }
      Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
    }
    if ( Root )
    {
      while ( 1 )
      {
        v27 = *(_QWORD *)(Root - 152);
        if ( (unsigned __int64)CallerAddress < v27 )
        {
          break;
        }
        if ( (unsigned __int64)CallerAddress < v27 + *(unsigned int *)(Root - 136) )
        {
          goto LABEL_61;
        }
        v28 = *(_QWORD *)(Root + 8);
        if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v28 )
        {
          goto LABEL_59;
        }
        Root ^= v28;
LABEL_60:
        if ( !Root )
        {
          goto LABEL_61;
        }
      }
      v28 = *(_QWORD *)Root;
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v28 )
      {
        Root ^= v28;
        goto LABEL_60;
      }
LABEL_59:
      Root = v28;
      goto LABEL_60;
    }
LABEL_61:
    i = v16;
    if ( Root )
    {
      v29 = Root - 200;
      v30 = *(_QWORD *)(Root - 48);
      if ( *(_DWORD *)(v30 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v30 - 56LL) & 0x20) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v29 + 276));
      }
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
      v31 = (char *)v59;
      v32 = v16;
      v25 = LdrpResolveProcedureAddress(v29, v59, (char *)BaseAddress, v63, v23, (char **)&Address);
      v33 = v16;
      if ( !v29 )
      {
        goto LABEL_69;
      }
      v34 = *(_QWORD *)(v29 + 152);
      if ( *(_DWORD *)(v34 + 24) == -1 || (*(_BYTE *)(*(_QWORD *)v34 - 56LL) & 0x20) != 0 )
      {
        v33 = v16;
        goto LABEL_69;
      }
      v33 = v16;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 276), 0xFFFFFFFF) != 1 )
      {
LABEL_69:
        if ( v25 >= 0 )
        {
          v35 = v33;
          if ( v57 != 7
            || (Flags & 1) != 0
            || (NtCurrentTeb()->SameTebFlags & 0x1000) == 0
            || LdrpDllNotificationLock.OwningThread == NtCurrentTeb()->ClientId.UniqueThread
            || (v51 = *((_QWORD *)v31 + 19), v58[0] = 0, v25 = LdrpInitializeGraphRecurse(v51, 0LL, v58), v25 >= 0) )
          {
            v33 = v35;
            if ( !v35 )
            {
              if ( AvrfpAPILookupCallbacksEnabled )
              {
                AVrfCallAPILookupCallback(
                  (unsigned __int64)CallerAddress,
                  *((_QWORD *)v31 + 6),
                  Address,
                  0,
                  (__int64 *)&Address);
              }
              v33 = 0LL;
              if ( g_ShimsEnabled )
              {
                CriticalSection.DebugInfo = 0LL;
                v36 = (NTSTATUS (*)(PRTL_CRITICAL_SECTION))(SharedUserData.Cookie ^ __ROR8__(
                                                                                      g_pfnSE_GetProcAddressForCaller,
                                                                                      64
                                                                                    - (SharedUserData.Cookie & 0x3F)));
                if ( v36 == RtlLeaveCriticalSection )
                {
                  RtlLeaveCriticalSection(&CriticalSection);
                }
                else if ( v36 == RtlEnterCriticalSection )
                {
                  RtlEnterCriticalSection(&CriticalSection);
                }
                else
                {
                  ((void (__fastcall *)(_RTL_CRITICAL_SECTION *, char *, PVOID, _QWORD, PVOID))v36)(
                    &CriticalSection,
                    v31,
                    Address,
                    0LL,
                    CallerAddress);
                }
                v33 = 0LL;
                if ( CriticalSection.DebugInfo )
                {
                  Address = CriticalSection.DebugInfo;
                }
              }
            }
LABEL_82:
            if ( v33 )
            {
              LdrpDereferenceEnclave(v33);
              v49 = v59;
              goto LABEL_132;
            }
            v37 = *((_QWORD *)v31 + 19);
            if ( *(_DWORD *)(v37 + 24) == -1
              || (*(_BYTE *)(*(_QWORD *)v37 - 56LL) & 0x20) != 0
              || _InterlockedExchangeAdd((volatile signed __int32 *)v31 + 69, 0xFFFFFFFF) != 1 )
            {
              goto LABEL_85;
            }
            RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
            v38 = (_QWORD *)*((_QWORD *)v31 + 20);
            if ( (char *)v38[1] == v31 + 160 )
            {
              v39 = (PVOID *)*((_QWORD *)v31 + 21);
              if ( *v39 == v31 + 160 )
              {
                *v39 = v38;
                v38[1] = v39;
                v52 = (_QWORD *)*((_QWORD *)v31 + 19);
                v53 = (_QWORD *)*v52;
                RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
                if ( *((_WORD *)v31 + 55) )
                {
                  LdrpReleaseTlsEntry(v31, 0LL);
                }
                LdrpUnmapModule((__int64)v31, v54);
                v55 = (_ACTIVATION_CONTEXT *)*((_QWORD *)v31 + 17);
                if ( (unsigned __int64)&v55[-1].InlineStorageMapEntries[31] + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
                {
                  RtlReleaseActivationContext(v55);
                }
                if ( *((_QWORD *)v31 + 10) )
                {
                  LdrpFreeUnicodeString((__int64)(v31 + 72));
                }
                RtlFreeHeap(LdrpHeap, 0, v31);
                if ( v53 == v52 )
                {
                  LdrpDestroyNode(v52);
                }
                goto LABEL_85;
              }
            }
LABEL_94:
            __fastfail(3u);
          }
          Address = 0LL;
          v33 = v35;
        }
        if ( v25 == -1073741515 || v25 == -1073741502 )
        {
          v25 = -1073741702;
        }
        goto LABEL_82;
      }
      RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
      v40 = *(_QWORD *)(v29 + 160);
      if ( *(_QWORD *)(v40 + 8) != v29 + 160 )
      {
        goto LABEL_94;
      }
      v41 = *(_QWORD **)(v29 + 168);
      if ( *v41 != v29 + 160 )
      {
        goto LABEL_94;
      }
      *v41 = v40;
      *(_QWORD *)(v40 + 8) = v41;
      v42 = *(_QWORD **)(v29 + 152);
      v43 = (_QWORD *)*v42;
      RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
      if ( *(_WORD *)(v29 + 110) )
      {
        LdrpReleaseTlsEntry((void *)v29, 0LL);
      }
      LdrpUnmapModule(v29, v44);
      v45 = *(_ACTIVATION_CONTEXT **)(v29 + 136);
      if ( (unsigned __int64)&v45[-1].InlineStorageMapEntries[31] + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        RtlReleaseActivationContext(v45);
      }
      if ( *(_QWORD *)(v29 + 80) )
      {
        LdrpFreeUnicodeString(v29 + 72);
      }
      RtlFreeHeap(LdrpHeap, 0, (PVOID)v29);
      v33 = v32;
      if ( v43 == v42 )
      {
        LdrpDestroyNode(v42);
        v31 = (char *)v59;
        v33 = v32;
        goto LABEL_69;
      }
LABEL_117:
      v31 = (char *)v59;
      goto LABEL_69;
    }
LABEL_116:
    RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
    v48 = LdrpResolveProcedureAddress(0LL, v22, (char *)BaseAddress, v63, v24, (char **)&Address);
    v33 = i;
    v25 = v48;
    goto LABEL_117;
  }
  v18 = 0;
  while ( 1 )
  {
    v57 = v18;
    i = 0LL;
    if ( DllHandle == LdrpSystemDllBase )
    {
      v6 = LdrpNtDllDataTableEntry;
      v59 = (PVOID)LdrpNtDllDataTableEntry;
      i = 0LL;
      v18 = *(_DWORD *)(*(_QWORD *)(LdrpNtDllDataTableEntry + 152) + 56LL);
      v57 = v18;
    }
    else
    {
      RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
      {
        if ( !LdrpModuleBaseAddressIndex.Root )
        {
          i = 0LL;
          v59 = 0LL;
          goto LABEL_39;
        }
        v19 = (unsigned __int64)LdrpModuleBaseAddressIndex.Root ^ (unsigned __int64)&LdrpModuleBaseAddressIndex;
      }
      else
      {
        v19 = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
      }
      if ( v19 )
      {
        i = 0LL;
        v57 = v18;
        v59 = 0LL;
        while ( (unsigned __int64)DllHandle >= *(_QWORD *)(v19 - 152) )
        {
          if ( (unsigned __int64)DllHandle <= *(_QWORD *)(v19 - 152) )
          {
            goto LABEL_34;
          }
          v20 = *(_QWORD *)(v19 + 8);
          if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v20 )
          {
            goto LABEL_32;
          }
          v19 ^= v20;
LABEL_33:
          if ( !v19 )
          {
LABEL_34:
            if ( v19 )
            {
              v6 = v19 - 200;
              v21 = *(_QWORD *)(v19 - 48);
              v59 = (PVOID)v6;
              if ( *(_DWORD *)(v21 + 24) != -1 && (*(_BYTE *)(*(_QWORD *)v21 - 56LL) & 0x20) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v6 + 276));
              }
              v18 = *(_DWORD *)(*(_QWORD *)(v6 + 152) + 56LL);
LABEL_39:
              v57 = v18;
            }
            goto LABEL_40;
          }
        }
        v20 = *(_QWORD *)v19;
        if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v20 )
        {
          v19 ^= v20;
          goto LABEL_33;
        }
LABEL_32:
        v19 = v20;
        goto LABEL_33;
      }
LABEL_40:
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
    }
    if ( !v6 )
    {
      goto LABEL_48;
    }
    if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 || v18 >= v11 )
    {
      v57 = v18;
      v22 = (_QWORD *)v6;
      v23 = 1;
      i = 0LL;
      v24 = 1;
      v59 = (PVOID)v6;
      goto LABEL_51;
    }
    LdrpDereferenceModule((char *)v6);
    if ( v18 < 0 )
    {
      break;
    }
    LdrpDrainWorkQueue(0LL);
    LdrpDropLastInProgressCount();
    v6 = 0LL;
    v59 = 0LL;
  }
  v49 = 0LL;
  v25 = -1073741811;
LABEL_129:
  if ( v16 )
  {
LABEL_132:
    if ( v25 >= 0 )
    {
      Address = (char *)Address + v49[23] - v49[6];
      goto LABEL_86;
    }
  }
LABEL_85:
  if ( v25 == -1073741702 )
  {
    v50 = (char *)BaseAddress;
    if ( !BaseAddress )
    {
      v50 = (char *)v63;
      BaseAddress = (PVOID)v63;
    }
    v25 = (*(_QWORD *)&CriticalSection.LockCount != 0LL) - 1073741512;
    LdrpReportError(0LL, v50, v25);
  }
LABEL_86:
  if ( v56 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  if ( !UseWOW64 && v25 >= 0 )
  {
    if ( LdrSystemDllInitBlock.CfgBitMap )
    {
      if ( (LdrSystemDllInitBlock.Flags & 1) == 0 && (BYTE5(LdrSystemDllInitBlock.MitigationOptionsMap.Map[0]) & 3) == 3 )
      {
        RtlValidateUserCallTarget(Address, &v65);
        if ( v46 != 1 && (v65 & 0x10) != 0 )
        {
          if ( LdrControlFlowGuardEnforced() )
          {
            v47 = Address;
            if ( RtlGuardIsExportSuppressedAddress(Address) != 1
              || (v25 = RtlpGuardGrantSuppressedCallAccess((__int64)v47, 4u), v25 < 0) )
            {
              __fastfail(0x2Eu);
            }
          }
          else
          {
            v25 = 0;
          }
        }
      }
    }
  }
  *(_QWORD *)CriticalSection.OwningThread = Address;
  return v25;
}
