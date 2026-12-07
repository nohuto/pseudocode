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
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?HMAllocateIsolatedType@@YAPEAXE@Z
 *     ?HMAllocateUserOrIsolatedType@@YAPEAX_KGE@Z
 *     ?HMFreeUserOrIsolatedType@@YAXGEPEAX@Z
 *     ?HMGrowHandleTable@@YAHXZ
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

__int64 __fastcall HMAllocObjectEx(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned int a4, int a5)
{
  __int64 v5; // rbp
  _ERESOURCE *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r12
  unsigned __int16 v14; // bx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 UserSessionState; // rsi
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 *v20; // rdi
  SIZE_T v21; // rsi
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r12
  int v25; // eax
  ULONG v26; // r8d
  __int64 Pool2; // rsi
  __int64 result; // rax
  __int64 v29; // r14
  __int64 v30; // r12
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 *v35; // r14
  __int64 v36; // rdx
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  __int64 v39; // rdi
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // edx
  signed int v46; // edx
  signed int v47; // ecx
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  unsigned int v50; // eax
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  unsigned int v54; // edi
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  int v59; // edi
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  unsigned int ProcessId; // ebx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rdi
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v70; // rdx
  int EtwUserHandleType; // eax
  __int64 v72; // rcx
  __int64 v73; // r8
  int (*v74)(void); // rax
  __int64 v75; // r8
  __int64 v76; // r9
  unsigned int v77; // r12d
  __int64 (__fastcall *v78)(__int64, _QWORD, _QWORD); // rax
  __int64 v79; // rax
  void *v80; // r12
  __int64 v81; // rcx
  PVOID v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  unsigned int v85; // eax
  __int64 v86; // r9
  __int64 v87; // rax
  ULONG v88; // ecx
  _QWORD *v89; // rax
  _DWORD *v90; // rdx
  unsigned __int64 i; // rax
  BOOL v92; // [rsp+40h] [rbp-F8h]
  __int64 v93; // [rsp+48h] [rbp-F0h]
  __int64 v94; // [rsp+48h] [rbp-F0h]
  __int64 v95; // [rsp+50h] [rbp-E8h]
  __m128i BackTrace[10]; // [rsp+60h] [rbp-D8h] BYREF
  ULONG Tag; // [rsp+150h] [rbp+18h]
  char Taga; // [rsp+150h] [rbp+18h]

  v5 = a3;
  v95 = 0LL;
  v92 = 0;
  v8 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2) + 43536);
  if ( !*(_DWORD *)(W32GetUserSessionState(v10, v9) + 20944)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION() || ExIsResourceAcquiredExclusiveLite(v8) != 1) )
  {
    __int2c();
  }
  v12 = 3 * v5;
  v13 = 24 * v5;
  v14 = *((_WORD *)&gahti + 12 * v5 + 6);
  if ( (v14 & 3) != 0 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 536), 0, 0) & 1) != 0 )
    {
      return 0LL;
    }
    v12 = *(_QWORD *)(a1 + 464);
    v95 = v12;
    if ( *(_DWORD *)(v12 + 68) >= gUserProcessHandleQuota )
    {
      goto LABEL_57;
    }
  }
  UserSessionState = W32GetUserSessionState(v12, v11);
  while ( 1 )
  {
    if ( (_BYTE)v5 != 1 )
    {
      v20 = (__int64 *)(UserSessionState + 20888);
      if ( *(_QWORD *)(UserSessionState + 20888) )
      {
        break;
      }
    }
    v20 = (__int64 *)(UserSessionState + 20880);
    if ( *(_QWORD *)(UserSessionState + 20880) )
    {
      break;
    }
    if ( !(unsigned int)HMGrowHandleTable(v16, v15) )
    {
      goto LABEL_57;
    }
  }
  if ( !v20 )
  {
LABEL_57:
    UserSetLastError(1158);
    return 0LL;
  }
  if ( (v14 & 0x10) != 0 && a2 )
  {
    v23 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v16, v15, v18, v19) + 48);
    v74 = *(int (**)(void))(v23 + 2952);
    if ( v74 && v74() >= 0 )
    {
      Pool2 = (__int64)HMAllocateUserOrIsolatedType(a4, v14, v5);
      if ( Pool2 )
      {
        v77 = *(_DWORD *)((char *)&gahti + v13 + 16);
        v78 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                v23,
                                                                                v22,
                                                                                v75,
                                                                                v76)
                                                                            + 48)
                                                                + 2960LL);
        if ( v78 )
        {
          v79 = v78(a2, v77, ((_DWORD)v5 << 16) | 5u);
          *(_QWORD *)(Pool2 + 40) = v79;
          if ( v79 )
          {
            v80 = *(void **)(Pool2 + 24);
            ObfReferenceObject((PVOID)a2);
            *(_QWORD *)(Pool2 + 24) = a2;
            if ( v80 )
            {
              ObfDereferenceObject(v80);
            }
            v81 = *(_QWORD *)(Pool2 + 40);
            *(_QWORD *)(Pool2 + 32) = Pool2;
            v23 = v81 - *(_QWORD *)(a2 + 136);
            *(_QWORD *)(Pool2 + 48) = v23;
            goto LABEL_26;
          }
        }
        else
        {
          *(_QWORD *)(Pool2 + 40) = 0LL;
        }
        HMFreeUserOrIsolatedType(v14, (unsigned __int8)v5, (char *)Pool2);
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
  if ( (v14 & 0x40) == 0 )
  {
    v92 = !a2 && (v14 & 0x20) != 0;
    if ( (v14 & 0x200) != 0 )
    {
      Pool2 = (__int64)HMAllocateIsolatedType(v5);
    }
    else
    {
      Tag = *(_DWORD *)((char *)&gahti + v13 + 8);
      v21 = a4;
      v24 = W32GetUserSessionState(v16, v15) + 59520;
      v25 = *(_DWORD *)v24;
      if ( !*(_DWORD *)v24 )
      {
        v26 = Tag;
        goto LABEL_18;
      }
      if ( v25 == 1 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
               (NSInstrumentation::CLeakTrackingAllocator *)v24,
               Tag) )
        {
          v22 = a4 + 16LL;
          if ( v22 >= a4 )
          {
            Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v22, Tag);
            if ( !Pool2
              || (_InterlockedIncrement64((volatile signed __int64 *)(v24 + 112)),
                  *(_QWORD *)Pool2 = Tag,
                  (Pool2 += 16LL) == 0) )
            {
              NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                *(volatile signed __int32 **)(v24 + 8),
                Tag);
            }
            goto LABEL_20;
          }
        }
      }
      else if ( v25 == 2 )
      {
        v88 = Tag;
        if ( (Tag & *(_DWORD *)(v24 + 80)) != Tag )
        {
LABEL_97:
          v26 = Tag;
LABEL_18:
          Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, a4, v26);
          if ( Pool2 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v24 + 112));
          }
          goto LABEL_20;
        }
        v90 = (_DWORD *)(v24 + 48);
        for ( i = 0LL; ; ++i )
        {
          v94 = i;
          if ( i >= *(unsigned int *)(v24 + 84) )
          {
            goto LABEL_97;
          }
          if ( *v90 == Tag )
          {
            break;
          }
          ++v90;
        }
        Taga = 0;
        if ( a4 < 0x1000uLL || (a4 & 0xFFF) != 0 )
        {
          Taga = 1;
          v21 = a4 + 16LL;
        }
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v21, v88);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v24 + 128));
          memset(BackTrace, 0, sizeof(BackTrace));
          RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
          if ( Taga && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   v24,
                   (unsigned __int64 *)Pool2,
                   v94,
                   BackTrace) )
            {
              Pool2 += 16LL;
              goto LABEL_20;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      v24,
                      Pool2,
                      v94,
                      BackTrace) )
          {
            goto LABEL_20;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v24 + 136));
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
      v87 = Win32AllocPoolWithQuotaZInitImpl(v23, 0x168uLL, 1685549909LL);
      *(_QWORD *)(Pool2 + 40) = v87;
      if ( !v87 )
      {
        HMFreeUserOrIsolatedType(v14, 1LL, (char *)Pool2);
        Pool2 = 0LL;
      }
    }
    if ( (v14 & 0x100) != 0 )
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
  if ( !*(_DWORD *)((char *)&gahti + v13 + 16) )
  {
    v89 = SharedAlloc(a4, v15);
    Pool2 = (__int64)v89;
    if ( v89 )
    {
      v89[3] = 0LL;
      v89[4] = 0LL;
      v23 = (__int64)v89 - *(_QWORD *)(W32GetUserSessionState(v23, v22) + 21048);
      *(_QWORD *)(Pool2 + 48) = v23;
      *(_QWORD *)(Pool2 + 40) = 0LL;
      goto LABEL_26;
    }
    goto LABEL_25;
  }
  Pool2 = Win32AllocPoolZInitImpl(256LL, a4, *(unsigned int *)((char *)&gahti + v13 + 8));
  if ( !Pool2 )
  {
    goto LABEL_25;
  }
  v82 = SharedAlloc(*(unsigned int *)((char *)&gahti + v13 + 16), v22);
  *(_QWORD *)(Pool2 + 40) = v82;
  if ( !v82 )
  {
    GreDeleteFastMutex((char *)Pool2);
    UserSetLastError(8);
    return 0LL;
  }
  *(_QWORD *)(Pool2 + 24) = 0LL;
  *(_QWORD *)(Pool2 + 32) = 0LL;
  v23 = *(_QWORD *)(W32GetUserSessionState(v84, v83) + 21048);
  *(_QWORD *)(Pool2 + 48) = *(_QWORD *)(Pool2 + 40) - v23;
