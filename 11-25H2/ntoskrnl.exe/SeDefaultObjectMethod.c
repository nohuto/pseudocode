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
        _DWORD *a8)
{
  __int64 v11; // rbx
  char v12; // di
  unsigned int v13; // edi
  _QWORD *v14; // rbx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  int v18; // edx
  __int16 v19; // cx
  unsigned int *v20; // rdx
  __int64 v21; // rax
  unsigned int v22; // esi
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned int *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rcx
  _QWORD *v33; // rax
  __int64 v34; // rbx
  signed __int64 *v35; // r12
  volatile signed __int64 *v36; // r13
  __int64 *v37; // rdi
  signed __int64 v38; // rdi
  PVOID v39; // rcx
  signed __int64 *v40; // rdi
  char *Pool2; // rax
  __int64 *v42; // rcx
  char *v43; // r13
  unsigned int v44; // ebx
  unsigned int v45; // r14d
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int64 *v47; // rbp
  _QWORD **v48; // rsi
  __int64 *v49; // rax
  __int64 *v50; // r14
  signed __int64 v51; // rcx
  _QWORD *i; // rax
  struct _KTHREAD *v53; // rax
  unsigned int v54; // ebx
  __int64 *v55; // rax
  __int64 *v56; // r13
  char *v57; // rsi
  int v58; // ebp
  unsigned int v59; // edi
  __int16 v60; // cx
  __int64 v61; // rdx
  char *v62; // rdx
  __int64 v63; // rcx
  char *v64; // rcx
  __int64 v65; // rbp
  __int64 v66; // rbp
  _KPROCESS *Process; // r13
  ULONG_PTR SchedulingGroup; // r13
  ULONG_PTR v69; // rax
  void *v70; // rcx
  __int64 v71; // rbx
  int v72; // ebx
  signed __int64 v73; // rax
  signed __int64 v74; // rdx
  __int64 v75; // rtt
  char *v76; // rsi
  signed __int64 v77; // rax
  signed __int64 v78; // rtt
  PSECURITY_DESCRIPTOR v79; // rbx
  unsigned int v80; // edi
  signed __int64 v81; // rax
  signed __int64 v82; // rtt
  struct _KTHREAD *v83; // r12
  unsigned __int64 *v84; // r14
  char **v85; // rdi
  __int64 *v86; // rax
  __int64 *v87; // r15
  signed __int64 v88; // rcx
  char *j; // rax
  PVOID Buf1; // [rsp+40h] [rbp-68h] BYREF
  struct _KTHREAD *v91; // [rsp+48h] [rbp-60h]
  PVOID P; // [rsp+50h] [rbp-58h]
  __int64 v93; // [rsp+58h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp-48h]
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+68h] [rbp-40h] BYREF
  __int64 *v96; // [rsp+70h] [rbp-38h]

  if ( a2 == 2 )
  {
    v11 = *a6;
    v12 = *a6;
    *a6 = 0LL;
    v13 = (v12 & 0xF) + 1;
    v14 = (_QWORD *)((v11 & 0xFFFFFFFFFFFFFFF0uLL) - 32);
    _m_prefetchw(v14 + 1);
    v15 = v14[1];
    while ( v15 - v13 > 0 )
    {
      v16 = v15;
      v15 = _InterlockedCompareExchange64(v14 + 1, v15 - v13, v15);
      if ( v16 == v15 )
      {
        return 0LL;
      }
    }
    if ( v15 != v13 )
    {
      __fastfail(0xEu);
    }
    CurrentThread = KeGetCurrentThread();
    v47 = (unsigned __int64 *)((char *)&ObsSecurityDescriptorCache + 16 * (unsigned __int8)*((_DWORD *)v14 + 4));
    --CurrentThread->KernelApcDisable;
    v48 = (_QWORD **)(v47 + 1);
    v49 = KeAbPreAcquire((__int64)v47, 0LL, 0LL);
    v50 = v49;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v47, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v47, (char *)v49, (__int64)v47);
    }
    if ( v50 )
    {
      *((_BYTE *)v50 + 10) = 1;
    }
    v51 = _InterlockedExchangeAdd64(v14 + 1, -v13) - v13;
    if ( v51 > 0 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v47, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v47);
      }
      KeAbPostRelease((ULONG_PTR)v47);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
    }
    else
    {
      if ( v51 )
      {
        __fastfail(0xEu);
      }
      for ( i = *v48; i != v14; i = (_QWORD *)*i )
      {
        v48 = (_QWORD **)i;
      }
      *v48 = (_QWORD *)*v14;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v47, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v47);
      }
      KeAbPostRelease((ULONG_PTR)v47);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      ExFreePoolWithTag(v14, 'cSbO');
    }
    return 0LL;
  }
  if ( !a2 )
  {
    v53 = KeGetCurrentThread();
    v93 = 0LL;
    v54 = 0;
    --v53->KernelApcDisable;
    v55 = KeAbPreAcquire(a1 - 32, 0LL, 0LL);
    v56 = v55;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 - 32), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 - 32), (char *)v55, a1 - 32);
    }
    if ( v56 )
    {
      *((_BYTE *)v56 + 10) = 1;
    }
    v57 = (char *)(*(_QWORD *)(a1 - 8) & 0xFFFFFFFFFFFFFFF0uLL);
    Buf1 = v57;
    if ( v57 )
    {
      v58 = RtlpSetSecurityObject(a1, *a3, a4, (__int64 *)&Buf1, 0, a7, a8, 0LL);
      if ( v58 >= 0 )
      {
        v58 = ObLogSecurityDescriptor((__int16 *)Buf1, &v93, 0x10u);
        if ( v58 < 0 )
        {
          goto LABEL_109;
        }
        v59 = 0;
        if ( *(_BYTE *)Buf1 == 1 )
        {
          v60 = *((_WORD *)Buf1 + 1);
          if ( v60 >= 0 )
          {
            v62 = (char *)*((_QWORD *)Buf1 + 2);
          }
          else
          {
            v61 = *((unsigned int *)Buf1 + 2);
            if ( (_DWORD)v61 )
            {
              v62 = (char *)Buf1 + v61;
            }
            else
            {
              v62 = 0LL;
            }
          }
          if ( (v60 & 4) != 0 )
          {
            if ( v60 >= 0 )
            {
              v64 = (char *)*((_QWORD *)Buf1 + 4);
            }
            else
            {
              v63 = *((unsigned int *)Buf1 + 4);
              if ( (_DWORD)v63 )
              {
                v64 = (char *)Buf1 + v63;
              }
              else
              {
                v64 = 0LL;
              }
            }
          }
          else
          {
            v64 = 0LL;
          }
          if ( v62 )
          {
            v59 = (4 * (unsigned __int8)v62[1] + 11) & 0xFFFFFFFC;
          }
          if ( v64 )
          {
            v59 += (*((unsigned __int16 *)v64 + 1) + 3) & 0xFFFFFFFC;
          }
          v65 = a1 - 48;
          if ( *(_QWORD *)(a1 - 16) != 1LL )
          {
            if ( (*(_BYTE *)(v65 + 26) & 8) != 0 )
            {
              v66 = v65 - ObpInfoMaskToOffset[*(_BYTE *)(v65 + 26) & 0xF];
            }
            else
            {
              v66 = 0LL;
            }
            Process = KeGetCurrentThread()->ApcState.Process;
            if ( Process == PsInitialSystemProcess )
            {
              v69 = 1LL;
              BugCheckParameter2 = 1LL;
            }
            else
            {
              SchedulingGroup = (ULONG_PTR)Process[1].SchedulingGroup;
              if ( v59 && (int)PspChargeQuota(SchedulingGroup, 0LL, 1, v59) < 0
                || (_InterlockedIncrement((volatile signed __int32 *)(SchedulingGroup + 512)),
                    v69 = SchedulingGroup,
                    (BugCheckParameter2 = SchedulingGroup) == 0) )
              {
                v58 = -1073741756;
                goto LABEL_109;
              }
            }
            v70 = *(void **)(v66 + 16);
            if ( v70 )
            {
              PsReturnSharedPoolQuota(v70, *(unsigned int *)(v66 + 8), 0LL);
              v69 = BugCheckParameter2;
            }
            *(_DWORD *)(v66 + 8) = v59;
            *(_QWORD *)(v66 + 16) = v69;
          }
          v58 = 0;
          if ( v93 )
          {
            v71 = v93 | 0xF;
          }
          else
          {
            v71 = 0LL;
          }
          v72 = _InterlockedExchange64((volatile __int64 *)(a1 - 8), v71) & 0xF;
          v93 = 0LL;
          v54 = v72 + 1;
        }
        else
        {
          v58 = -1073741736;
        }
LABEL_109:
        _m_prefetchw((const void *)(a1 - 32));
        v73 = *(_QWORD *)(a1 - 32);
        v74 = v73 - 16;
        if ( (v73 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v74 = 0LL;
        }
        if ( (v73 & 2) != 0
          || (v75 = *(_QWORD *)(a1 - 32),
              v75 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 32), v74, v73)) )
        {
          ExfReleasePushLock((_QWORD *)(a1 - 32));
        }
        KeAbPostRelease(a1 - 32);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        if ( v93 )
        {
          ObDereferenceSecurityDescriptor(v93, 0x10u);
        }
        if ( v57 && v54 )
        {
          v76 = v57 - 32;
          _m_prefetchw(v76 + 8);
          v77 = *((_QWORD *)v76 + 1);
          while ( v77 - v54 > 0 )
          {
            v78 = v77;
            v77 = _InterlockedCompareExchange64((volatile signed __int64 *)v76 + 1, v77 - v54, v77);
            if ( v78 == v77 )
            {
              goto LABEL_120;
            }
          }
          if ( v77 != v54 )
          {
            __fastfail(0xEu);
          }
          v83 = KeGetCurrentThread();
          v84 = (unsigned __int64 *)((char *)&ObsSecurityDescriptorCache + 16 * (unsigned __int8)*((_DWORD *)v76 + 4));
          --v83->KernelApcDisable;
          v85 = (char **)(v84 + 1);
          v86 = KeAbPreAcquire((__int64)v84, 0LL, 0LL);
          v87 = v86;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v84, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v84, (char *)v86, (__int64)v84);
          }
          if ( v87 )
          {
            *((_BYTE *)v87 + 10) = 1;
          }
          v88 = _InterlockedExchangeAdd64((volatile signed __int64 *)v76 + 1, -v54) - v54;
          if ( v88 > 0 )
          {
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v84, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)v84);
            }
            KeAbPostRelease((ULONG_PTR)v84);
            KeLeaveCriticalRegionThread((__int64)v83);
          }
          else
          {
            if ( v88 )
            {
              __fastfail(0xEu);
            }
            for ( j = *v85; j != v76; j = *(char **)j )
            {
              v85 = (char **)j;
            }
            *v85 = *(char **)v76;
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v84, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)v84);
            }
            KeAbPostRelease((ULONG_PTR)v84);
            KeLeaveCriticalRegionThread((__int64)v83);
            ExFreePoolWithTag(v76, 'cSbO');
          }
        }
