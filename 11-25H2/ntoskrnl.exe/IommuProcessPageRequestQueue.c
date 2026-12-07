/*
 * XREFs of IommuProcessPageRequestQueue
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     IommupHvDismissPageFault
 *     IommupHvValidatePageRequestGpa
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

char __fastcall IommuProcessPageRequestQueue(unsigned int a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rax
  __int64 v3; // r14
  ULONG_PTR v4; // rdi
  __int64 *v5; // rsi
  KSPIN_LOCK *v6; // r13
  int v7; // edx
  __int64 v8; // rsi
  unsigned __int8 CurrentIrql; // r14
  _QWORD *i; // rax
  __int64 *j; // r15
  KIRQL v12; // dl
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // r14
  unsigned int v17; // ecx
  int v18; // r13d
  int v19; // eax
  int v20; // r12d
  KIRQL v21; // r13
  __int64 v22; // rdx
  int v24; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-50h]
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-28h] BYREF
  __int64 v29; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR v30; // [rsp+58h] [rbp-18h] BYREF
  __int64 v31; // [rsp+60h] [rbp-10h]
  KIRQL NewIrql; // [rsp+B8h] [rbp+48h]
  char v33; // [rsp+C0h] [rbp+50h]
  unsigned __int16 v34; // [rsp+C8h] [rbp+58h] BYREF

  LODWORD(BugCheckParameter3) = 0;
  v30 = 0LL;
  v29 = 0LL;
  v34 = 0;
  if ( HalpHvIommu )
  {
    v1 = (_QWORD *)(IommupHvPageRequestQueues + ((unsigned __int64)a1 << 6));
    v3 = (__int64)v1;
    v4 = (ULONG_PTR)(v1 + 3);
  }
  else
  {
    v1 = (_QWORD *)HalpIommuList;
    if ( a1 )
    {
      v2 = a1;
      do
      {
        v1 = (_QWORD *)*v1;
        --v2;
      }
      while ( v2 );
    }
    v3 = v1[2];
    v4 = (ULONG_PTR)(v1 + 49);
  }
  v31 = v3;
  BugCheckParameter2 = 0LL;
  v33 = 0;
  v5 = KeAbPreAcquire(v4, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)v4, 0, v5, v4);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v6 = (KSPIN_LOCK *)(v4 + 8);
  while ( 1 )
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc(v6);
    if ( !(unsigned int)guard_dispatch_icall_no_overrides(
                          v3,
                          &BugCheckParameter3,
                          &BugCheckParameter2,
                          &v34,
                          &v30,
                          &v29) )
    {
      break;
    }
    v33 = 1;
    if ( (v29 & 0x20) != 0 )
    {
      ++*(_DWORD *)(v4 + 16);
      KeReleaseSpinLock(v6, NewIrql);
    }
    else
    {
      if ( (_DWORD)BugCheckParameter3 == -1 )
      {
        KeBugCheckEx(0x159u, 0LL, BugCheckParameter2, v34 | (unsigned __int64)(v29 << 16), v30);
      }
      v8 = *(_QWORD *)(guard_dispatch_icall_no_overrides((unsigned int)BugCheckParameter3) + 8);
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v7) = 15;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v7);
      }
      KxAcquireSpinLock((PKSPIN_LOCK)(v8 + 24));
      for ( i = *(_QWORD **)(v8 + 40); ; i = (_QWORD *)*i )
      {
        if ( i == (_QWORD *)(v8 + 40) )
        {
          KeBugCheckEx(0x159u, 3uLL, BugCheckParameter2, (unsigned int)BugCheckParameter3, (ULONG_PTR)v1);
        }
        if ( (_QWORD *)i[2] == v1 )
        {
          break;
        }
      }
      for ( j = (__int64 *)i[3]; ; j = (__int64 *)*j )
      {
        if ( j == i + 3 )
        {
          KeBugCheckEx(0x159u, 4uLL, BugCheckParameter2, (unsigned int)BugCheckParameter3, (ULONG_PTR)v1);
        }
        if ( *(_QWORD *)(j[5] + 40) == BugCheckParameter2 )
        {
          break;
        }
      }
      KxReleaseSpinLock((volatile signed __int64 *)(v8 + 24));
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      if ( (v29 & 8) != 0 )
      {
        KeBugCheckEx(0x159u, 1uLL, BugCheckParameter2, v34 | (unsigned __int64)(v29 << 16), v30);
      }
      if ( (v29 & 4) != 0 && (*(_DWORD *)(j[5] + 32) & 0x20000) == 0 )
      {
        KeBugCheckEx(0x159u, 2uLL, BugCheckParameter2, v34 | (unsigned __int64)(v29 << 16), v30);
      }
      if ( *((_BYTE *)j + 56) )
      {
        v12 = NewIrql;
      }
      else
      {
        if ( *(_DWORD *)(j[5] + 80) != *(_DWORD *)(v4 + 16) )
        {
          v13 = 88LL;
          v14 = 512LL;
          do
          {
            *(_QWORD *)(v13 + j[5]) = 0LL;
            v13 += 8LL;
            --v14;
          }
          while ( v14 );
          *(_DWORD *)(j[5] + 80) = *(_DWORD *)(v4 + 16);
        }
        v15 = v34;
        v16 = j[5];
        v17 = *(_DWORD *)(v16 + 8LL * v34 + 92);
        if ( (v17 & 1) != 0 )
        {
          if ( (_DWORD)BugCheckParameter3 != ((v17 >> 1) & 0xFFFFF) )
          {
            KeBugCheckEx(0x159u, 5uLL, BugCheckParameter2, v34, (unsigned int)BugCheckParameter3);
          }
        }
        else
        {
          *(_DWORD *)(v16 + 8LL * v34 + 92) = v17 | 1;
          v17 = v17 & 0xFFE00000 | 1 | (2 * (BugCheckParameter3 & 0xFFFFF));
          *(_DWORD *)(v16 + 8 * v15 + 92) = v17;
        }
        ++*(_DWORD *)(v16 + 8 * v15 + 88);
        v18 = v17 & 0x400000;
        if ( (v29 & 0x10) != 0 )
        {
          *(_DWORD *)(v16 + 8 * v15 + 92) = v17 | 0x200000;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 8), NewIrql);
        v19 = guard_dispatch_icall_no_overrides(v29, v30, (unsigned int)BugCheckParameter3);
        v20 = v19;
        if ( HalpHvIommu && v19 >= 0 && !v18 && (v29 & 0x10) == 0 )
        {
          v20 = IommupHvValidatePageRequestGpa(BugCheckParameter3, BugCheckParameter2, v30, v29);
        }
        v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 8));
        if ( v20 < 0 )
        {
          *(_DWORD *)(v16 + 8 * v15 + 92) |= 0x400000u;
        }
        v22 = 0xFFFFFFFFLL;
        if ( (*(_DWORD *)(v16 + 8 * v15 + 88))-- == 1 )
        {
          v24 = *(_DWORD *)(v16 + 8 * v15 + 92);
          if ( (v24 & 0x200000) != 0 )
          {
            if ( (v24 & 0x400000) != 0 )
            {
              v20 = -1073741823;
            }
            if ( HalpHvIommu )
            {
              IommupHvDismissPageFault(BugCheckParameter3, BugCheckParameter2, v34, v20, v30, v29);
            }
            else
            {
              if ( (*(_DWORD *)(j[5] + 48) & 0x20000) != 0 )
              {
                v22 = (unsigned int)BugCheckParameter3;
              }
              LODWORD(BugCheckParameter4) = v20;
              guard_dispatch_icall_no_overrides(v31, v22, BugCheckParameter2, v34, BugCheckParameter4);
            }
            *(_QWORD *)(v16 + 8 * v15 + 88) = 0LL;
          }
        }
        v12 = v21;
        v6 = (KSPIN_LOCK *)(v4 + 8);
      }
      KeReleaseSpinLock(v6, v12);
      guard_dispatch_icall_no_overrides((unsigned int)BugCheckParameter3);
      v3 = v31;
    }
  }
  KeReleaseSpinLock(v6, NewIrql);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)v4);
  }
  KeAbPostRelease(v4);
  return v33;
}
