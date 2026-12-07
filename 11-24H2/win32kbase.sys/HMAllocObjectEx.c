/*
 * XREFs of HMAllocObjectEx
 * Callers:
 *     ?CreateMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     HMAllocObject
 *     UserCreateBaseWindowHandle
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?HMAllocateIsolatedType@@YAPEAXE@Z
 *     ?HMAllocateUserOrIsolatedType@@YAPEAX_KGE@Z
 *     ?HMFreeUserOrIsolatedType@@YAXGEPEAX@Z
 *     ?HMGrowHandleTable@@YAHXZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     EtwTraceUserCreateHandle
 *     GreDeleteFastMutex
 *     LockObjectAssignment
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     memset
 *     SharedAlloc
 *     UserSetLastError
 */

__int64 __fastcall HMAllocObjectEx(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 v5; // rbp
  _ERESOURCE *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r12
  unsigned __int16 v16; // bx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rsi
  __int64 v20; // r8
  __int64 *v21; // rdi
  SIZE_T v22; // rsi
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r12
  int v27; // eax
  ULONG v28; // r8d
  __int64 Pool2; // rsi
  __int64 result; // rax
  __int64 v31; // r14
  __int64 v32; // r12
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 *v38; // r14
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rdx
  _QWORD *v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rdi
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  int v51; // edx
  signed int v52; // edx
  signed int v53; // ecx
  __int64 v54; // rdx
  _QWORD *v55; // rcx
  unsigned int v56; // eax
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  unsigned int v61; // edi
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  int v68; // edi
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  unsigned int ProcessId; // ebx
  __int64 v73; // rdi
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v76; // rdx
  int EtwUserHandleType; // eax
  __int64 v78; // rcx
  __int64 v79; // r8
  int (*v80)(void); // rax
  unsigned int v81; // r12d
  __int64 (__fastcall *v82)(__int64, _QWORD, _QWORD); // rax
  __int64 v83; // rax
  void *v84; // r12
  __int64 v85; // rcx
  PVOID v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  int v90; // eax
  __int64 v91; // rax
  ULONG v92; // ecx
  _QWORD *v93; // rax
  _DWORD *v94; // rdx
  unsigned __int64 i; // rax
  BOOL v96; // [rsp+40h] [rbp-F8h]
  __int64 v97; // [rsp+48h] [rbp-F0h]
  __int64 v98; // [rsp+48h] [rbp-F0h]
  __int64 v99; // [rsp+50h] [rbp-E8h]
  __m128i BackTrace[10]; // [rsp+60h] [rbp-D8h] BYREF
  ULONG Tag; // [rsp+150h] [rbp+18h]
  char Taga; // [rsp+150h] [rbp+18h]

  v5 = (unsigned __int8)a3;
  v99 = 0LL;
  v96 = 0;
  v8 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2, a3) + 43536);
  if ( !*(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 20944)
    && (*(_DWORD *)(PsGetCurrentThreadWin32Thread() + 24) & 0xC) != 8
    && (!IS_USERCRIT_OWNED_AT_ALL() || ExIsResourceAcquiredExclusiveLite(v8) != 1) )
  {
    __int2c();
  }
  v14 = 3 * v5;
  v15 = 24 * v5;
  v16 = *((_WORD *)&gahti + 12 * v5 + 6);
  if ( (v16 & 3) != 0 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 1) != 0 )
    {
      return 0LL;
    }
    v14 = *(_QWORD *)(a1 + 464);
    v99 = v14;
    if ( *(_DWORD *)(v14 + 68) >= gUserProcessHandleQuota )
    {
      goto LABEL_57;
    }
  }
  UserSessionState = W32GetUserSessionState(v14, v12, v13);
  while ( 1 )
  {
    if ( (_BYTE)v5 != 1 )
    {
      v21 = (__int64 *)(UserSessionState + 20888);
      if ( *(_QWORD *)(UserSessionState + 20888) )
      {
        break;
      }
    }
    v21 = (__int64 *)(UserSessionState + 20880);
    if ( *(_QWORD *)(UserSessionState + 20880) )
    {
      break;
    }
    if ( !(unsigned int)HMGrowHandleTable(v18, v17, v20) )
    {
      goto LABEL_57;
    }
  }
  if ( !v21 )
  {
LABEL_57:
    UserSetLastError(1158);
    return 0LL;
  }
  if ( (v16 & 0x10) != 0 && a2 )
  {
    v24 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
    v80 = *(int (**)(void))(v24 + 2952);
    if ( v80 && v80() >= 0 )
    {
      Pool2 = (__int64)HMAllocateUserOrIsolatedType(a4, v16, (unsigned __int8)v5);
      if ( Pool2 )
      {
        v81 = *(_DWORD *)((char *)&gahti + v15 + 16);
        v82 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48)
                                                                + 2960LL);
        if ( v82 )
        {
          v83 = v82(a2, v81, ((_DWORD)v5 << 16) | 5u);
          *(_QWORD *)(Pool2 + 40) = v83;
          if ( v83 )
          {
            v84 = *(void **)(Pool2 + 24);
            ObfReferenceObject((PVOID)a2);
            *(_QWORD *)(Pool2 + 24) = a2;
            if ( v84 )
            {
              ObfDereferenceObject(v84);
            }
            v85 = *(_QWORD *)(Pool2 + 40);
            *(_QWORD *)(Pool2 + 32) = Pool2;
            v24 = v85 - *(_QWORD *)(a2 + 136);
            *(_QWORD *)(Pool2 + 48) = v24;
            goto LABEL_26;
          }
        }
        else
        {
          *(_QWORD *)(Pool2 + 40) = 0LL;
        }
        HMFreeUserOrIsolatedType(v16, (unsigned __int8)v5, (char *)Pool2);
        UserSetLastError(8);
        return 0LL;
      }
    }
    else
    {
      Pool2 = 0LL;
    }
    goto LABEL_25;
  }
  if ( (v16 & 0x40) == 0 )
  {
    v96 = !a2 && (v16 & 0x20) != 0;
    if ( (v16 & 0x200) != 0 )
    {
      Pool2 = (__int64)HMAllocateIsolatedType(v5);
    }
    else
    {
      Tag = *(_DWORD *)((char *)&gahti + v15 + 8);
      v22 = a4;
      v26 = W32GetUserSessionState(v18, v17, v20) + 59520;
      v27 = *(_DWORD *)v26;
      if ( !*(_DWORD *)v26 )
      {
        v28 = Tag;
        goto LABEL_18;
      }
      if ( v27 == 1 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
               (NSInstrumentation::CLeakTrackingAllocator *)v26,
               Tag) )
        {
          v23 = a4 + 16LL;
          if ( v23 >= a4 )
          {
            Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v23, Tag);
            if ( !Pool2
              || (_InterlockedIncrement64((volatile signed __int64 *)(v26 + 112)),
                  *(_QWORD *)Pool2 = Tag,
                  (Pool2 += 16LL) == 0) )
            {
              NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                *(NSInstrumentation::CPointerHashTable **)(v26 + 8),
                Tag);
            }
            goto LABEL_20;
          }
        }
      }
      else if ( v27 == 2 )
      {
        v92 = Tag;
        if ( (Tag & *(_DWORD *)(v26 + 80)) != Tag )
        {
LABEL_97:
          v28 = Tag;
LABEL_18:
          Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, a4, v28);
          if ( Pool2 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v26 + 112));
          }
          goto LABEL_20;
        }
        v94 = (_DWORD *)(v26 + 48);
        for ( i = 0LL; ; ++i )
        {
          v98 = i;
          if ( i >= *(unsigned int *)(v26 + 84) )
          {
            goto LABEL_97;
          }
          if ( *v94 == Tag )
          {
            break;
          }
          ++v94;
        }
        Taga = 0;
        if ( a4 < 0x1000uLL || (a4 & 0xFFF) != 0 )
        {
          Taga = 1;
          v22 = a4 + 16LL;
        }
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v22, v92);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v26 + 128));
          memset(BackTrace, 0, sizeof(BackTrace));
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
          if ( Taga && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   v26,
                   (unsigned __int64 *)Pool2,
                   v98,
                   BackTrace) )
            {
              Pool2 += 16LL;
              goto LABEL_20;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      v26,
                      Pool2,
                      v98,
                      BackTrace) )
          {
            goto LABEL_20;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v26 + 136));
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
      }
      Pool2 = 0LL;
    }
