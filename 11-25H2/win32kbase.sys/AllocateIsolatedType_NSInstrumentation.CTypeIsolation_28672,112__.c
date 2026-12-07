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

__int64 __fastcall AllocateIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rdi
  unsigned __int64 *v5; // rbx
  __int64 v6; // r14
  __int64 *i; // rsi
  __int64 v8; // rbp
  PVOID v9; // rax
  unsigned __int64 *v11; // rbx
  __int64 *v12; // rcx
  __int64 **v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rsi
  unsigned __int64 *v17; // rbx
  __int64 v18; // rax

  v4 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 4272LL) + 56LL);
  if ( !v4 )
  {
    return 0LL;
  }
  if ( *((_BYTE *)v4 + 36) )
  {
    v9 = ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)v4[3]);
    v8 = (__int64)v9;
    if ( v9 )
    {
      memset(v9, 0, 0x70uLL);
    }
  }
  else
  {
    v5 = (unsigned __int64 *)v4[2];
    v6 = 0LL;
    RIMLockShared(v5);
    for ( i = (__int64 *)*v4; i != v4; i = (__int64 *)*i )
    {
      v8 = NSInstrumentation::CSectionBitmapAllocator<28672,112>::Allocate(i[4]);
      if ( v8 )
      {
        if ( i == (__int64 *)*v4 )
        {
          W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v5);
          return v8;
        }
        W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v5);
        v11 = (unsigned __int64 *)v4[2];
        GreEnterCriticalRegionAndAcquirePushLockExclusive(v11);
        v12 = (__int64 *)*i;
        if ( *(__int64 **)(*i + 8) == i )
        {
          v13 = (__int64 **)i[1];
          if ( *v13 == i )
          {
            *v13 = v12;
            v12[1] = (__int64)v13;
            v14 = (_QWORD *)*v4;
            if ( *(__int64 **)(*v4 + 8) == v4 )
            {
              *i = (__int64)v14;
              i[1] = (__int64)v4;
              v14[1] = i;
              *v4 = (__int64)i;
              W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v11);
              return v8;
            }
          }
        }
LABEL_16:
        __fastfail(3u);
      }
    }
    W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v5);
    v15 = NSInstrumentation::CSectionEntry<28672,112>::Create();
    v16 = v15;
    if ( v15 )
    {
      v6 = NSInstrumentation::CSectionBitmapAllocator<28672,112>::Allocate(v15[4]);
      if ( v6 )
      {
        v17 = (unsigned __int64 *)v4[2];
        GreEnterCriticalRegionAndAcquirePushLockExclusive(v17);
        v18 = *v4;
        if ( *(__int64 **)(*v4 + 8) != v4 )
        {
          goto LABEL_16;
        }
        *v16 = v18;
        v16[1] = v4;
        *(_QWORD *)(v18 + 8) = v16;
        *((_DWORD *)v4 + 8) += 252;
        *v4 = (__int64)v16;
        W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v17);
      }
      else
      {
        NSInstrumentation::CSectionEntry<49152,192>::Destroy(v16);
      }
    }
    return v6;
  }
  return v8;
}
