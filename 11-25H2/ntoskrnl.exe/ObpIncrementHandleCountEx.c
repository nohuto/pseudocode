/*
 * XREFs of ObpIncrementHandleCountEx
 * Callers:
 *     ObCaptureObjectStateForDuplication
 *     ObCompleteObjectDuplication
 *     ObDuplicateObject
 *     ObInheritObjectHandle
 *     ObpCreateHandle
 *     ObpInsertOrLocateNamedObject
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeStackAttachProcess
 *     KiCheckForKernelApcDelivery
 *     KiUnstackDetachProcess
 *     MiSectionOpen
 *     OBJECT_HEADER_TO_PROCESS_INFO
 *     ObpDeleteNameCheck
 *     ObpLockHandleDataBaseEntry
 *     ObpUnlockHandleDatabaseEntry
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetProcessServerSilo
 *     PspChargeQuota
 *     PspProcessOpen
 *     PspReturnQuota
 *     PspThreadOpen
 *     PsReturnSharedPoolQuota
 */

__int64 __fastcall ObpIncrementHandleCountEx(
        unsigned int a1,
        int *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int16 a6,
        unsigned __int64 a7)
{
  unsigned __int64 v7; // r13
  __int64 v8; // rbx
  __int64 v10; // rbp
  int v11; // ecx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v13; // rax
  __int64 *v14; // rdi
  char v15; // cl
  __int64 v16; // r12
  char v17; // di
  unsigned int v18; // edi
  unsigned int v19; // esi
  __int64 v20; // r13
  unsigned int v21; // r13d
  unsigned __int64 v22; // r12
  ULONG_PTR v23; // rsi
  __int64 v24; // rdi
  char v25; // r8
  _QWORD *v26; // rcx
  char v27; // al
  int v28; // esi
  bool v29; // zf
  __int64 v30; // rdx
  signed __int64 v31; // rax
  signed __int64 v32; // rdx
  __int64 v33; // rtt
  unsigned __int32 v34; // r15d
  signed __int64 v35; // rax
  signed __int64 v36; // rdx
  __int64 v37; // rtt
  void *v39; // rcx
  __int64 *v40; // rdi
  struct _KTHREAD *v41; // rax
  signed __int64 *v42; // rbx
  __int64 *v43; // rax
  __int64 *v44; // r14
  __int64 **v45; // rax
  unsigned int v46; // edx
  __int16 v47; // cx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // r13
  signed __int64 v53; // rax
  signed __int64 v54; // rdx
  __int64 v55; // rtt
  char v56; // di
  unsigned int v57; // r10d
  _EJOB *v58; // r12
  __int64 (__fastcall *v59)(__int64, char, __int64, __int64, int *); // rax
  int v60; // eax
  struct _KTHREAD *v61; // rax
  __int64 *v62; // rax
  __int64 *v63; // r13
  signed __int64 v64; // rax
  signed __int64 v65; // rdx
  __int64 v66; // rtt
  int *v67; // rax
  _DWORD *v68; // rdx
  _DWORD *v69; // r8
  int v70; // ecx
  _DWORD *i; // rax
  _DWORD *v72; // r10
  _DWORD *v73; // r9
  _EJOB *ProcessServerSilo; // rax
  __int64 v75; // rax
  char v76; // r8
  __int64 v77; // rcx
  char v78; // r8
  __int64 v79; // rax
  signed __int64 v80; // rax
  signed __int64 v81; // rdx
  signed __int64 v82; // rtt
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 v85; // r9
  struct _KTHREAD *v86; // rcx
  __int64 v87; // [rsp+28h] [rbp-D0h]
  char v88; // [rsp+40h] [rbp-B8h]
  unsigned int v89; // [rsp+44h] [rbp-B4h]
  int v90; // [rsp+48h] [rbp-B0h] BYREF
  unsigned int v91; // [rsp+4Ch] [rbp-ACh]
  int *v92; // [rsp+50h] [rbp-A8h]
  __int64 v93; // [rsp+58h] [rbp-A0h]
  int v94; // [rsp+60h] [rbp-98h]
  __int64 v95; // [rsp+68h] [rbp-90h]
  unsigned __int64 v96; // [rsp+70h] [rbp-88h]
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-80h] BYREF

  v7 = a7;
  v8 = a4 - 48;
  v91 = a1;
  memset(&ApcState, 0, sizeof(ApcState));
  v92 = a2;
  v96 = (unsigned __int8)((unsigned __int16)(a4 - 48) >> 8);
  v93 = a4;
  v10 = ObTypeIndexTable[*(unsigned __int8 *)(a4 - 48 + 24) ^ (unsigned __int8)ObHeaderCookie ^ v96];
  v11 = 1;
  if ( (a6 & 0x400) == 0 )
  {
    v11 = a5;
  }
  CurrentThread = KeGetCurrentThread();
  v94 = v11;
  --CurrentThread->KernelApcDisable;
  v13 = KeAbPreAcquire(v8 + 16, 0LL, 0LL);
  v14 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 16), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v8 + 16), (char *)v13, v8 + 16);
  }
  if ( v14 )
  {
    *((_BYTE *)v14 + 10) = 1;
  }
  v15 = *(_BYTE *)(v8 + 27);
  v16 = 0LL;
  v89 = 0;
  v17 = v15 & 1;
  v88 = v15 & 1;
  if ( (*(_BYTE *)(v8 + 26) & 8) != 0 )
  {
    v16 = v8 - ObpInfoMaskToOffset[*(_BYTE *)(v8 + 26) & 0xF];
  }
  v95 = v16;
  if ( !v17 )
  {
    goto LABEL_21;
  }
  *(_BYTE *)(v8 + 27) = v15 & 0xFE;
  if ( !v16 )
  {
    v75 = ObTypeIndexTable[*(unsigned __int8 *)(v8 + 24) ^ (unsigned __int8)ObHeaderCookie ^ (unsigned __int64)(unsigned __int8)v96];
    v18 = *(_DWORD *)(v75 + 104);
    v19 = *(_DWORD *)(v75 + 108);
    v21 = 0;
    goto LABEL_15;
  }
  v18 = *(_DWORD *)v16;
  v19 = *(_DWORD *)(v16 + 4);
  if ( a7 || (v20 = *(_QWORD *)(v8 + 40)) != 0 && (v7 = v20 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    v46 = 0;
    v89 = 0;
    if ( *(_BYTE *)v7 != 1 )
    {
      v28 = -1073741736;
      goto LABEL_43;
    }
    v47 = *(_WORD *)(v7 + 2);
    if ( v47 >= 0 )
    {
      v49 = *(_QWORD *)(v7 + 16);
    }
    else
    {
      v48 = *(unsigned int *)(v7 + 8);
      if ( (_DWORD)v48 )
      {
        v49 = v7 + v48;
      }
      else
      {
        v49 = 0LL;
      }
    }
    if ( (v47 & 4) != 0 )
    {
      if ( v47 >= 0 )
      {
        v51 = *(_QWORD *)(v7 + 32);
      }
      else
      {
        v50 = *(unsigned int *)(v7 + 16);
        if ( (_DWORD)v50 )
        {
          v51 = v7 + v50;
        }
        else
        {
          v51 = 0LL;
        }
      }
    }
    else
    {
      v51 = 0LL;
    }
    if ( v49 )
    {
      v46 = (4 * *(unsigned __int8 *)(v49 + 1) + 11) & 0xFFFFFFFC;
      v89 = v46;
    }
    if ( v51 )
    {
      v46 += (*(unsigned __int16 *)(v51 + 2) + 3) & 0xFFFFFFFC;
      v89 = v46;
    }
    if ( v46 )
    {
      if ( (PEPROCESS)a3 == PsInitialSystemProcess )
      {
        *(_QWORD *)(v16 + 16) = 1LL;
        *(_DWORD *)(v16 + 8) = v46;
        goto LABEL_14;
      }
      v52 = *(_QWORD *)(a3 + 760);
      if ( (int)PspChargeQuota(v52, 0LL, 1, v46) < 0 )
      {
        *(_QWORD *)(v16 + 16) = 0LL;
        goto LABEL_139;
      }
      v46 = v89;
      _InterlockedIncrement((volatile signed __int32 *)(v52 + 512));
      *(_QWORD *)(v16 + 16) = v52;
      if ( !v52 )
      {
LABEL_139:
        v28 = -1073741756;
        goto LABEL_43;
      }
    }
    *(_DWORD *)(v16 + 8) = v46;
  }
LABEL_14:
  v21 = v89;
LABEL_15:
  v22 = v19;
  v23 = v18;
  if ( (PEPROCESS)a3 == PsInitialSystemProcess )
  {
    *(_QWORD *)(v8 + 32) = 1LL;
  }
  else
  {
    v24 = *(_QWORD *)(a3 + 760);
    if ( v23 && (int)PspChargeQuota(*(_QWORD *)(a3 + 760), 0LL, 1, (unsigned int)v23) < 0 )
    {
      *(_QWORD *)(v8 + 32) = 0LL;
      goto LABEL_55;
    }
    if ( v22 && (int)PspChargeQuota(v24, 0LL, 0, v22) < 0 )
    {
      if ( v23 )
      {
        PspReturnQuota((__int64 *)v24, 0LL, 1, v23);
      }
      *(_QWORD *)(v8 + 32) = 0LL;
LABEL_55:
      if ( v95 )
      {
        v39 = *(void **)(v95 + 16);
        if ( v39 )
        {
          PsReturnSharedPoolQuota(v39, v21, 0LL);
          v28 = -1073741756;
          goto LABEL_43;
        }
      }
      goto LABEL_139;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 512));
    *(_QWORD *)(v8 + 32) = v24;
    if ( !v24 )
    {
      goto LABEL_55;
    }
  }
  v17 = v88;
