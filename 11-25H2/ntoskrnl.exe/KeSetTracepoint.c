/*
 * XREFs of KeSetTracepoint
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiTpCompletionContextSize
 *     KiTpIsSupportedKernelTracepointLocation
 *     KiTpSetupCompletion
 *     KiTpWriteBreakpoint
 *     MmLockLoadedDataTableEntry
 *     MmUnlockLoadedDataTableEntry
 */

__int64 __fastcall KeSetTracepoint(
        __int64 a1,
        char a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _BYTE *a9)
{
  __int64 v9; // r12
  struct _KTHREAD *CurrentThread; // rax
  void *v14; // r8
  int v16; // edi
  __int64 v17; // rax
  int v18; // r14d
  int v19; // ecx
  __int64 v20; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // eax
  __int64 *v25; // rax
  __int64 v26; // rsi
  __int64 *v27; // rax
  __int64 *v28; // rdi
  char *Pool2; // rdi
  int v30; // r14d
  __int64 v31; // r15
  char *v32; // rdx
  ULONG *v33; // rcx
  __int64 v34; // rax
  _BYTE *v35; // rax
  unsigned __int64 v36; // r14
  __int64 *v37; // r15
  _BYTE *v38; // rcx
  int v39; // edx
  int v40; // r13d
  _BYTE *v41; // r14
  int v42; // ecx
  signed __int32 v43[8]; // [rsp+0h] [rbp-D8h] BYREF
  int v44; // [rsp+30h] [rbp-A8h]
  int v45; // [rsp+34h] [rbp-A4h]
  int v46; // [rsp+38h] [rbp-A0h]
  int v47; // [rsp+3Ch] [rbp-9Ch]
  __int64 *v48; // [rsp+40h] [rbp-98h]
  _BYTE *v49; // [rsp+48h] [rbp-90h]
  unsigned __int64 v50; // [rsp+50h] [rbp-88h]
  __int64 v51; // [rsp+58h] [rbp-80h]
  char v52[48]; // [rsp+60h] [rbp-78h] BYREF

  v9 = 0LL;
  v48 = 0LL;
  v49 = a9;
  CurrentThread = KeGetCurrentThread();
  v51 = a1;
  v50 = a3;
  v14 = 0LL;
  --CurrentThread->KernelApcDisable;
  if ( (KiDynamicTraceEnabled & 2) == 0 && (!a2 || (KiDynamicTraceEnabled & 1) == 0) )
  {
LABEL_4:
    v16 = -1073741790;
    goto LABEL_32;
  }
  if ( !a1 && a2 || a3 > 0x7FFFFFFEFFFFLL && a2 == 1 || a3 < 0xFFFF800000000000uLL && !a2 )
  {
LABEL_31:
    v16 = -1073741811;
    goto LABEL_32;
  }
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1 + 368);
    if ( ((v17 & 1) != 0 || v17) && (a2 || (KiDynamicTraceEnabled & 2) == 0) )
    {
      goto LABEL_4;
    }
  }
  if ( (unsigned int)(a4 - 1) <= 1 )
  {
    v47 = 1;
    v18 = 1;
    if ( a4 == 2 )
    {
      goto LABEL_21;
    }
  }
  else
  {
    v18 = 0;
    v47 = 0;
  }
  if ( a4 != 3 )
  {
    v19 = 0;
    goto LABEL_22;
  }
LABEL_21:
  v19 = 1;
LABEL_22:
  v46 = v19;
  if ( (unsigned int)(a4 - 4) <= 1 )
  {
    v44 = 1;
    if ( a4 == 5 )
    {
      goto LABEL_27;
    }
  }
  else
  {
    v44 = 0;
  }
  if ( a4 != 6 )
  {
    v45 = 0;
    goto LABEL_28;
  }
LABEL_27:
  v45 = 1;
LABEL_28:
  if ( !v19 )
  {
    if ( a5 || a7 )
    {
      goto LABEL_31;
    }
    goto LABEL_43;
  }
  if ( !a5 )
  {
    v20 = a7;
    if ( !a7 )
    {
      goto LABEL_31;
    }
    goto LABEL_37;
  }
  v22 = 4LL;
  if ( a2 )
  {
    v22 = 6LL;
  }
  if ( a5 != KiDynamicTraceCallouts[v22] )
  {
    goto LABEL_4;
  }
  v20 = a7;
  if ( a7 )
  {
LABEL_37:
    v23 = 5LL;
    if ( a2 )
    {
      v23 = 7LL;
    }
    if ( v20 != KiDynamicTraceCallouts[v23] )
    {
      goto LABEL_4;
    }
  }