LABEL_120:
        if ( Buf1 )
        {
          ExFreePoolWithTag(Buf1, 0);
        }
        return (unsigned int)v58;
      }
    }
    else
    {
      v58 = -1073741609;
    }
    Buf1 = 0LL;
    goto LABEL_109;
  }
  v18 = a2 - 1;
  if ( !v18 )
  {
    ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)ObpReferenceSecurityDescriptor(a1 - 48);
    v79 = ObjectsSecurityDescriptor;
    v80 = SeQuerySecurityDescriptorInfo(a3, (PSECURITY_DESCRIPTOR)a4, Length, &ObjectsSecurityDescriptor);
    if ( v79 )
    {
      _m_prefetchw((const void *)(a1 - 8));
      v81 = *(_QWORD *)(a1 - 8);
      while ( ((unsigned __int64)ObjectsSecurityDescriptor ^ v81) < 0xF )
      {
        v82 = v81;
        v81 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 8), v81 + 1, v81);
        if ( v82 == v81 )
        {
          return v80;
        }
      }
      ObDereferenceSecurityDescriptor((__int64)ObjectsSecurityDescriptor, 1u);
    }
    return v80;
  }
  if ( v18 != 2 )
  {
    KeBugCheckEx(0x29u, 0LL, 0xFFFFFFFFC000000DuLL, 0LL, 0LL);
  }
  if ( !a4 )
  {
    v45 = 0;
    *(_QWORD *)(a1 - 8) = 0LL;
    return v45;
  }
  v19 = *(_WORD *)(a4 + 2);
  v20 = (unsigned int *)(a4 + 8);
  if ( v19 >= 0 )
  {
    v23 = *(_QWORD *)v20;
    v22 = 40;
  }
  else
  {
    v21 = *(unsigned int *)(a4 + 4);
    v22 = 20;
    if ( !(_DWORD)v21 )
    {
      goto LABEL_16;
    }
    v23 = a4 + v21;
  }
  if ( v23 )
  {
    v22 += (4 * *(unsigned __int8 *)(v23 + 1) + 11) & 0xFFFFFFFC;
  }
  if ( v19 >= 0 )
  {
    v26 = *(_QWORD *)(a4 + 16);
    v25 = (unsigned int *)(a4 + 16);
    goto LABEL_18;
  }
