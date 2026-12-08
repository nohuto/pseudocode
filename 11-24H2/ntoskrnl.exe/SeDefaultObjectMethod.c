/*
 * XREFs of SeDefaultObjectMethod
 * Callers:
 *     NtQuerySecurityObject
 *     ObInsertObjectEx
 *     ObpAssignSecurity
 *     ObSetSecurityObjectByPointer
 *     SepAppendAceToTokenObjectAcl
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     memcmp
 *     memmove
 *     ObDereferenceSecurityDescriptor
 *     ObLogSecurityDescriptor
 *     ObpReferenceSecurityDescriptor
 *     PspChargeQuota
 *     PsReturnSharedPoolQuota
 *     RtlpSetSecurityObject
 *     SeQuerySecurityDescriptorInfo
 */

__int64 __fastcall SeDefaultObjectMethod(
        __int64 a1,
        int a2,
        unsigned int *a3,
        __int64 a4,
        ULONG *Length,
        __int64 *a6,
        int a7,
        _DWORD *a8,
        __int64 a9)
{
  __int64 v12; // rbx
  char v13; // di
  unsigned int v14; // edi
  _QWORD *v15; // rbx
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  int v19; // edx
  __int16 v20; // cx
  unsigned int *v21; // rdx
  __int64 v22; // rax
  unsigned int v23; // esi
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned int *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rbx
  signed __int64 *v36; // r12
  volatile signed __int64 *v37; // r13
  __int64 *v38; // rdi
  signed __int64 v39; // rdi
  PVOID v40; // rcx
  signed __int64 *v41; // rdi
  char *Pool2; // rax
  __int64 *v43; // rcx
  char *v44; // r13
  unsigned int v45; // ebx
  unsigned int v46; // r14d
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int64 *v48; // rbp
  _QWORD **v49; // rsi
  __int64 *v50; // rax
  __int64 *v51; // r14
  signed __int64 v52; // rcx
  _QWORD *i; // rax
  struct _KTHREAD *v54; // rax
  unsigned int v55; // ebx
  __int64 *v56; // rax
  __int64 *v57; // r13
  char *v58; // rsi
  int v59; // ebp
  unsigned int v60; // edi
  __int16 v61; // cx
  __int64 v62; // rdx
  char *v63; // rdx
  __int64 v64; // rcx
  char *v65; // rcx
  __int64 v66; // rbp
  __int64 v67; // rbp
  _KPROCESS *Process; // r13
  ULONG_PTR SchedulingGroup; // r13
  ULONG_PTR v70; // rax
  void *v71; // rcx
  __int64 v72; // rbx
  int v73; // ebx
  signed __int64 v74; // rax
  signed __int64 v75; // rdx
  __int64 v76; // rtt
  char *v77; // rsi
  signed __int64 v78; // rax
  signed __int64 v79; // rtt
  PSECURITY_DESCRIPTOR v80; // rbx
  unsigned int v81; // edi
  signed __int64 v82; // rax
  signed __int64 v83; // rtt
  struct _KTHREAD *v84; // r12
  unsigned __int64 *v85; // r14
  char **v86; // rdi
  __int64 *v87; // rax
  __int64 *v88; // r15
  signed __int64 v89; // rcx
  char *j; // rax
  PVOID Buf1; // [rsp+40h] [rbp-68h] BYREF
  struct _KTHREAD *v92; // [rsp+48h] [rbp-60h]
  PVOID P; // [rsp+50h] [rbp-58h]
  __int64 v94; // [rsp+58h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp-48h]
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+68h] [rbp-40h] BYREF
  __int64 *v97; // [rsp+70h] [rbp-38h]

  if ( a2 == 2 )
  {
    v12 = *a6;
    v13 = *a6;
    *a6 = 0LL;
    v14 = (v13 & 0xF) + 1;
    v15 = (_QWORD *)((v12 & 0xFFFFFFFFFFFFFFF0uLL) - 32);
    _m_prefetchw(v15 + 1);
    v16 = v15[1];
    while ( v16 - v14 > 0 )
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange64(v15 + 1, v16 - v14, v16);
      if ( v17 == v16 )
      {
        return 0LL;
      }
    }
    if ( v16 != v14 )
    {
      __fastfail(0xEu);
    }
    CurrentThread = KeGetCurrentThread();
    v48 = (unsigned __int64 *)((char *)&ObsSecurityDescriptorCache + 16 * (unsigned __int8)*((_DWORD *)v15 + 4));
    --CurrentThread->KernelApcDisable;
    v49 = (_QWORD **)(v48 + 1);
    v50 = KeAbPreAcquire((__int64)v48, 0LL);
    v51 = v50;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v48, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v48, (char *)v50, (__int64)v48);
    }
    if ( v51 )
    {
      *((_BYTE *)v51 + 10) = 1;
    }
    v52 = _InterlockedExchangeAdd64(v15 + 1, -v14) - v14;
    if ( v52 > 0 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v48, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v48);
      }
      KeAbPostRelease((ULONG_PTR)v48);
      KeLeaveCriticalRegionThread();
    }
    else
    {
      if ( v52 )
      {
        __fastfail(0xEu);
      }
      for ( i = *v49; i != v15; i = (_QWORD *)*i )
      {
        v49 = (_QWORD **)i;
      }
      *v49 = (_QWORD *)*v15;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v48, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v48);
      }
      KeAbPostRelease((ULONG_PTR)v48);
      KeLeaveCriticalRegionThread();
      ExFreePoolWithTag(v15, 'cSbO');
    }
    return 0LL;
  }
  if ( !a2 )
  {
    v54 = KeGetCurrentThread();
    v94 = 0LL;
    v55 = 0;
    --v54->KernelApcDisable;
    v56 = KeAbPreAcquire(a1 - 32, 0LL);
    v57 = v56;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 - 32), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 - 32), (char *)v56, a1 - 32);
    }
    if ( v57 )
    {
      *((_BYTE *)v57 + 10) = 1;
    }
    v58 = (char *)(*(_QWORD *)(a1 - 8) & 0xFFFFFFFFFFFFFFF0uLL);
    Buf1 = v58;
    if ( v58 )
    {
      v59 = RtlpSetSecurityObject(a1, *a3, a4, (__int64 *)&Buf1, 0, a7, (PGENERIC_MAPPING)a8, 0LL);
      if ( v59 >= 0 )
      {
        v59 = ObLogSecurityDescriptor((__int16 *)Buf1, &v94, 0x10u);
        if ( v59 < 0 )
        {
          goto LABEL_109;
        }
        v60 = 0;
        if ( *(_BYTE *)Buf1 == 1 )
        {
          v61 = *((_WORD *)Buf1 + 1);
          if ( v61 >= 0 )
          {
            v63 = (char *)*((_QWORD *)Buf1 + 2);
          }
          else
          {
            v62 = *((unsigned int *)Buf1 + 2);
            if ( (_DWORD)v62 )
            {
              v63 = (char *)Buf1 + v62;
            }
            else
            {
              v63 = 0LL;
            }
          }
          if ( (v61 & 4) != 0 )
          {
            if ( v61 >= 0 )
            {
              v65 = (char *)*((_QWORD *)Buf1 + 4);
            }
            else
            {
              v64 = *((unsigned int *)Buf1 + 4);
              if ( (_DWORD)v64 )
              {
                v65 = (char *)Buf1 + v64;
              }
              else
              {
                v65 = 0LL;
              }
            }
          }
          else
          {
            v65 = 0LL;
          }
          if ( v63 )
          {
            v60 = (4 * (unsigned __int8)v63[1] + 11) & 0xFFFFFFFC;
          }
          if ( v65 )
          {
            v60 += (*((unsigned __int16 *)v65 + 1) + 3) & 0xFFFFFFFC;
          }
          v66 = a1 - 48;
          if ( *(_QWORD *)(a1 - 16) != 1LL )
          {
            if ( (*(_BYTE *)(v66 + 26) & 8) != 0 )
            {
              v67 = v66 - ObpInfoMaskToOffset[*(_BYTE *)(v66 + 26) & 0xF];
            }
            else
            {
              v67 = 0LL;
            }
            Process = KeGetCurrentThread()->ApcState.Process;
            if ( Process == PsInitialSystemProcess )
            {
              v70 = 1LL;
              BugCheckParameter2 = 1LL;
            }
            else
            {
              SchedulingGroup = (ULONG_PTR)Process[1].SchedulingGroup;
              if ( v60 && (int)PspChargeQuota((_KSCHEDULING_GROUP *)SchedulingGroup, 0LL, 1, v60) < 0
                || (_InterlockedIncrement((volatile signed __int32 *)(SchedulingGroup + 512)),
                    v70 = SchedulingGroup,
                    (BugCheckParameter2 = SchedulingGroup) == 0) )
              {
                v59 = -1073741756;
                goto LABEL_109;
              }
            }
            v71 = *(void **)(v67 + 16);
            if ( v71 )
            {
              PsReturnSharedPoolQuota(v71, *(unsigned int *)(v67 + 8), 0LL);
              v70 = BugCheckParameter2;
            }
            *(_DWORD *)(v67 + 8) = v60;
            *(_QWORD *)(v67 + 16) = v70;
          }
          v59 = 0;
          if ( v94 )
          {
            v72 = v94 | 0xF;
          }
          else
          {
            v72 = 0LL;
          }
          v73 = _InterlockedExchange64((volatile __int64 *)(a1 - 8), v72) & 0xF;
          v94 = 0LL;
          v55 = v73 + 1;
        }
        else
        {
          v59 = -1073741736;
        }
LABEL_109:
        _m_prefetchw((const void *)(a1 - 32));
        v74 = *(_QWORD *)(a1 - 32);
        v75 = v74 - 16;
        if ( (v74 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v75 = 0LL;
        }
        if ( (v74 & 2) != 0
          || (v76 = *(_QWORD *)(a1 - 32),
              v76 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 32), v75, v74)) )
        {
          ExfReleasePushLock((_QWORD *)(a1 - 32));
        }
        KeAbPostRelease(a1 - 32);
        KeLeaveCriticalRegionThread();
        if ( v94 )
        {
          ObDereferenceSecurityDescriptor(v94, 0x10u);
        }
        if ( v58 && v55 )
        {
          v77 = v58 - 32;
          _m_prefetchw(v77 + 8);
          v78 = *((_QWORD *)v77 + 1);
          while ( v78 - v55 > 0 )
          {
            v79 = v78;
            v78 = _InterlockedCompareExchange64((volatile signed __int64 *)v77 + 1, v78 - v55, v78);
            if ( v79 == v78 )
            {
              goto LABEL_120;
            }
          }
          if ( v78 != v55 )
          {
            __fastfail(0xEu);
          }
          v84 = KeGetCurrentThread();
          v85 = (unsigned __int64 *)((char *)&ObsSecurityDescriptorCache + 16 * (unsigned __int8)*((_DWORD *)v77 + 4));
          --v84->KernelApcDisable;
          v86 = (char **)(v85 + 1);
          v87 = KeAbPreAcquire((__int64)v85, 0LL);
          v88 = v87;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v85, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v85, (char *)v87, (__int64)v85);
          }
          if ( v88 )
          {
            *((_BYTE *)v88 + 10) = 1;
          }
          v89 = _InterlockedExchangeAdd64((volatile signed __int64 *)v77 + 1, -v55) - v55;
          if ( v89 > 0 )
          {
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v85, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)v85);
            }
            KeAbPostRelease((ULONG_PTR)v85);
            KeLeaveCriticalRegionThread();
          }
          else
          {
            if ( v89 )
            {
              __fastfail(0xEu);
            }
            for ( j = *v86; j != v77; j = *(char **)j )
            {
              v86 = (char **)j;
            }
            *v86 = *(char **)v77;
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v85, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)v85);
            }
            KeAbPostRelease((ULONG_PTR)v85);
            KeLeaveCriticalRegionThread();
            ExFreePoolWithTag(v77, 'cSbO');
          }
        }