LABEL_43:
  if ( a3 >= 0xFFFF800000000000uLL )
  {
    v48 = MmLockLoadedDataTableEntry(a3);
    v14 = (void *)v48[6];
  }
  if ( !v18 && a4 )
  {
    goto LABEL_54;
  }
  if ( v14 && !KiTpIsSupportedKernelTracepointLocation(v14, a3) )
  {
    v16 = -1073741637;
    goto LABEL_124;
  }
  if ( !v18 )
  {
LABEL_54:
    v26 = v9;
    v27 = KeAbPreAcquire((__int64)&KiTpStateLock, 0LL, 0LL);
    v28 = v27;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&KiTpStateLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&KiTpStateLock, (char *)v27, (__int64)&KiTpStateLock);
    }
    if ( v28 )
    {
      *((_BYTE *)v28 + 10) = 1;
    }
    Pool2 = (char *)KiTpHashTable;
    if ( !KiTpHashTable )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20000uLL, 'prtF');
      if ( !Pool2 )
      {
LABEL_60:
        v16 = -1073741670;
LABEL_116:
        if ( v9 )
        {
          while ( KiTpActiveTrapsCount )
          {
            _mm_pause();
          }
          ExFreePoolWithTag((PVOID)v9, 'prtF');
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiTpStateLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&KiTpStateLock);
        }
        KeAbPostRelease((ULONG_PTR)&KiTpStateLock);
        goto LABEL_124;
      }
      v30 = KeNumberProcessors_0;
      v31 = (unsigned int)KeNumberProcessors_0;
      v32 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8200LL * (unsigned int)KeNumberProcessors_0, 'prtF');
      if ( !v32 )
      {
        ExFreePoolWithTag(Pool2, 0);
        goto LABEL_60;
      }
      if ( v30 )
      {
        v33 = &KiProcessorBlock;
        do
        {
          v34 = *(_QWORD *)v33;
          v33 += 2;
          *(_QWORD *)(v34 + 152) = v32;
          v32 += 8200;
          --v31;
        }
        while ( v31 );
      }
      KiTpHashTable = Pool2;
    }
    v35 = 0LL;
    v36 = (v50 >> 4) & 0x3FFF;
    v37 = (__int64 *)&Pool2[8 * v36];
    v16 = 0;
    while ( 1 )
    {
      v38 = (_BYTE *)*v37;
      if ( !*v37 )
      {
        break;
      }
      if ( *((_QWORD *)v38 + 1) == v50 && *((_QWORD *)v38 + 2) == v51 )
      {
        v35 = (_BYTE *)*v37;
        if ( v38[50] != a2 )
        {
          v16 = -1073741811;
          goto LABEL_116;
        }
        break;
      }
      v37 = (__int64 *)*v37;
    }
    if ( !a4 )
    {
      if ( v35 )
      {
        if ( v49 )
        {
          *v49 = v35[51];
        }
      }
      else
      {
        v16 = KiTpSetupCompletion(v51, a2, v50, 0LL, 0, (__int64)v52);
      }
      goto LABEL_116;
    }
    if ( v47 )
    {
      if ( !v35 )
      {
        v16 = KiTpSetupCompletion(v51, a2, *(_QWORD *)(v9 + 8), v9 + 51, 1, v9 + 52);
        if ( v16 < 0 )
        {
          goto LABEL_116;
        }
        ++KiTpRegisteredCount;
        v37 = (__int64 *)((char *)KiTpHashTable + 8 * v36);
        *(_QWORD *)v9 = *v37;
        *v37 = v9;
        _InterlockedOr(v43, 0);
        v39 = v46;
        v40 = v44;
        v9 &= -(__int64)(v46 != 0);
        goto LABEL_90;
      }
      if ( v35[24] || v35[25] )
      {
        v16 = -1073740008;
        goto LABEL_116;
      }
      v40 = v44;
    }
    else
    {
      v40 = v44;
      if ( !v35 )
      {
        v16 = -1073741275;
        goto LABEL_116;
      }
    }
    v39 = v46;
    v26 = (__int64)v35;
LABEL_90:
    v41 = (_BYTE *)(v26 + 48);
    if ( v39 )
    {
      if ( !*v41 )
      {
        if ( ++KiTpEnabledCount == 1 )
        {
          _InterlockedOr(&KiDynamicTraceMask, 2u);
        }
        v16 = KiTpWriteBreakpoint(v26, 1, v48);
        if ( v16 < 0 )
        {
          if ( v26 == v9 )
          {
            *v37 = *(_QWORD *)v26;
            _InterlockedOr(v43, 0);
            --KiTpRegisteredCount;
          }
          --KiTpEnabledCount;
          goto LABEL_116;
        }
        *v41 = 1;
      }
      *(_QWORD *)(v26 + 32) = a6;
      *(_QWORD *)(v26 + 40) = a8;
      _InterlockedOr(v43, 0);
      v9 = 0LL;
      *(_BYTE *)(v26 + 24) = a5 != 0;
      *(_BYTE *)(v26 + 25) = a7 != 0;
    }
    v42 = v45;
    if ( v45 && *v41 )
    {
      goto LABEL_104;
    }
    if ( !v40 )
    {
LABEL_111:
      if ( v42 )
      {
        *v37 = *(_QWORD *)v26;
        _InterlockedOr(v43, 0);
        --KiTpRegisteredCount;
        v9 = v26;
      }
      if ( v49 )
      {
        *v49 = *(_BYTE *)(v26 + 51);
      }
      v16 = 0;
      goto LABEL_116;
    }
    if ( *v41 )
    {
LABEL_104:
      if ( (int)KiTpWriteBreakpoint(v26, 0, v48) >= 0 )
      {
        --KiTpEnabledCount;
        v42 = v45;
        *v41 = 0;
      }
      else
      {
        v42 = 0;
      }
    }
    *(_WORD *)(v26 + 24) = 0;
    _InterlockedOr(v43, 0);
    while ( KiTpActiveTrapsCount )
    {
      _mm_pause();
    }
    *(_QWORD *)(v26 + 32) = 0LL;
    *(_QWORD *)(v26 + 40) = 0LL;
    goto LABEL_111;
  }
  v24 = KiTpCompletionContextSize();
  v25 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v24 + 52), 'prtF');
  v9 = (__int64)v25;
  if ( v25 )
  {
    v25[2] = a1;
    *((_BYTE *)v25 + 50) = a2;
    v25[1] = a3;
    goto LABEL_54;
  }
  v16 = -1073741670;
LABEL_124:
  if ( v48 )
  {
    MmUnlockLoadedDataTableEntry((__int64)v48);
  }
LABEL_32:
  KeLeaveCriticalRegion();
  return (unsigned int)v16;
}