LABEL_26:
  v29 = *v20;
  v93 = *v20;
  v30 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 21072) + 32 * v29;
  v33 = W32GetUserSessionState(v32, v31);
  v34 = 5 * v29;
  v35 = (__int64 *)(*(_QWORD *)(v33 + 21016) + 40 * v29);
  *v20 = *v35;
  if ( (unsigned int)v93 > *(_DWORD *)(W32GetUserSessionState(v34, v36) + 21000) )
  {
    *(_DWORD *)(W32GetUserSessionState(v38, v37) + 21000) = v93;
  }
  *(_BYTE *)(v30 + 24) = v5;
  v35[3] = 0LL;
  *v35 = Pool2;
  v35[4] = _InterlockedIncrement64(&HandleSequenceNumber);
  if ( (v14 & 0x40) != 0 )
  {
    *(_QWORD *)v30 = *(_QWORD *)(Pool2 + 48);
  }
  else if ( (v14 & 0x10) != 0 && (v38 = (_QWORD *)a2) != 0LL )
  {
    *(_QWORD *)v30 = *(_QWORD *)(Pool2 + 48);
    v38 = **(_QWORD ***)(a2 + 8);
    *(_QWORD *)(v30 + 16) = *v38;
  }
  else
  {
    *(_QWORD *)v30 = 0LL;
  }
  if ( v92 )
  {
    *(_BYTE *)(v30 + 25) |= 0x40u;
  }
  if ( a5 )
  {
    *(_BYTE *)(v30 + 25) |= 0x80u;
  }
  if ( (v14 & 2) != 0 )
  {
    *(_QWORD *)(Pool2 + 16) = 0LL;
    v35[1] = *(_QWORD *)(a1 + 464);
    *(_QWORD *)(v30 + 8) = PsGetProcessId(**(PEPROCESS **)(a1 + 464));
    if ( (v14 & 4) != 0 )
    {
      *(_QWORD *)(Pool2 + 24) = *(_QWORD *)(a1 + 464);
    }
  }
  else if ( (v14 & 1) != 0 )
  {
    v35[1] = a1;
    *(_QWORD *)(v30 + 8) = PsGetThreadId(*(PETHREAD *)a1);
    *(_QWORD *)(Pool2 + 16) = v35[1];
  }
  v39 = W32GetUserSessionState(v38, v37);
  v42 = *(unsigned int *)(W32GetUserSessionState(v41, v40) + 21080);
  v43 = *(_QWORD *)(v39 + 21072);
  v44 = v93 * v42;
  v45 = *(unsigned __int16 *)(v44 + v43 + 26);
  LOBYTE(v43) = *(_BYTE *)(v44 + v43 + 25);
  v46 = v93 | (v45 << 16);
  v47 = v46 | 0x80000000;
  if ( (v43 & 0x80u) == 0LL )
  {
    v47 = v46;
  }
  v48 = v47;
  *(_QWORD *)Pool2 = v47;
  if ( *((_DWORD *)&gahti + 6 * v5 + 4) )
  {
    v49 = *(_QWORD **)(Pool2 + 40);
    *v49 = v48;
    v49[1] = *(_QWORD *)(Pool2 + 48);
  }
  if ( v95 )
  {
    v50 = *(_DWORD *)(v95 + 68) + 1;
    *(_DWORD *)(v95 + 68) = v50;
    if ( v50 > *(_DWORD *)(v95 + 72) )
    {
      *(_DWORD *)(v95 + 72) = v50;
    }
  }
  v51 = W32GetUserSessionState(v95, v48);
  ++*(_DWORD *)(v51 + 21004);
  v54 = *(_DWORD *)(W32GetUserSessionState(v53, v52) + 21004);
  if ( v54 > *(_DWORD *)(W32GetUserSessionState(v56, v55) + 21008) )
  {
    v59 = *(_DWORD *)(W32GetUserSessionState(v58, v57) + 21004);
    *(_DWORD *)(W32GetUserSessionState(v61, v60) + 21008) = v59;
  }
  if ( (v14 & 3) != 0 )
  {
    ProcessId = (unsigned int)PsGetProcessId(**(PEPROCESS **)(a1 + 464));
    v67 = *(_QWORD *)Pool2;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x10000000000LL) != 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v63, v62, v65, v66);
      ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
      EtwUserHandleType = GetEtwUserHandleType(v5, v70, ProcessSessionId);
      McTemplateK0pqqq_EtwWriteTransfer(
        v72,
        &UserCreateHandle,
        v73,
        v67,
        EtwUserHandleType,
        v73,
        ProcessId & 0xFFFFFFFC);
    }
  }
  else
  {
    v85 = GetEtwUserHandleType(v5);
    EtwTraceUserCreateHandle(*(_QWORD *)Pool2, v85, 0LL, v86);
  }
  result = *v35;
  v35[2] = 0LL;
  return result;
}
