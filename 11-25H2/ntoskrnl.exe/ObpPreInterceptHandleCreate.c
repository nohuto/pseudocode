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
  struct _KTHREAD *v23; // rax
  bool v24; // zf
  unsigned __int64 v25; // rtt
  struct _KTHREAD *v26; // rax
  __int64 *v27; // r14
  signed __int64 v28; // rax
  signed __int64 v29; // rdx
  signed __int64 v30; // rtt
  struct _KTHREAD *v31; // rax
  unsigned __int64 v32; // rtt
  unsigned int v33; // ebx
  _QWORD *Pool2; // rax
  _QWORD **v36; // rcx
  __int128 v37; // [rsp+28h] [rbp-51h] BYREF
  __int64 v38; // [rsp+38h] [rbp-41h]
  __int64 v39; // [rsp+40h] [rbp-39h]
  _DWORD *v40; // [rsp+48h] [rbp-31h]
  __int128 v41; // [rsp+50h] [rbp-29h] BYREF
  __int128 v42; // [rsp+60h] [rbp-19h]
  __int128 v43; // [rsp+70h] [rbp-9h]
  _DWORD v44[2]; // [rsp+80h] [rbp+7h] BYREF
  __int128 v45; // [rsp+88h] [rbp+Fh]
  int v46; // [rsp+E0h] [rbp+67h]
  _QWORD *v48; // [rsp+F0h] [rbp+77h]

  v6 = (unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(a1 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(a1 - 48) >> 8);
  v7 = a2 & 1;
  v8 = *a3;
  v41 = 0LL;
  v10 = ObTypeIndexTable[v6];
  v42 = 0LL;
  v43 = 0LL;
  v11 = *(_DWORD *)(v10 + 96);
  v12 = (_EX_RUNDOWN_REF **)(v10 + 200);
  v40 = v44;
  *((_QWORD *)&v37 + 1) = a1;
  v44[1] = v8;
  v44[0] = v8;
  v45 = 0LL;
  LODWORD(v37) = 1;
  v38 = v10;
  v46 = v8 & v11;
  v39 = 0LL;
  v48 = 0LL;
  v13 = 0LL;
  DWORD1(v37) = v7;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ObfReferenceObjectWithTag(*((PVOID *)&v37 + 1), 'bCbO');
  v15 = KeGetCurrentThread();
  v16 = (signed __int64 *)(v10 + 184);
  --v15->SpecialApcDisable;
  v17 = KeAbPreAcquire(v10 + 184, 0LL);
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
    if ( (HIDWORD(i[2].Ptr) & 1) != 0 && (i[2].Count & (unsigned int)v37) != 0 )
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
        v23 = KeGetCurrentThread();
        v24 = v23->SpecialApcDisable++ == -1;
        if ( v24 && ($782CF2A81CAEA01CE164638178FA3227 *)v23->ApcState.ApcListHead[0].Flink != &v23->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        if ( v13 )
        {
          _m_prefetchw(v13);
          v25 = v13->Count & 0xFFFFFFFFFFFFFFFEuLL;
          if ( v25 != _InterlockedCompareExchange64((volatile signed __int64 *)v13, v25 - 2, v25) )
          {
            ExfReleaseRundownProtection(v13);
          }
          v13 = 0LL;
        }
        if ( i[6].Count )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'lFbO');
          v48 = Pool2;
          if ( !Pool2 )
          {
            ExReleaseRundownProtection_0(i + 7);
            v33 = -1073741670;
            if ( (_QWORD *)*a4 == a4 )
            {
              KeLeaveCriticalRegionThread();
              ObfDereferenceObjectWithTag(*((PVOID *)&v37 + 1), 'bCbO');
            }
            else
            {
              v43 = 0xC000009AuLL;
              v41 = v37;
              v42 = (unsigned __int64)v38;
              ObpCallPostOperationCallbacks((__int64)&v41, a4);
            }
            return v33;
          }
          Pool2[2] = i;
          Pool2[3] = 0LL;
          v36 = (_QWORD **)a4[1];
          if ( *v36 != a4 )
          {
            __fastfail(3u);
          }
          *Pool2 = a4;
          Pool2[1] = v36;
          *v36 = Pool2;
          a4[1] = Pool2;
        }
        if ( i[5].Count )
        {
          guard_dispatch_icall_no_overrides(*(_QWORD *)(i[3].Count + 8), &v37);
          if ( i[6].Count )
          {
            v48[3] = v39;
          }
          else
          {
            v13 = i + 7;
          }
          v39 = 0LL;
        }
        v26 = KeGetCurrentThread();
        --v26->SpecialApcDisable;
        v27 = KeAbPreAcquire((__int64)v16, 0LL);
        if ( _InterlockedCompareExchange64(v16, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v16, 0, v27, (__int64)v16);
        }
        if ( v27 )
        {
          *((_BYTE *)v27 + 10) = 1;
        }
      }
    }
  }
  _m_prefetchw(v16);
  v28 = *v16;
  v29 = *v16 - 16;
  if ( (*v16 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v29 = 0LL;
  }
  if ( (v28 & 2) != 0 || (v30 = *v16, v30 != _InterlockedCompareExchange64(v16, v29, v28)) )
  {
    ExfReleasePushLock(v16);
  }
  KeAbPostRelease((ULONG_PTR)v16);
  v31 = KeGetCurrentThread();
  v24 = v31->SpecialApcDisable++ == -1;
  if ( v24 && ($782CF2A81CAEA01CE164638178FA3227 *)v31->ApcState.ApcListHead[0].Flink != &v31->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v13 )
  {
    _m_prefetchw(v13);
    v32 = v13->Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v32 != _InterlockedCompareExchange64((volatile signed __int64 *)v13, v32 - 2, v32) )
    {
      ExfReleaseRundownProtection(v13);
    }
  }
  if ( (_QWORD *)*a4 == a4 )
  {
    ObfDereferenceObjectWithTag(*((PVOID *)&v37 + 1), 'bCbO');
    KeLeaveCriticalRegionThread();
  }
  v33 = 0;
  if ( !a2 )
  {
    *a3 &= v46 | v44[0];
  }
  return v33;
}
