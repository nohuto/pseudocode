/*
 * XREFs of FsRtlNotifyFilterReportChangeLiteEx
 * Callers:
 *     FsRtlNotifyFilterReportChangeLite
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlIsNtstatusExpected
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyInitializeSync
 *     FsRtlNotifyUninitializeSync
 *     memmove
 *     memset_0
 *     MmMapLockedPagesSpecifyCache
 *     PsChargePoolQuota
 *     PsReturnProcessPagedPoolQuota
 */

void __fastcall FsRtlNotifyFilterReportChangeLiteEx(
        volatile signed __int64 *a1,
        _QWORD *a2,
        const void **a3,
        const void **a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        char a9,
        __int64 a10)
{
  _QWORD **v10; // rdi
  struct _KTHREAD *CurrentThread; // rbx
  _QWORD *v13; // rbx
  int v14; // r14d
  __int64 v15; // rdi
  unsigned int v16; // r15d
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // r14d
  unsigned int v21; // r13d
  unsigned int v22; // eax
  int v23; // edx
  __int16 v24; // ax
  _DWORD *Pool2; // rbx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  char *v31; // rbx
  char *v32; // rbx
  _QWORD *v33; // r9
  __int64 *v34; // rdx
  unsigned int v35; // r8d
  __int64 v36; // rax
  PNOTIFY_SYNC NotifySync[2]; // [rsp+58h] [rbp-80h] BYREF
  _QWORD *v38; // [rsp+68h] [rbp-70h]
  _QWORD *v39; // [rsp+70h] [rbp-68h]
  __int64 v40; // [rsp+80h] [rbp-58h]
  _QWORD *v41; // [rsp+88h] [rbp-50h]

  v10 = (_QWORD **)a2;
  if ( (_QWORD *)*a2 == a2 || a10 && *(_DWORD *)a10 < 0x58u )
  {
    return;
  }
  if ( !*a1 )
  {
    NotifySync[0] = 0LL;
    FsRtlNotifyInitializeSync(NotifySync);
    if ( _InterlockedCompareExchange64(a1, (signed __int64)NotifySync[0], 0LL) )
    {
      FsRtlNotifyUninitializeSync(NotifySync);
    }
  }
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread != *(struct _KTHREAD **)(*a1 + 56) )
  {
    ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)a1);
    *(_QWORD *)(*a1 + 56) = CurrentThread;
  }
  ++*(_DWORD *)(*a1 + 64);
  v13 = *v10;
  v14 = 84;
  while ( 1 )
  {
    v39 = v13;
    v38 = v13;
    if ( v13 == v10 )
    {
      break;
    }
    v15 = (__int64)(v13 - 4);
    NotifySync[1] = (PNOTIFY_SYNC)(v13 - 4);
    v41 = v13 - 4;
    if ( (*((_DWORD *)v13 + 11) & a5) == 0
      || (a9 & 1) == 0
      && ((*(_BYTE *)(v15 + 72) & 1) == 0
       || *(_QWORD *)(v15 + 16)
       && !(unsigned __int8)guard_dispatch_icall_no_overrides(*(_QWORD *)(v15 + 8), a7, *(_QWORD *)(v15 + 24)))
      || *(_QWORD *)(v15 + 64) && a8 && !(unsigned __int8)guard_dispatch_icall_no_overrides(*(_QWORD *)(v15 + 8)) )
    {
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(v15 + 72) & 2) == 0 )
    {
      v16 = *(_DWORD *)(v15 + 96);
      if ( v16 )
      {
        v17 = 0LL;
        v40 = 0LL;
        if ( *(_DWORD *)(v15 + 100) )
        {
          v16 = *(_DWORD *)(v15 + 100);
        }
        else
        {
          v18 = *(_QWORD *)(v15 + 48);
          if ( v18 != v15 + 48 )
          {
            v17 = v18 - 168;
            v40 = v18 - 168;
            v16 = *(_DWORD *)(*(_QWORD *)(v18 - 168 + 184) + 8LL);
          }
        }
        v19 = *(_DWORD *)(v15 + 116);
        if ( v19 != 3 )
        {
          v14 = 12;
          if ( v19 == 2 )
          {
            v14 = 84;
          }
        }
        v20 = *(unsigned __int16 *)a3 + v14;
        if ( a4 )
        {
          v20 += *(unsigned __int16 *)a4 + 2;
        }
        v21 = (*(_DWORD *)(v15 + 104) + 3) & 0xFFFFFFFC;
        v22 = v20 + v21;
        if ( v20 + v21 < v21 )
        {
          v22 = -1;
          v23 = -1073741675;
        }
        else
        {
          v23 = 0;
        }
        if ( v20 > v16 || v23 || v22 > v16 )
        {
          *(_WORD *)(v15 + 72) |= 2u;
          v14 = 84;
        }
        else
        {
          Pool2 = 0LL;
          v26 = *(_QWORD *)(v15 + 88);
          if ( v26 )
          {
            *(_DWORD *)(v26 + *(unsigned int *)(v15 + 108)) = v21 - *(_DWORD *)(v15 + 108);
            *(_DWORD *)(v15 + 108) = v21;
            Pool2 = (_DWORD *)(*(_QWORD *)(v15 + 88) + v21);
          }
          else
          {
            if ( !v17 )
            {
              goto LABEL_37;
            }
            v27 = *(_QWORD *)(v17 + 24);
            if ( v27 )
            {
              Pool2 = *(_DWORD **)(v17 + 24);
              *(_QWORD *)(v15 + 88) = v27;
            }
            else
            {
              v28 = *(_QWORD *)(v17 + 8);
              if ( !v28 )
              {
                goto LABEL_37;
              }
              if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
              {
                Pool2 = *(_DWORD **)(v28 + 24);
              }
              else
              {
                Pool2 = MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000010u);
              }
              *(_QWORD *)(v15 + 88) = Pool2;
            }
            *(_DWORD *)(v15 + 100) = v16;
          }
LABEL_37:
          if ( !*(_QWORD *)(v15 + 88) )
          {
            PsChargePoolQuota(*(PEPROCESS *)(v15 + 120), PagedPool, v16);
            Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v16, 'NrSF');
            *(_QWORD *)(v15 + 88) = Pool2;
            *(_QWORD *)(v15 + 80) = Pool2;
            *(_DWORD *)(v15 + 100) = v16;
          }
          if ( Pool2 )
          {
            v29 = *(unsigned int *)(v15 + 104);
            if ( v21 > (unsigned int)v29 )
            {
              memset_0((void *)(*(_QWORD *)(v15 + 88) + v29), 0, v21 - (unsigned int)v29);
            }
            *Pool2 = 0;
            Pool2[1] = a6;
            v30 = *(_DWORD *)(v15 + 116);
            if ( v30 == 3 )
            {
              *((_QWORD *)Pool2 + 1) = *(_QWORD *)(a10 + 8);
              *((_QWORD *)Pool2 + 2) = *(_QWORD *)(a10 + 16);
              *((_QWORD *)Pool2 + 3) = *(_QWORD *)(a10 + 24);
              *((_QWORD *)Pool2 + 4) = *(_QWORD *)(a10 + 32);
              *((_QWORD *)Pool2 + 5) = *(_QWORD *)(a10 + 40);
              *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a10 + 48);
              Pool2[14] = *(_DWORD *)(a10 + 56);
              Pool2[15] = *(_DWORD *)(a10 + 60);
              *((_QWORD *)Pool2 + 8) = *(_QWORD *)(a10 + 64);
              *((_QWORD *)Pool2 + 9) = *(_QWORD *)(a10 + 72);
              *((_WORD *)Pool2 + 40) = v20 - 84;
              *((_BYTE *)Pool2 + 82) = *(_BYTE *)(a10 + 80);
              *((_BYTE *)Pool2 + 83) = 0;
              v31 = (char *)(Pool2 + 21);
            }
            else if ( v30 == 2 )
            {
              *((_QWORD *)Pool2 + 1) = *(_QWORD *)(a10 + 8);
              *((_QWORD *)Pool2 + 2) = *(_QWORD *)(a10 + 16);
              *((_QWORD *)Pool2 + 3) = *(_QWORD *)(a10 + 24);
              *((_QWORD *)Pool2 + 4) = *(_QWORD *)(a10 + 32);
              *((_QWORD *)Pool2 + 5) = *(_QWORD *)(a10 + 40);
              *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a10 + 48);
              Pool2[14] = *(_DWORD *)(a10 + 56);
              Pool2[15] = *(_DWORD *)(a10 + 60);
              *((_QWORD *)Pool2 + 8) = *(_QWORD *)(a10 + 64);
              *((_QWORD *)Pool2 + 9) = *(_QWORD *)(a10 + 72);
              Pool2[20] = v20 - 84;
              v31 = (char *)(Pool2 + 21);
            }
            else
            {
              Pool2[2] = v20 - 12;
              v31 = (char *)(Pool2 + 3);
            }
            memmove(v31, a3[1], *(unsigned __int16 *)a3);
            if ( a4 )
            {
              v32 = &v31[*(unsigned __int16 *)a3];
              *(_WORD *)v32 = 58;
              memmove(v32 + 2, a4[1], *(unsigned __int16 *)a4);
            }
            *(_DWORD *)(v15 + 104) = v20 + v21;
          }
          v13 = v38;
          v14 = 84;
        }
        if ( (*(_BYTE *)(v15 + 72) & 2) != 0 && *(_QWORD *)(v15 + 88) )
        {
          if ( *(_QWORD *)(v15 + 80) )
          {
            PsReturnProcessPagedPoolQuota(*(_QWORD *)(v15 + 120), *(unsigned int *)(v15 + 100));
            ExFreePoolWithTag(*(PVOID *)(v15 + 80), 0);
          }
          *(_QWORD *)(v15 + 88) = 0LL;
          *(_QWORD *)(v15 + 80) = 0LL;
          *(_QWORD *)(v15 + 104) = 0LL;
          *(_DWORD *)(v15 + 100) = 0;
        }
      }
    }
    v24 = *((_WORD *)v41 + 36);
    if ( a6 == 4 )
    {
      *((_WORD *)v41 + 36) = v24 | 8;
    }
    else
    {
      *((_WORD *)v41 + 36) = v24 & 0xFFF7;
      v33 = (_QWORD *)(v15 + 48);
      v34 = *(__int64 **)(v15 + 48);
      if ( v34 != (__int64 *)(v15 + 48) )
      {
        v35 = *(_DWORD *)(v15 + 104);
        *(_WORD *)(v15 + 72) &= ~2u;
        *(_QWORD *)(v15 + 104) = 0LL;
        v36 = *v34;
        if ( (_QWORD *)v34[1] != v33 || *(__int64 **)(v36 + 8) != v34 )
        {
          __fastfail(3u);
        }
        *v33 = v36;
        *(_QWORD *)(v36 + 8) = v33;
        *v34 = 0LL;
        FsRtlNotifyCompleteIrp((PIRP)(v34 - 21), v15, v35, 0, 1);
      }
    }
LABEL_9:
    v13 = (_QWORD *)*v13;
    v10 = (_QWORD **)a2;
  }
  if ( !--*(_DWORD *)(*a1 + 64) )
  {
    *(_QWORD *)(*a1 + 56) = 0LL;
    ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)a1);
  }
}