LABEL_120:
        if ( Buf1 )
        {
          ExFreePoolWithTag(Buf1, 0);
        }
        return (unsigned int)v59;
      }
    }
    else
    {
      v59 = -1073741609;
    }
    Buf1 = 0LL;
    goto LABEL_109;
  }
  v19 = a2 - 1;
  if ( !v19 )
  {
    ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)ObpReferenceSecurityDescriptor(a1 - 48);
    v80 = ObjectsSecurityDescriptor;
    v81 = SeQuerySecurityDescriptorInfo(a3, (PSECURITY_DESCRIPTOR)a4, Length, &ObjectsSecurityDescriptor);
    if ( v80 )
    {
      _m_prefetchw((const void *)(a1 - 8));
      v82 = *(_QWORD *)(a1 - 8);
      while ( ((unsigned __int64)ObjectsSecurityDescriptor ^ v82) < 0xF )
      {
        v83 = v82;
        v82 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 8), v82 + 1, v82);
        if ( v83 == v82 )
        {
          return v81;
        }
      }
      ObDereferenceSecurityDescriptor((__int64)ObjectsSecurityDescriptor, 1u);
    }
    return v81;
  }
  if ( v19 != 2 )
  {
    KeBugCheckEx(0x29u, 0LL, 0xFFFFFFFFC000000DuLL, 0LL, 0LL);
  }
  if ( !a4 )
  {
    v46 = 0;
    *(_QWORD *)(a1 - 8) = 0LL;
    return v46;
  }
  v20 = *(_WORD *)(a4 + 2);
  v21 = (unsigned int *)(a4 + 8);
  if ( v20 >= 0 )
  {
    v24 = *(_QWORD *)v21;
    v23 = 40;
  }
  else
  {
    v22 = *(unsigned int *)(a4 + 4);
    v23 = 20;
    if ( !(_DWORD)v22 )
    {
      goto LABEL_16;
    }
    v24 = a4 + v22;
  }
  if ( v24 )
  {
    v23 += (4 * *(unsigned __int8 *)(v24 + 1) + 11) & 0xFFFFFFFC;
  }
  if ( v20 >= 0 )
  {
    v27 = *(_QWORD *)(a4 + 16);
    v26 = (unsigned int *)(a4 + 16);
    goto LABEL_18;
  }
