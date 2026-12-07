/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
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

__int64 __fastcall NSInstrumentation::CTypeIsolation<28672,112>::Allocate(__int64 *a1)
{
  unsigned __int64 *v2; // rbx
  __int64 v3; // rbp
  __int64 *i; // rsi
  __int64 v5; // r14
  PVOID v7; // rax
  PVOID v8; // rbx
  unsigned __int64 *v9; // rbx
  __int64 *v10; // rcx
  __int64 **v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rsi
  unsigned __int64 *v15; // rbx
  _QWORD *v16; // rcx

  if ( *((_BYTE *)a1 + 36) )
  {
    v7 = ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)a1[3]);
    v8 = v7;
    if ( v7 )
    {
      memset(v7, 0, 0x70uLL);
    }
    return (__int64)v8;
  }
  v2 = (unsigned __int64 *)a1[2];
  v3 = 0LL;
  RIMLockShared(v2);
  for ( i = (__int64 *)*a1; ; i = (__int64 *)*i )
  {
    if ( i == a1 )
    {
      W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v2);
      v13 = NSInstrumentation::CSectionEntry<28672,112>::Create();
      v14 = v13;
      if ( v13 )
      {
        v3 = NSInstrumentation::CSectionBitmapAllocator<28672,112>::Allocate(v13[4]);
        if ( v3 )
        {
          v15 = (unsigned __int64 *)a1[2];
          GreEnterCriticalRegionAndAcquirePushLockExclusive(v15);
          v16 = (_QWORD *)*a1;
          if ( *(__int64 **)(*a1 + 8) != a1 )
          {
            goto LABEL_16;
          }
          *v14 = v16;
          v14[1] = a1;
          v16[1] = v14;
          *((_DWORD *)a1 + 8) += 252;
          *a1 = (__int64)v14;
          W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v15);
        }
        else
        {
          NSInstrumentation::CSectionEntry<49152,192>::Destroy(v14);
        }
      }
      return v3;
    }
    v5 = NSInstrumentation::CSectionBitmapAllocator<28672,112>::Allocate(i[4]);
    if ( v5 )
    {
      break;
    }
  }
  if ( i == (__int64 *)*a1 )
  {
    W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v2);
    return v5;
  }
  W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v2);
  v9 = (unsigned __int64 *)a1[2];
  GreEnterCriticalRegionAndAcquirePushLockExclusive(v9);
  v10 = (__int64 *)*i;
  if ( *(__int64 **)(*i + 8) != i
    || (v11 = (__int64 **)i[1], *v11 != i)
    || (*v11 = v10, v10[1] = (__int64)v11, v12 = *a1, *(__int64 **)(*a1 + 8) != a1) )
  {
LABEL_16:
    __fastfail(3u);
  }
  *i = v12;
  i[1] = (__int64)a1;
  *(_QWORD *)(v12 + 8) = i;
  *a1 = (__int64)i;
  W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v9);
  return v5;
}
