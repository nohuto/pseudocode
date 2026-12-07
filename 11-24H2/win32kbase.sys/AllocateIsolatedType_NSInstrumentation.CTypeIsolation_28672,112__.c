/*
 * XREFs of ??$AllocateIsolatedType@V?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@@@YAPEAXXZ
 * Callers:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@AEBVRustAutoHotpatchLockSH@@K@Z
 * Callees:
 *     ?Allocate@?$CSectionBitmapAllocator@$0HAAA@$0HA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0HAAA@$0HA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Destroy@?$CSectionEntry@$0MAAA@$0MA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?GreEnterCriticalRegionAndAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memset
 *     RIMLockShared
 */

__int64 __fastcall AllocateIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>(__int64 a1)
{
  __int64 *v1; // rdi
  unsigned __int64 *v2; // rbx
  __int64 v3; // r14
  __int64 *i; // rsi
  __int64 v5; // rbp
  PVOID v6; // rax
  unsigned __int64 *v8; // rbx
  __int64 *v9; // rcx
  __int64 **v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  unsigned __int64 *v14; // rbx
  __int64 v15; // rax

  v1 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 4272LL) + 56LL);
  if ( !v1 )
  {
    return 0LL;
  }
  if ( *((_BYTE *)v1 + 36) )
  {
    v6 = ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)v1[3]);
    v5 = (__int64)v6;
    if ( v6 )
    {
      memset(v6, 0, 0x70uLL);
    }
  }
  else
  {
    v2 = (unsigned __int64 *)v1[2];
    v3 = 0LL;
    RIMLockShared(v2);
    for ( i = (__int64 *)*v1; i != v1; i = (__int64 *)*i )
    {
      v5 = NSInstrumentation::CSectionBitmapAllocator<28672,112>::Allocate(i[4]);
      if ( v5 )
      {
        if ( i == (__int64 *)*v1 )
        {
          W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v2);
          return v5;
        }
        W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v2);
        v8 = (unsigned __int64 *)v1[2];
        GreEnterCriticalRegionAndAcquirePushLockExclusive(v8);
        v9 = (__int64 *)*i;
        if ( *(__int64 **)(*i + 8) == i )
        {
          v10 = (__int64 **)i[1];
          if ( *v10 == i )
          {
            *v10 = v9;
            v9[1] = (__int64)v10;
            v11 = (_QWORD *)*v1;
            if ( *(__int64 **)(*v1 + 8) == v1 )
            {
              *i = (__int64)v11;
              i[1] = (__int64)v1;
              v11[1] = i;
              *v1 = (__int64)i;
              W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v8);
              return v5;
            }
          }
        }
LABEL_16:
        __fastfail(3u);
      }
    }
    W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v2);
    v12 = NSInstrumentation::CSectionEntry<28672,112>::Create();
    v13 = v12;
    if ( v12 )
    {
      v3 = NSInstrumentation::CSectionBitmapAllocator<28672,112>::Allocate(v12[4]);
      if ( v3 )
      {
        v14 = (unsigned __int64 *)v1[2];
        GreEnterCriticalRegionAndAcquirePushLockExclusive(v14);
        v15 = *v1;
        if ( *(__int64 **)(*v1 + 8) != v1 )
        {
          goto LABEL_16;
        }
        *v13 = v15;
        v13[1] = v1;
        *(_QWORD *)(v15 + 8) = v13;
        *((_DWORD *)v1 + 8) += 252;
        *v1 = (__int64)v13;
        W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v14);
      }
      else
      {
        NSInstrumentation::CSectionEntry<49152,192>::Destroy(v13);
      }
    }
    return v3;
  }
  return v5;
}