LABEL_21:
  v25 = *(_BYTE *)(v8 + 27);
  v26 = 0LL;
  v27 = v25 & 8;
  v28 = 0;
  if ( (a6 & 0x20) != 0 )
  {
    if ( v27 == 0 || (a6 & 2) != 0 )
    {
      v28 = -1073741811;
      goto LABEL_43;
    }
    v76 = v25 & 8;
    if ( v76 && *(_QWORD *)OBJECT_HEADER_TO_PROCESS_INFO(v8) )
    {
      goto LABEL_132;
    }
    if ( *(_QWORD *)(v8 + 8) )
    {
LABEL_42:
      v28 = -1073741790;
LABEL_43:
      _m_prefetchw((const void *)(v8 + 16));
      v35 = *(_QWORD *)(v8 + 16);
      v36 = v35 - 16;
      if ( (v35 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v36 = 0LL;
      }
      if ( (v35 & 2) != 0
        || (v37 = *(_QWORD *)(v8 + 16),
            v37 != _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 16), v36, v35)) )
      {
        ExfReleasePushLock((_QWORD *)(v8 + 16));
      }
      KeAbPostRelease(v8 + 16);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      return (unsigned int)v28;
    }
    if ( v76 )
    {
LABEL_132:
      v77 = *(_QWORD *)OBJECT_HEADER_TO_PROCESS_INFO(v8);
      if ( v77 )
      {
        v79 = 0LL;
        if ( v78 )
        {
          v79 = v77;
        }
        if ( v79 != a3 )
        {
          goto LABEL_42;
        }
      }
    }
    *(_QWORD *)(v8 - ObpInfoMaskToOffset[*(_BYTE *)(v8 + 26) & 0x1F]) = a3;
  }
  else if ( v27 )
  {
    if ( (*(_BYTE *)(v8 + 26) & 0x10) != 0 )
    {
      v26 = (_QWORD *)(v8 - ObpInfoMaskToOffset[*(_BYTE *)(v8 + 26) & 0x1F]);
    }
    if ( *v26 )
    {
      goto LABEL_42;
    }
  }
  if ( (_BYTE)v94 && (*(_BYTE *)(v8 + 27) & 4) != 0 )
  {
    v28 = -1073741790;
    goto LABEL_43;
  }
  if ( !*(_QWORD *)(v8 + 8)
    && !v17
    && (*(_BYTE *)(v10 + 66) & 0x10) != 0
    && !*(_QWORD *)(v10 + 120)
    && *(_QWORD *)(v10 + 128) )
  {
    v28 = -1073741823;
    goto LABEL_43;
  }
  v29 = (*(_BYTE *)(v10 + 66) & 0x10) == 0;
  v90 = 0;
  if ( !v29 )
  {
    v28 = ObpLockHandleDataBaseEntry(v8, (_DWORD *)a3, &v90);
    if ( v28 < 0 )
    {
      goto LABEL_43;
    }
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v8 + 8));
  if ( !*(_QWORD *)(v10 + 120) )
  {
    goto LABEL_29;
  }
  _m_prefetchw((const void *)(v8 + 16));
  v53 = *(_QWORD *)(v8 + 16);
  v54 = v53 - 16;
  if ( (v53 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v54 = 0LL;
  }
  if ( (v53 & 2) != 0
    || (v55 = *(_QWORD *)(v8 + 16), v55 != _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 16), v54, v53)) )
  {
    ExfReleasePushLock((_QWORD *)(v8 + 16));
  }
  KeAbPostRelease(v8 + 16);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v56 = 0;
  v57 = v91;
  v58 = 0LL;
  if ( (_KPROCESS *)a3 != KeGetCurrentThread()->ApcState.Process && v91 != 3 )
  {
    v56 = 1;
    ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(a3);
    v58 = PsAttachSiloToCurrentThread(ProcessServerSilo);
    KeStackAttachProcess((PRKPROCESS)a3, &ApcState);
    v57 = v91;
  }
  v59 = *(__int64 (__fastcall **)(__int64, char, __int64, __int64, int *))(v10 + 120);
  if ( (char *)v59 == (char *)PspProcessOpen )
  {
    LODWORD(v87) = v90;
    v60 = PspProcessOpen(v57, a5, a3, v93, v92, v87);
  }
  else if ( (char *)v59 == (char *)MiSectionOpen )
  {
    v60 = MiSectionOpen(v57, a5, a3, v93);
  }
  else if ( v59 == PspThreadOpen )
  {
    v60 = PspThreadOpen(v57, a5, a3, v93, v92);
  }
  else
  {
    v60 = guard_dispatch_icall_no_overrides(v57, a5, a3, v93, v92, v90);
  }
  v28 = v60;
  if ( v56 )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
    PsDetachSiloFromCurrentThread(v58);
  }
  v61 = KeGetCurrentThread();
  --v61->KernelApcDisable;
  v62 = KeAbPreAcquire(v8 + 16, 0LL, 0LL);
  v63 = v62;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 16), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v8 + 16), (char *)v62, v8 + 16);
  }
  if ( v63 )
  {
    *((_BYTE *)v63 + 10) = 1;
  }
  if ( v28 < 0 )
  {
    if ( (*(_BYTE *)(v10 + 66) & 0x10) != 0 )
    {
      ObpUnlockHandleDatabaseEntry(v8, a3);
    }
    _InterlockedDecrement64((volatile signed __int64 *)(v8 + 8));
    _m_prefetchw((const void *)(v8 + 16));
    v64 = *(_QWORD *)(v8 + 16);
    v65 = v64 - 16;
    if ( (v64 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v65 = 0LL;
    }
    if ( (v64 & 2) != 0
      || (v66 = *(_QWORD *)(v8 + 16),
          v66 != _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 16), v65, v64)) )
    {
      ExfReleasePushLock((_QWORD *)(v8 + 16));
    }
    KeAbPostRelease(v8 + 16);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    ObpDeleteNameCheck(v8);
  }
  else
  {
LABEL_29:
    if ( (*(_BYTE *)(v10 + 66) & 0x10) != 0 )
    {
      v30 = v8 - ObpInfoMaskToOffset[*(_BYTE *)(v8 + 26) & 7];
      if ( (*(_BYTE *)(v8 + 27) & 0x40) != 0 )
      {
        --*(_BYTE *)(v30 + 11);
        *(_DWORD *)(v30 + 8) = (*(_DWORD *)(v30 + 8) + 1) & 0xFFFFFF | _byteswap_ulong(HIBYTE(*(_DWORD *)(v30 + 8)));
      }
      else
      {
        v67 = *(int **)v30;
        v68 = 0LL;
        v69 = 0LL;
        v70 = *v67;
        for ( i = v67 + 2; v70; --v70 )
        {
          v72 = v68;
          v73 = v68;
          if ( *(_QWORD *)i == a3 )
          {
            v68 = i;
            v69 = i;
            if ( v73 )
            {
              v68 = v72;
            }
            if ( *((_BYTE *)i + 11) != 0xFF )
            {
              break;
            }
          }
          i += 4;
        }
        v68[2] ^= (v68[2] ^ (v68[2] + 1)) & 0xFFFFFF;
        --*((_BYTE *)v69 + 11);
      }
    }
    _m_prefetchw((const void *)(v8 + 16));
    v31 = *(_QWORD *)(v8 + 16);
    v32 = v31 - 16;
    if ( (v31 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v32 = 0LL;
    }
    if ( (v31 & 2) != 0
      || (v33 = *(_QWORD *)(v8 + 16),
          v33 != _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 16), v32, v31)) )
    {
      ExfReleasePushLock((_QWORD *)(v8 + 16));
    }
    KeAbPostRelease(v8 + 16);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( !v91 && (*(_BYTE *)(v8 + 26) & 1) != 0 )
    {
      v40 = (__int64 *)(v8 - 32);
      if ( v8 != 32 )
      {
        v41 = KeGetCurrentThread();
        v42 = (signed __int64 *)(v10 + 184);
        --v41->SpecialApcDisable;
        v43 = KeAbPreAcquire(v10 + 184, 0LL, 0LL);
        v44 = v43;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 184), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v10 + 184), (char *)v43, v10 + 184);
        }
        if ( v44 )
        {
          *((_BYTE *)v44 + 10) = 1;
        }
        v45 = *(__int64 ***)(v10 + 8);
        if ( *v45 != (__int64 *)v10 )
        {
          __fastfail(3u);
        }
        *v40 = v10;
        v40[1] = (__int64)v45;
        *v45 = v40;
        *(_QWORD *)(v10 + 8) = v40;
        _m_prefetchw(v42);
        v80 = *v42;
        v81 = *v42 - 16;
        if ( (*v42 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v81 = 0LL;
        }
        if ( (v80 & 2) != 0 || (v82 = *v42, v82 != _InterlockedCompareExchange64(v42, v81, v80)) )
        {
          ExfReleasePushLock((_QWORD *)(v10 + 184));
        }
        KeAbPostRelease(v10 + 184);
        v86 = KeGetCurrentThread();
        v29 = v86->SpecialApcDisable++ == -1;
        if ( v29 && ($782CF2A81CAEA01CE164638178FA3227 *)v86->ApcState.ApcListHead[0].Flink != &v86->152 )
        {
          KiCheckForKernelApcDelivery(v86, v83, v84, v85);
        }
      }
    }
    v34 = _InterlockedIncrement((volatile signed __int32 *)(v10 + 48));
    if ( v34 > *(_DWORD *)(v10 + 56) )
    {
      *(_DWORD *)(v10 + 56) = v34;
    }
  }
  return (unsigned int)v28;
}