LABEL_16:
  v24 = *v20;
  v25 = (unsigned int *)(a4 + 16);
  if ( !(_DWORD)v24 )
  {
    goto LABEL_20;
  }
  v26 = a4 + v24;
LABEL_18:
  if ( v26 )
  {
    v22 += (4 * *(unsigned __int8 *)(v26 + 1) + 11) & 0xFFFFFFFC;
  }
LABEL_20:
  if ( (v19 & 4) == 0 )
  {
    goto LABEL_26;
  }
  if ( v19 >= 0 )
  {
    v28 = *(_QWORD *)(a4 + 32);
  }
  else
  {
    v27 = *v25;
    if ( !(_DWORD)v27 )
    {
      goto LABEL_26;
    }
    v28 = a4 + v27;
  }
  if ( v28 )
  {
    v22 += (*(unsigned __int16 *)(v28 + 2) + 3) & 0xFFFFFFFC;
  }
LABEL_26:
  if ( (v19 & 0x10) == 0 )
  {
    goto LABEL_32;
  }
  if ( v19 >= 0 )
  {
    v30 = *(_QWORD *)(a4 + 24);
  }
  else
  {
    v29 = *(unsigned int *)(a4 + 12);
    if ( !(_DWORD)v29 )
    {
      goto LABEL_32;
    }
    v30 = a4 + v29;
  }
  if ( v30 )
  {
    v22 += (*(unsigned __int16 *)(v30 + 2) + 3) & 0xFFFFFFFC;
  }
