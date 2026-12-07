/*
 * XREFs of ObpPreInterceptHandleCreate
 * Callers:
 *     ObpCreateHandle
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireRundownProtection
 *     ExfReleasePushLock
 *     ExfReleaseRundownProtection
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpCallPostOperationCallbacks
 */

__int64 __fastcall ObpPreInterceptHandleCreate(__int64 a1, char a2, int *a3, _QWORD *a4)
{
  unsigned __int64 v6; // r11
  int v7; // ecx
  int v8; // edx
  __int64 v10; // rdi
  int v11; // r14d
  _EX_RUNDOWN_REF **v12; // r15
  _EX_RUNDOWN_REF *v13; // rsi
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v15; // rax
  signed __int64 *v16; // rbx
  __int64 *v17; // rdi
  _EX_RUNDOWN_REF *i; // rdi
  unsigned __int64 v19; // rtt
  signed __int64 v20; // rax
  signed __int64 v21; // rdx
  signed __int64 v22; // rtt
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  struct _KTHREAD *v27; // rax
  bool v28; // zf
  unsigned __int64 v29; // rtt
  struct _KTHREAD *v30; // rax
  __int64 *v31; // r14
  signed __int64 v32; // rax
  signed __int64 v33; // rdx
  signed __int64 v34; // rtt
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  struct _KTHREAD *v39; // rax
  unsigned __int64 v40; // rtt
  unsigned int v41; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v44; // rcx
  __int128 v45; // [rsp+28h] [rbp-51h] BYREF
  __int64 v46; // [rsp+38h] [rbp-41h]
  __int64 v47; // [rsp+40h] [rbp-39h]
  _DWORD *v48; // [rsp+48h] [rbp-31h]
  __int128 v49; // [rsp+50h] [rbp-29h] BYREF
  __int128 v50; // [rsp+60h] [rbp-19h]
  __int128 v51; // [rsp+70h] [rbp-9h]
  _DWORD v52[2]; // [rsp+80h] [rbp+7h] BYREF
  __int128 v53; // [rsp+88h] [rbp+Fh]
  int v54; // [rsp+E0h] [rbp+67h]
  _QWORD *v56; // [rsp+F0h] [rbp+77h]

  v6 = (unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(a1 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(a1 - 48) >> 8);
  v7 = a2 & 1;
  v8 = *a3;
  v49 = 0LL;
  v10 = ObTypeIndexTable[v6];
  v50 = 0LL;
  v51 = 0LL;
  v11 = *(_DWORD *)(v10 + 96);
  v12 = (_EX_RUNDOWN_REF **)(v10 + 200);
  v48 = v52;
  *((_QWORD *)&v45 + 1) = a1;
  v52[1] = v8;
  v52[0] = v8;
  v53 = 0LL;
  LODWORD(v45) = 1;
  v46 = v10;
  v54 = v8 & v11;
  v47 = 0LL;
  v56 = 0LL;
  v13 = 0LL;
  DWORD1(v45) = v7;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ObfReferenceObjectWithTag(*((PVOID *)&v45 + 1), 'bCbO');
  v15 = KeGetCurrentThread();
  v16 = (signed __int64 *)(v10 + 184);
  --v15->SpecialApcDisable;
  v17 = KeAbPreAcquire(v10 + 184, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v16, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v16, 0, v17, (__int64)v16);
  }
  if ( v17 )
  {
    *((_BYTE *)v17 + 10) = 1;
  }
  for ( i = *v12; i != (_EX_RUNDOWN_REF *)v12; i = (_EX_RUNDOWN_REF *)i->Count )
  {
    if ( (HIDWORD(i[2].Ptr) & 1) != 0 && (i[2].Count & (unsigned int)v45) != 0 )
    {
      _m_prefetchw(&i[7]);
      v19 = i[7].Count & 0xFFFFFFFFFFFFFFFEuLL;
      if ( v19 == _InterlockedCompareExchange64((volatile signed __int64 *)&i[7], v19 + 2, v19)
        || ExfAcquireRundownProtection(i + 7) )
      {
        _m_prefetchw(v16);
        v20 = *v16;
        v21 = *v16 - 16;
        if ( (*v16 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v21 = 0LL;
        }
        if ( (v20 & 2) != 0 || (v22 = *v16, v22 != _InterlockedCompareExchange64(v16, v21, v20)) )
        {
          ExfReleasePushLock(v16);
        }
        KeAbPostRelease((ULONG_PTR)v16);
        v27 = KeGetCurrentThread();
        v28 = v27->SpecialApcDisable++ == -1;
        if ( v28 && ($782CF2A81CAEA01CE164638178FA3227 *)v27->ApcState.ApcListHead[0].Flink != &v27->152 )
        {
          KiCheckForKernelApcDelivery(v24, v23, v25, v26);
        }
        if ( v13 )
        {
          _m_prefetchw(v13);
          v29 = v13->Count & 0xFFFFFFFFFFFFFFFEuLL;
          if ( v29 != _InterlockedCompareExchange64((volatile signed __int64 *)v13, v29 - 2, v29) )
          {
            ExfReleaseRundownProtection(v13);
          }
          v13 = 0LL;
        }
        if ( i[6].Count )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'lFbO');
          v56 = Pool2;
          if ( !Pool2 )
          {
            ExReleaseRundownProtection_0(i + 7);
            v41 = -1073741670;
            if ( (_QWORD *)*a4 == a4 )
            {
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              ObfDereferenceObjectWithTag(*((PVOID *)&v45 + 1), 'bCbO');
            }
            else
            {
              v51 = 0xC000009AuLL;
              v49 = v45;
              v50 = (unsigned __int64)v46;
              ObpCallPostOperationCallbacks((__int64)&v49, a4);
            }
            return v41;
          }
          Pool2[2] = i;
          Pool2[3] = 0LL;
          v44 = (_QWORD *)a4[1];
          if ( (_QWORD *)*v44 != a4 )
          {
            __fastfail(3u);
          }
          *Pool2 = a4;
          Pool2[1] = v44;
          *v44 = Pool2;
          a4[1] = Pool2;
        }
        if ( i[5].Count )
        {
          guard_dispatch_icall_no_overrides(*(_QWORD *)(i[3].Count + 8), &v45);
          if ( i[6].Count )
          {
            v56[3] = v47;
          }
          else
          {
            v13 = i + 7;
          }
          v47 = 0LL;
        }
        v30 = KeGetCurrentThread();
        --v30->SpecialApcDisable;
        v31 = KeAbPreAcquire((__int64)v16, 0LL, 0LL);
        if ( _InterlockedCompareExchange64(v16, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v16, 0, v31, (__int64)v16);
        }
        if ( v31 )
        {
          *((_BYTE *)v31 + 10) = 1;
        }
      }
    }
  }
  _m_prefetchw(v16);
  v32 = *v16;
  v33 = *v16 - 16;
  if ( (*v16 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v33 = 0LL;
  }
  if ( (v32 & 2) != 0 || (v34 = *v16, v34 != _InterlockedCompareExchange64(v16, v33, v32)) )
  {
    ExfReleasePushLock(v16);
  }
  KeAbPostRelease((ULONG_PTR)v16);
  v39 = KeGetCurrentThread();
  v28 = v39->SpecialApcDisable++ == -1;
  if ( v28 && ($782CF2A81CAEA01CE164638178FA3227 *)v39->ApcState.ApcListHead[0].Flink != &v39->152 )
  {
    KiCheckForKernelApcDelivery(v36, v35, v37, v38);
  }
  if ( v13 )
  {
    _m_prefetchw(v13);
    v40 = v13->Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v40 != _InterlockedCompareExchange64((volatile signed __int64 *)v13, v40 - 2, v40) )
    {
      ExfReleaseRundownProtection(v13);
    }
  }
  if ( (_QWORD *)*a4 == a4 )
  {
    ObfDereferenceObjectWithTag(*((PVOID *)&v45 + 1), 'bCbO');
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  v41 = 0;
  if ( !a2 )
  {
    *a3 &= v54 | v52[0];
  }
  return v41;
}
