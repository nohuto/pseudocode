/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     ??$_lambda_invoker_cdecl_@W4_POOL_TYPE@@_KKPEAU_LOOKASIDE_LIST_EX@@@_lambda_1_@?1??Initialize@?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@QEAA_NXZ@SAPEAXW4_POOL_TYPE@@_KKPEAU_LOOKASIDE_LIST_EX@@@Z
 * Callees:
 *     ?Allocate@?$CSectionBitmapAllocator@$0CMAAA@$0CMA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0CMAAA@$0CMA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Destroy@?$CSectionEntry@$0CMAAA@$0CMA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?GreEnterCriticalRegionAndAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?ReleaseShared@?$CAutoReleasableSharedCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAAXXZ
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memset
 *     RIMLockShared
 */

__int64 __fastcall NSInstrumentation::CTypeIsolation<180224,704>::Allocate(__int64 *a1)
{
  unsigned __int64 *v2; // rbx
  char v3; // r14
  __int64 v4; // rbp
  __int64 *i; // rsi
  __int64 v6; // r15
  unsigned __int64 *v7; // rbx
  __int64 *v8; // rcx
  __int64 **v9; // rax
  __int64 v10; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  unsigned __int64 *v14; // rbx
  _QWORD *v15; // rcx
  PVOID v16; // rax
  PVOID v17; // rbx
  unsigned __int64 *v18; // [rsp+20h] [rbp-28h] BYREF
  char v19; // [rsp+28h] [rbp-20h]

  if ( *((_BYTE *)a1 + 36) )
  {
    v16 = ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)a1[3]);
    v17 = v16;
    if ( v16 )
    {
      memset(v16, 0, 0x2C0uLL);
    }
    return (__int64)v17;
  }
  v2 = (unsigned __int64 *)a1[2];
  v3 = 0;
  v18 = v2;
  v4 = 0LL;
  v19 = 0;
  RIMLockShared(v2);
  for ( i = (__int64 *)*a1; ; i = (__int64 *)*i )
  {
    if ( i == a1 )
    {
      NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v18);
      v12 = NSInstrumentation::CSectionEntry<180224,704>::Create();
      v13 = v12;
      if ( v12 )
      {
        v4 = NSInstrumentation::CSectionBitmapAllocator<180224,704>::Allocate(v12[4]);
        if ( v4 )
        {
          v14 = (unsigned __int64 *)a1[2];
          GreEnterCriticalRegionAndAcquirePushLockExclusive(v14);
          v15 = (_QWORD *)*a1;
          if ( *(__int64 **)(*a1 + 8) != a1 )
          {
            goto LABEL_17;
          }
          *v13 = v15;
          v13[1] = a1;
          v15[1] = v13;
          *((_DWORD *)a1 + 8) += 220;
          *a1 = (__int64)v13;
          W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v14);
        }
        else
        {
          NSInstrumentation::CSectionEntry<180224,704>::Destroy(v13);
        }
      }
      return v4;
    }
    v6 = NSInstrumentation::CSectionBitmapAllocator<180224,704>::Allocate(i[4]);
    if ( v6 )
    {
      break;
    }
  }
  if ( i == (__int64 *)*a1 )
  {
    goto LABEL_11;
  }
  NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v18);
  v7 = (unsigned __int64 *)a1[2];
  GreEnterCriticalRegionAndAcquirePushLockExclusive(v7);
  v8 = (__int64 *)*i;
  if ( *(__int64 **)(*i + 8) != i
    || (v9 = (__int64 **)i[1], *v9 != i)
    || (*v9 = v8, v8[1] = (__int64)v9, v10 = *a1, *(__int64 **)(*a1 + 8) != a1) )
  {
LABEL_17:
    __fastfail(3u);
  }
  *i = v10;
  i[1] = (__int64)a1;
  *(_QWORD *)(v10 + 8) = i;
  *a1 = (__int64)i;
  W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v7);
  v3 = v19;
  v2 = v18;
LABEL_11:
  if ( !v3 )
  {
    W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v2);
  }
  return v6;
}