LABEL_32:
  v31 = 0LL;
  v32 = a4 + (v22 & 0xFFFFFFF8);
  v33 = (_QWORD *)a4;
  if ( a4 < v32 )
  {
    do
    {
      v34 = *v33 ^ v31;
      v33 += 2;
      v31 = __ROL8__(v34, 3);
    }
    while ( (unsigned __int64)v33 < v32 );
  }
  v91 = KeGetCurrentThread();
  --v91->KernelApcDisable;
  v35 = (signed __int64 *)((char *)&ObsSecurityDescriptorCache + 16 * (unsigned __int8)v31);
  P = 0LL;
  BugCheckParameter2 = (ULONG_PTR)v35;
  v36 = v35 + 1;
  v37 = KeAbPreAcquire((__int64)v35, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v35, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v35, 0, v37, (__int64)v35);
  }
  if ( v37 )
  {
    *((_BYTE *)v37 + 10) = 1;
  }
  while ( 1 )
  {
    v38 = *v36;
    if ( *v36 )
    {
      break;
    }
LABEL_41:
    v39 = P;
    if ( P )
    {
      *(_QWORD *)P = v38;
      v36 = (volatile signed __int64 *)_InterlockedCompareExchange64(v36, (signed __int64)v39, v38);
      if ( (volatile signed __int64 *)v38 == v36 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(BugCheckParameter2);
        }
        KeAbPostRelease(BugCheckParameter2);
        KeLeaveCriticalRegionThread((__int64)v91);
        v43 = (char *)P + 32;
        goto LABEL_60;
      }
    }
    else
    {
      v40 = (signed __int64 *)BugCheckParameter2;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(BugCheckParameter2);
      }
      KeAbPostRelease(BugCheckParameter2);
      KeLeaveCriticalRegionThread((__int64)v91);
      if ( v22 + 40 < v22 )
      {
        return (unsigned int)-1073741670;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, v22 + 40, 'cSbO');
      P = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      *((_QWORD *)Pool2 + 1) = 16LL;
      *((_QWORD *)Pool2 + 2) = v31;
      *((_DWORD *)Pool2 + 6) = v22;
      memmove(Pool2 + 32, (const void *)a4, v22);
      v36 = v40 + 1;
      --v91->KernelApcDisable;
      v42 = KeAbPreAcquire((__int64)v40, 0LL, 0LL);
      v96 = v42;
      if ( _InterlockedCompareExchange64(v40, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v40, 0, v42, (__int64)v40);
        v42 = v96;
      }
      if ( v42 )
      {
        *((_BYTE *)v42 + 10) = 1;
      }
    }
  }
  while ( 1 )
  {
    if ( *(_QWORD *)(v38 + 16) != v31 )
    {
      if ( *(_QWORD *)(v38 + 16) > v31 )
      {
        goto LABEL_41;
      }
      goto LABEL_51;
    }
    if ( *(_DWORD *)(v38 + 24) == v22 )
    {
      v43 = (char *)(v38 + 32);
      if ( !memcmp((const void *)a4, (const void *)(v38 + 32), v22) )
      {
        break;
      }
    }
LABEL_51:
    v36 = (volatile signed __int64 *)v38;
    v38 = *(_QWORD *)v38;
    if ( !v38 )
    {
      goto LABEL_41;
    }
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 8), 0x10uLL) <= 0 )
  {
    __fastfail(0xEu);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  KeLeaveCriticalRegionThread((__int64)v91);
  if ( P )
  {
    ExFreePoolWithTag(P, 'cSbO');
  }
LABEL_60:
  v44 = 0;
  ExFreePoolWithTag((PVOID)a4, 0);
  if ( v43 )
  {
    *(_QWORD *)(a1 - 8) = v43 + 15;
  }
  else
  {
    *(_QWORD *)(a1 - 8) = 0LL;
  }
  return v44;
}