LABEL_20:
    if ( !Pool2 )
    {
      goto LABEL_21;
    }
    if ( (_BYTE)v5 == 1 )
    {
      v91 = Win32AllocPoolWithQuotaZInitImpl(v24, 0x168uLL, 1685549909LL);
      *(_QWORD *)(Pool2 + 40) = v91;
      if ( !v91 )
      {
        HMFreeUserOrIsolatedType(v16, 1LL, (char *)Pool2);
        Pool2 = 0LL;
      }
    }
    if ( (v16 & 0x100) != 0 )
    {
      LockObjectAssignment((void **)(Pool2 + 24), (void *)a2);
      *(_QWORD *)(Pool2 + 32) = Pool2;
    }
LABEL_25:
    if ( Pool2 )
    {
      goto LABEL_26;
    }
LABEL_21:
    UserSetLastError(8);
    return 0LL;
  }
  if ( !*(_DWORD *)((char *)&gahti + v15 + 16) )
  {
    v93 = SharedAlloc(a4, v17, v20);
    Pool2 = (__int64)v93;
    if ( v93 )
    {
      v93[3] = 0LL;
      v93[4] = 0LL;
      v24 = (__int64)v93 - *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 21048);
      *(_QWORD *)(Pool2 + 48) = v24;
      *(_QWORD *)(Pool2 + 40) = 0LL;
      goto LABEL_26;
    }
    goto LABEL_25;
  }
  Pool2 = Win32AllocPoolZInitImpl(256LL, a4, *(unsigned int *)((char *)&gahti + v15 + 8));
  if ( !Pool2 )
  {
    goto LABEL_25;
  }
  v86 = SharedAlloc(*(unsigned int *)((char *)&gahti + v15 + 16), v23, v25);
  *(_QWORD *)(Pool2 + 40) = v86;
  if ( !v86 )
  {
    GreDeleteFastMutex((char *)Pool2);
    UserSetLastError(8);
    return 0LL;
  }
  *(_QWORD *)(Pool2 + 24) = 0LL;
  *(_QWORD *)(Pool2 + 32) = 0LL;
  v24 = *(_QWORD *)(W32GetUserSessionState(v88, v87, v89) + 21048);
  *(_QWORD *)(Pool2 + 48) = *(_QWORD *)(Pool2 + 40) - v24;
