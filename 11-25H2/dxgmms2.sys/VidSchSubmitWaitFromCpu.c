/*
 * XREFs of VidSchSubmitWaitFromCpu
 * Callers:
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ??_GVIDSCH_CPU_WAITER@@QEAAPEAXI@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUnwaitNativeFenceWaiters
 *     VidSchiUpdateNativeFenceMonitoredValue
 */

__int64 __fastcall VidSchSubmitWaitFromCpu(
        unsigned int a1,
        __int64 *a2,
        const void *a3,
        __int64 a4,
        char a5,
        char a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // esi
  unsigned __int64 v9; // rdi
  unsigned int v10; // ecx
  __int64 *v12; // r13
  _BYTE *Pool2; // r14
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // r12
  __int64 v17; // rdx
  __int64 v18; // r15
  char v19; // cl
  char v20; // al
  char v21; // cl
  char v22; // al
  __int64 v23; // r8
  char v24; // dl
  unsigned __int64 *v25; // r9
  _QWORD *v26; // r13
  __int64 v27; // rcx
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  PVOID v31; // rcx
  unsigned __int64 v32; // r10
  unsigned __int64 v33; // r11
  unsigned __int64 *v34; // rax
  unsigned __int64 v35; // r9
  unsigned __int64 v36; // r9
  int v37; // eax
  __int64 v38; // r9
  int v39; // eax
  __int64 *v40; // r13
  __int64 v41; // rax
  __int64 **v42; // rcx
  char v43; // [rsp+30h] [rbp-89h]
  __int64 v46; // [rsp+48h] [rbp-71h] BYREF
  _QWORD v47[2]; // [rsp+50h] [rbp-69h] BYREF
  char v48; // [rsp+60h] [rbp-59h]
  int v49; // [rsp+64h] [rbp-55h]
  __int64 v50; // [rsp+68h] [rbp-51h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-49h] BYREF
  __int16 v52; // [rsp+88h] [rbp-31h]
  PVOID P; // [rsp+90h] [rbp-29h]
  _BYTE v54[16]; // [rsp+98h] [rbp-21h] BYREF
  int v55; // [rsp+A8h] [rbp-11h]

  v8 = 0;
  v9 = a1;
  v10 = 0;
  v12 = a2;
  while ( v10 < (unsigned int)v9 )
  {
    v29 = v12[v10];
    if ( *(_DWORD *)(v29 + 48) == 5 && *(_BYTE *)(v29 + 29) )
    {
      return 3221225760LL;
    }
    ++v10;
  }
  P = 0LL;
  v55 = 0;
  if ( (unsigned int)v9 > 2 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v9 < 8 )
    {
      goto LABEL_45;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v9, '8aiV');
    P = Pool2;
  }
  else
  {
    Pool2 = v54;
    P = v54;
    if ( (_DWORD)v9 )
    {
      memset(v54, 0, 8 * v9);
      Pool2 = P;
    }
  }
  v55 = v9;
  if ( !Pool2 )
  {
LABEL_45:
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 11734;
LABEL_40:
    v31 = P;
    if ( P == v54 )
    {
      return 3221225495LL;
    }
    goto LABEL_37;
  }
  memmove(Pool2, a3, 8 * v9);
  v14 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xD8uLL, '8aiV');
  v15 = v14;
  if ( !v14 )
  {
    WdLogSingleEntry0(3LL);
    v31 = P;
    WdLogGlobalForLineNumber = 11745;
    if ( P == v54 )
    {
      return 3221225495LL;
    }
LABEL_37:
    if ( v31 )
    {
      ExFreePoolWithTag(v31, 0);
    }
    return 3221225495LL;
  }
  v14[4] = 0LL;
  *((_DWORD *)v14 + 50) = 0;
  if ( (unsigned int)v9 > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v9 < 0x28 )
    {
      goto LABEL_39;
    }
    v14[4] = ExAllocatePool2(POOL_FLAG_NON_PAGED, 40 * v9, '8aiV');
  }
  else
  {
    v14[4] = v14 + 5;
    if ( (_DWORD)v9 )
    {
      memset(v14 + 5, 0, 40 * v9);
    }
  }
  v16 = v15[4];
  *((_DWORD *)v15 + 50) = v9;
  if ( !v16 )
  {
LABEL_39:
    VIDSCH_CPU_WAITER::`scalar deleting destructor'(v15);
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 11754;
    goto LABEL_40;
  }
  v17 = a8;
  v18 = *(_QWORD *)(*v12 + 8);
  v19 = (2 * a6) | a5 & 0xFD | v15[26] & 0xFC;
  v15[3] = a7;
  v20 = v19;
  v21 = v19 | 4;
  v22 = v20 & 0xFB;
  if ( !a8 )
  {
    v17 = a4;
    v21 = v22;
  }
  *((_BYTE *)v15 + 208) = v21;
  v15[2] = v17;
  v50 = v18 + 1984;
  v52 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v18 + 1984), &LockHandle);
  LOBYTE(v52) = 1;
  v46 = v18;
  v48 = 0;
  v24 = 1;
  v49 = 1;
  v43 = 1;
  v47[1] = v47;
  v47[0] = v47;
  if ( (_DWORD)v9 )
  {
    do
    {
      v25 = (unsigned __int64 *)&Pool2[8 * v8];
      v26 = (_QWORD *)(v16 + 40LL * v8);
      v23 = (__int64)&a2[v8];
      *v26 = *(_QWORD *)v23;
      v26[1] = *v25;
      v26[4] = v15;
      v27 = *(_QWORD *)v23;
      if ( *(_DWORD *)(*(_QWORD *)v23 + 48LL) == 6 )
      {
        v32 = *v25;
        if ( !*(_BYTE *)(v27 + 28) )
        {
          v33 = **(_QWORD **)(v27 + 120);
          v34 = *(unsigned __int64 **)(v27 + 72);
          if ( *(_DWORD *)(v27 + 48) == 6 )
          {
            v35 = *v34;
          }
          else if ( *(_BYTE *)(v27 + 30) )
          {
            v35 = *v34;
          }
          else
          {
            v35 = *(unsigned int *)v34;
          }
          if ( v32 <= v33 || v35 >= v33 )
          {
            if ( *(_BYTE *)(v27 + 28) )
            {
              v36 = *(_QWORD *)(*(_QWORD *)(v27 + 304) + 40LL);
            }
            else
            {
              v37 = *(_DWORD *)(v27 + 48);
              if ( v37 == 2 )
              {
                v36 = *(_QWORD *)(v27 + 72);
              }
              else if ( v37 == 6 )
              {
                v36 = *(_QWORD *)(v27 + 168);
              }
              else
              {
                v36 = *(_QWORD *)(v27 + 96);
              }
            }
            if ( v32 > v36 )
            {
              if ( g_NativeFenceDebugTest )
              {
                **(_QWORD **)(v27 + 120) = v32;
              }
              else
              {
                VidSchiUpdateNativeFenceMonitoredValue(*(_QWORD *)(v27 + 8), *(_QWORD *)(v27 + 160), v32);
                v24 = v43;
                v23 = (__int64)&a2[v8];
              }
            }
            else
            {
              if ( *(_BYTE *)(v27 + 28) )
              {
                v38 = *(_QWORD *)(*(_QWORD *)(v27 + 304) + 40LL);
              }
              else
              {
                v39 = *(_DWORD *)(v27 + 48);
                if ( v39 == 2 )
                {
                  v38 = *(_QWORD *)(v27 + 72);
                }
                else if ( v39 == 6 )
                {
                  v38 = *(_QWORD *)(v27 + 168);
                }
                else
                {
                  v38 = *(_QWORD *)(v27 + 96);
                }
              }
              WdLogSingleEntry3(3LL, v27, v32, v38);
              v24 = v43;
              v23 = (__int64)&a2[v8];
              WdLogGlobalForLineNumber = 6131;
            }
          }
          else
          {
            WdLogSingleEntry4(3LL, v27, v32, v33, v35);
            v24 = v43;
            v23 = (__int64)&a2[v8];
            WdLogGlobalForLineNumber = 6121;
          }
        }
        v40 = v26 + 2;
        v41 = *(_QWORD *)v23 + 224LL;
        v42 = *(__int64 ***)(*(_QWORD *)v23 + 232LL);
        if ( *v42 != (__int64 *)v41 )
        {
          goto LABEL_20;
        }
        *v40 = v41;
        v40[1] = (__int64)v42;
        *v42 = v40;
        *(_QWORD *)(v41 + 8) = v40;
      }
      else
      {
        v24 = 0;
        v43 = 0;
      }
      ++v8;
    }
    while ( v8 < (unsigned int)v9 );
    v12 = a2;
  }
  v28 = *(_QWORD **)(v18 + 904);
  if ( *v28 != v18 + 896 )
  {
LABEL_20:
    __fastfail(3u);
  }
  v15[1] = v28;
  *v15 = v18 + 896;
  *v28 = v15;
  *(_QWORD *)(v18 + 904) = v15;
  if ( v24 )
  {
    VidSchiUnwaitNativeFenceWaiters((HwQueueStagingList *)&v46, *v12, v23, 0LL);
  }
  else
  {
    VidSchiUnwaitMonitoredFences((HwQueueStagingList *)&v46, v18, 0LL);
  }
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v46);
  if ( (_BYTE)v52 )
  {
    if ( HIBYTE(v52) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    LOBYTE(v52) = 0;
  }
  if ( P != v54 )
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
  return 0LL;
}