LABEL_16:
  v25 = *v21;
  v26 = (unsigned int *)(a4 + 16);
  if ( !(_DWORD)v25 )
  {
    goto LABEL_20;
  }
  v27 = a4 + v25;
LABEL_18:
  if ( v27 )
  {
    v23 += (4 * *(unsigned __int8 *)(v27 + 1) + 11) & 0xFFFFFFFC;
  }
LABEL_20:
  if ( (v20 & 4) == 0 )
  {
    goto LABEL_26;
  }
  if ( v20 >= 0 )
  {
    v29 = *(_QWORD *)(a4 + 32);
  }
  else
  {
    v28 = *v26;
    if ( !(_DWORD)v28 )
    {
      goto LABEL_26;
    }
    v29 = a4 + v28;
  }
  if ( v29 )
  {
    v23 += (*(unsigned __int16 *)(v29 + 2) + 3) & 0xFFFFFFFC;
  }
LABEL_26:
  if ( (v20 & 0x10) == 0 )
  {
    goto LABEL_32;
  }
  if ( v20 >= 0 )
  {
    v31 = *(_QWORD *)(a4 + 24);
  }
  else
  {
    v30 = *(unsigned int *)(a4 + 12);
    if ( !(_DWORD)v30 )
    {
      goto LABEL_32;
    }
    v31 = a4 + v30;
  }
  if ( v31 )
  {
    v23 += (*(unsigned __int16 *)(v31 + 2) + 3) & 0xFFFFFFFC;
  }