LABEL_26:
  v31 = *v21;
  v97 = *v21;
  v32 = *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 21072) + 32 * v31;
  v36 = W32GetUserSessionState(v34, v33, v35);
  v37 = 5 * v31;
  v38 = (__int64 *)(*(_QWORD *)(v36 + 21016) + 40 * v31);
  *v21 = *v38;
  if ( (unsigned int)v97 > *(_DWORD *)(W32GetUserSessionState(v37, v39, v40) + 21000) )
  {
    *(_DWORD *)(W32GetUserSessionState(v42, v41, v43) + 21000) = v97;
  }
  *(_BYTE *)(v32 + 24) = v5;
  v38[3] = 0LL;
  *v38 = Pool2;
  v38[4] = _InterlockedIncrement64(&HandleSequenceNumber);
  if ( (v16 & 0x40) != 0 )
  {
    *(_QWORD *)v32 = *(_QWORD *)(Pool2 + 48);
  }
  else if ( (v16 & 0x10) != 0 && (v42 = (_QWORD *)a2) != 0LL )
  {
    *(_QWORD *)v32 = *(_QWORD *)(Pool2 + 48);
    v42 = **(_QWORD ***)(a2 + 8);
    *(_QWORD *)(v32 + 16) = *v42;
  }
  else
  {
    *(_QWORD *)v32 = 0LL;
  }
  if ( v96 )
  {
    *(_BYTE *)(v32 + 25) |= 0x40u;
  }
  if ( a5 )
  {
    *(_BYTE *)(v32 + 25) |= 0x80u;
  }
  if ( (v16 & 2) != 0 )
  {
    *(_QWORD *)(Pool2 + 16) = 0LL;
    v38[1] = *(_QWORD *)(a1 + 464);
    *(_QWORD *)(v32 + 8) = PsGetProcessId(**(PEPROCESS **)(a1 + 464));
    if ( (v16 & 4) != 0 )
    {
      *(_QWORD *)(Pool2 + 24) = *(_QWORD *)(a1 + 464);
    }
  }
  else if ( (v16 & 1) != 0 )
  {
    v38[1] = a1;
    *(_QWORD *)(v32 + 8) = PsGetThreadId(*(PETHREAD *)a1);
    *(_QWORD *)(Pool2 + 16) = v38[1];
  }
  v44 = W32GetUserSessionState(v42, v41, v43);
  v48 = *(unsigned int *)(W32GetUserSessionState(v46, v45, v47) + 21080);
  v49 = *(_QWORD *)(v44 + 21072);
  v50 = v97 * v48;
  v51 = *(unsigned __int16 *)(v50 + v49 + 26);
  LOBYTE(v49) = *(_BYTE *)(v50 + v49 + 25);
  v52 = v97 | (v51 << 16);
  v53 = v52 | 0x80000000;
  if ( (v49 & 0x80u) == 0LL )
  {
    v53 = v52;
  }
  v54 = v53;
  *(_QWORD *)Pool2 = v53;
  if ( *((_DWORD *)&gahti + 6 * v5 + 4) )
  {
    v55 = *(_QWORD **)(Pool2 + 40);
    *v55 = v54;
    v55[1] = *(_QWORD *)(Pool2 + 48);
  }
  if ( v99 )
  {
    v56 = *(_DWORD *)(v99 + 68) + 1;
    *(_DWORD *)(v99 + 68) = v56;
    if ( v56 > *(_DWORD *)(v99 + 72) )
    {
      *(_DWORD *)(v99 + 72) = v56;
    }
  }
  v57 = W32GetUserSessionState(v99, v54, v97);
  ++*(_DWORD *)(v57 + 21004);
  v61 = *(_DWORD *)(W32GetUserSessionState(v59, v58, v60) + 21004);
  if ( v61 > *(_DWORD *)(W32GetUserSessionState(v63, v62, v64) + 21008) )
  {
    v68 = *(_DWORD *)(W32GetUserSessionState(v66, v65, v67) + 21004);
    *(_DWORD *)(W32GetUserSessionState(v70, v69, v71) + 21008) = v68;
  }
  if ( (v16 & 3) != 0 )
  {
    ProcessId = (unsigned int)PsGetProcessId(**(PEPROCESS **)(a1 + 464));
    v73 = *(_QWORD *)Pool2;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x10000000000LL) != 0 )
    {
      CurrentProcess = PsGetCurrentProcess();
      ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
      EtwUserHandleType = GetEtwUserHandleType(v5, v76, ProcessSessionId);
      McTemplateK0pqqq_EtwWriteTransfer(
        v78,
        &UserCreateHandle,
        v79,
        v73,
        EtwUserHandleType,
        v79,
        ProcessId & 0xFFFFFFFC);
    }
  }
  else
  {
    v90 = GetEtwUserHandleType(v5);
    EtwTraceUserCreateHandle(*(_QWORD *)Pool2, v90, 0);
  }
  result = *v38;
  v38[2] = 0LL;
  return result;
}
