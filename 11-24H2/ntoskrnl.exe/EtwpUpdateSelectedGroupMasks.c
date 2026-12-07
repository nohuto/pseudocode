/*
 * XREFs of EtwpUpdateSelectedGroupMasks
 * Callers:
 *     EtwpEnableMetaProviderGuid
 *     EtwpUpdateGroupMasks
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpCCSwapStart
 *     EtwpCCSwapStop
 *     EtwpEventWriteTemplateAdmin
 *     EtwpEventWriteTemplateInvalidGroupMask
 *     EtwpKernelTraceRundown
 *     EtwpLogAlwaysPresentRundown
 *     EtwpLogGroupMask
 *     EtwpUpdateGlobalGroupMasks
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall EtwpUpdateSelectedGroupMasks(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v3; // r12d
  struct _ETW_SILODRIVERSTATE *v4; // r13
  int v8; // eax
  int updated; // esi
  __int64 i; // rdx
  __int64 *v11; // rax
  __int64 *v12; // r15
  __int64 v13; // r15
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  _DWORD *v19; // r8
  char *v20; // rdi
  char *v21; // r14
  char *v22; // r9
  char *v23; // r10
  __int64 v24; // rsi
  char *v25; // r11
  int v26; // ecx
  int v27; // edx
  int v28; // eax
  int v29; // eax
  int v30; // edi
  __int64 v31; // rax
  __int64 v32; // rsi
  __int128 v33; // xmm1
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v37; // rdx
  int v38; // eax
  int v39; // eax
  __int128 v40; // [rsp+40h] [rbp-49h] BYREF
  __int128 v41; // [rsp+50h] [rbp-39h]
  _OWORD v42[2]; // [rsp+60h] [rbp-29h] BYREF
  _OWORD v43[2]; // [rsp+80h] [rbp-9h] BYREF

  v3 = *(_DWORD *)a1;
  v4 = *(struct _ETW_SILODRIVERSTATE **)(a1 + 1360);
  memset(v42, 0, sizeof(v42));
  memset(v43, 0, sizeof(v43));
  v40 = 0LL;
  v41 = 0LL;
  if ( a3 )
  {
    v8 = a3[1];
    if ( (v8 & 1) != 0 || (v8 & 0x10) != 0 )
    {
      *a3 |= 0x200u;
      *a2 |= 0x200u;
    }
  }
  updated = -1073741727;
  if ( *(_QWORD *)(a1 + 1360) != EtwpHostSiloState )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      if ( (~EtwpSiloAllowedGroupMask[i] & a3[i]) != 0 )
      {
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_INVALID_GROUP_MASK) )
        {
          EtwpEventWriteTemplateInvalidGroupMask(v35, v34, (unsigned __int16 *)(a1 + 136), (ULONGLONG)a3);
        }
        return (unsigned int)updated;
      }
    }
  }
  if ( a3
    && (a3[1] & 0x402) != 0
    && *(int *)(a1 + 816) >= 0
    && !SeSinglePrivilegeCheck(SeSystemProfilePrivilege, KeGetCurrentThread()->PreviousMode) )
  {
    if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LACKS_PROFILING_PRIVILEGE) )
    {
      EtwpEventWriteTemplateAdmin(
        *(unsigned int *)(a1 + 12),
        &ETW_EVENT_LACKS_PROFILING_PRIVILEGE,
        a1 + 152,
        (unsigned __int16 *)(a1 + 136),
        (unsigned __int16 *)(a1 + 152),
        97,
        *(_DWORD *)(a1 + 12));
    }
    return (unsigned int)updated;
  }
  v11 = KeAbPreAcquire(a1 + 688, 0LL, 0LL);
  v12 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 688), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 688), (char *)v11, a1 + 688);
  }
  if ( v12 )
  {
    *((_BYTE *)v12 + 10) = 1;
  }
  v13 = *(unsigned __int8 *)(a1 + 818);
  if ( !a2 )
  {
    goto LABEL_19;
  }
  v14 = a2[1];
  if ( (v14 & 4) == 0 && (v14 & 0x100) == 0 )
  {
    goto LABEL_19;
  }
  v15 = 32 * v13 + *(_QWORD *)(a1 + 1360) + 4556LL;
  if ( v15 && (v16 = *(_DWORD *)(v15 + 4), (v16 & 4) != 0) && (v16 & 0x100) != 0 )
  {
    if ( !a3 || (v39 = a3[1], (v39 & 4) == 0) || (v39 & 0x100) == 0 )
    {
      EtwpCCSwapStop(*(_DWORD *)(a1 + 200), 1);
LABEL_19:
      v18 = *(_QWORD *)(a1 + 1360);
      v19 = (_DWORD *)(32 * v13 + v18 + 4556);
      v20 = (char *)a3 - v18 + -32 * v13;
      v21 = (char *)a2 - v18 + -32 * v13;
      v22 = (char *)v42 - v18 + -32 * v13;
      v23 = (char *)v43 - v18 + -32 * v13;
      v24 = 8LL;
      v25 = (char *)&v40 - v18 + -32 * v13;
      do
      {
        v26 = *(_DWORD *)((char *)v19 + (_QWORD)v20 - 4556);
        v27 = *v19 & ~v26 & *(_DWORD *)((_BYTE *)v19 + (_QWORD)v21 - 4556);
        *(_DWORD *)((char *)v19 + (_QWORD)v22 - 4556) = v27;
        v28 = v26 & ~*v19;
        *(_DWORD *)((char *)v19 + (_QWORD)v23 - 4556) = v28;
        v29 = *v19++ | v28;
        *(_DWORD *)((char *)v19 + (_QWORD)v25 - 4560) = ~v27 & v29;
        --v24;
      }
      while ( v24 );
      EtwpLogGroupMask((int)v4, v3, (__int128 *)(32 * v13 + *(_QWORD *)(a1 + 1360) + 4556LL), 32);
      v30 = *(_DWORD *)(a1 + 12) & 0x400;
      if ( EtwpBootPhase && !v30 )
      {
        EtwpKernelTraceRundown(v42, v4, v3, 0, 0LL, 0);
      }
      v31 = *(_QWORD *)(a1 + 1360);
      v32 = 32 * v13;
      v33 = v41;
      *(_OWORD *)(v32 + v31 + 4556) = v40;
      *(_OWORD *)(v32 + v31 + 4572) = v33;
      updated = EtwpUpdateGlobalGroupMasks((__int64)v4, v3, v13);
      if ( updated >= 0 )
      {
        EtwpLogGroupMask((int)v4, v3, &v40, 5);
        if ( EtwpBootPhase )
        {
          if ( !v30 || (*(_DWORD *)(a1 + 816) & 2) != 0 )
          {
            EtwpKernelTraceRundown(v43, v4, v3, 1u, 0LL, 0);
          }
        }
      }
      EtwpLogAlwaysPresentRundown((int)v4, v3);
      goto LABEL_27;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_19;
  }
  v17 = a3[1];
  if ( (v17 & 4) == 0 )
  {
    goto LABEL_19;
  }
  if ( (v17 & 0x100) == 0 )
  {
    goto LABEL_19;
  }
  v37 = 32 * v13 + *(_QWORD *)(a1 + 1360) + 4556LL;
  if ( v37 )
  {
    v38 = *(_DWORD *)(v37 + 4);
    if ( (v38 & 4) != 0 && (v38 & 0x100) != 0 )
    {
      goto LABEL_19;
    }
  }
  updated = EtwpCCSwapStart(*(_DWORD *)(a1 + 200));
  if ( updated >= 0 )
  {
    goto LABEL_19;
  }
LABEL_27:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 688), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 688));
  }
  KeAbPostRelease(a1 + 688);
  return (unsigned int)updated;
}