LABEL_32:
  v32 = 0LL;
  v33 = a4 + (v23 & 0xFFFFFFF8);
  v34 = (_QWORD *)a4;
  if ( a4 < v33 )
  {
    do
    {
      v35 = *v34 ^ v32;
      v34 += 2;
      v32 = __ROL8__(v35, 3);
    }
    while ( (unsigned __int64)v34 < v33 );
  }
  v92 = KeGetCurrentThread();
  --v92->KernelApcDisable;
  v36 = (signed __int64 *)((char *)&ObsSecurityDescriptorCache + 16 * (unsigned __int8)v32);
  P = 0LL;
  BugCheckParameter2 = (ULONG_PTR)v36;
  v37 = v36 + 1;
  v38 = KeAbPreAcquire((__int64)v36, 0LL);
  if ( _InterlockedCompareExchange64(v36, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v36, 0, v38, (__int64)v36);
  }
  if ( v38 )
  {
    *((_BYTE *)v38 + 10) = 1;
  }
  while ( 1 )
  {
    v39 = *v37;
    if ( *v37 )
    {
      break;
    }
LABEL_41:
    v40 = P;
    if ( P )
    {
      *(_QWORD *)P = v39;
      v37 = (volatile signed __int64 *)_InterlockedCompareExchange64(v37, (signed __int64)v40, v39);
      if ( (volatile signed __int64 *)v39 == v37 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)BugCheckParameter2);
        }
        KeAbPostRelease(BugCheckParameter2);
        KeLeaveCriticalRegionThread();
        v44 = (char *)P + 32;
        goto LABEL_60;
      }
    }
    else
    {
      v41 = (signed __int64 *)BugCheckParameter2;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)BugCheckParameter2);
      }
      KeAbPostRelease(BugCheckParameter2);
      KeLeaveCriticalRegionThread();
      if ( v23 + 40 < v23 )
      {
        return (unsigned int)-1073741670;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, v23 + 40, 'cSbO');
      P = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      *((_QWORD *)Pool2 + 1) = 16LL;
      *((_QWORD *)Pool2 + 2) = v32;
      *((_DWORD *)Pool2 + 6) = v23;
      memmove(Pool2 + 32, (const void *)a4, v23);
      v37 = v41 + 1;
      --v92->KernelApcDisable;
      v43 = KeAbPreAcquire((__int64)v41, 0LL);
      v97 = v43;
      if ( _InterlockedCompareExchange64(v41, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v41, 0, v43, (__int64)v41);
        v43 = v97;
      }
      if ( v43 )
      {
        *((_BYTE *)v43 + 10) = 1;
      }
    }
  }
  while ( 1 )
  {
    if ( *(_QWORD *)(v39 + 16) != v32 )
    {
      if ( *(_QWORD *)(v39 + 16) > v32 )
      {
        goto LABEL_41;
      }
      goto LABEL_51;
    }
    if ( *(_DWORD *)(v39 + 24) == v23 )
    {
      v44 = (char *)(v39 + 32);
      if ( !memcmp((const void *)a4, (const void *)(v39 + 32), v23) )
      {
        break;
      }
    }
LABEL_51:
    v37 = (volatile signed __int64 *)v39;
    v39 = *(_QWORD *)v39;
    if ( !v39 )
    {
      goto LABEL_41;
    }
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 8), 0x10uLL) <= 0 )
  {
    __fastfail(0xEu);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  KeLeaveCriticalRegionThread();
  if ( P )
  {
    ExFreePoolWithTag(P, 'cSbO');
  }
LABEL_60:
  v45 = 0;
  ExFreePoolWithTag((PVOID)a4, 0);
  if ( v44 )
  {
    *(_QWORD *)(a1 - 8) = v44 + 15;
  }
  else
  {
    *(_QWORD *)(a1 - 8) = 0LL;
  }
  return v45;
}
