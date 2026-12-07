/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     ?HMAllocateIsolatedType@@YAPEAXE@Z
 * Callees:
 *     ?Allocate@?$CSectionBitmapAllocator@$0BLAAA@$0BLA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0BLAAA@$0BLA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Destroy@?$CSectionEntry@$0CMAAA@$0CMA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?GreEnterCriticalRegionAndAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?ReleaseShared@?$CAutoReleasableSharedCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAAXXZ
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memset
 *     RIMLockShared
 */

__int64 __fastcall NSInstrumentation::CTypeIsolation<110592,432>::Allocate(__int64 *a1)
{
  __int64 v2; // rbp
  __int64 *i; // rsi
  __int64 v4; // r14
  _QWORD *v5; // rax
  _QWORD *v6; // rsi
  unsigned __int64 *v7; // rbx
  _QWORD *v8; // rcx
  unsigned __int64 *v9; // rbx
  __int64 *v10; // rcx
  __int64 **v11; // rax
  __int64 v12; // rax
  PVOID v14; // rax
  PVOID v15; // rbx
  PULONG_PTR v16; // [rsp+20h] [rbp-18h] BYREF
  char v17; // [rsp+28h] [rbp-10h]

  if ( *((_BYTE *)a1 + 36) )
  {
    v14 = ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)a1[3]);
    v15 = v14;
    if ( v14 )
    {
      memset(v14, 0, 0x1B0uLL);
    }
    return (__int64)v15;
  }
  v2 = 0LL;
  v16 = (PULONG_PTR)a1[2];
  v17 = 0;
  RIMLockShared(v16);
  for ( i = (__int64 *)*a1; ; i = (__int64 *)*i )
  {
    if ( i == a1 )
    {
      NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v16);
      v5 = NSInstrumentation::CSectionEntry<110592,432>::Create();
      v6 = v5;
      if ( v5 )
      {
        v2 = NSInstrumentation::CSectionBitmapAllocator<110592,432>::Allocate(v5[4]);
        if ( v2 )
        {
          v7 = (unsigned __int64 *)a1[2];
          GreEnterCriticalRegionAndAcquirePushLockExclusive(v7);
          v8 = (_QWORD *)*a1;
          if ( *(__int64 **)(*a1 + 8) != a1 )
          {
            goto LABEL_9;
          }
          *v6 = v8;
          v6[1] = a1;
          v8[1] = v6;
          *((_DWORD *)a1 + 8) += 243;
          *a1 = (__int64)v6;
          W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v7);
        }
        else
        {
          NSInstrumentation::CSectionEntry<180224,704>::Destroy(v6);
        }
      }
      return v2;
    }
    v4 = NSInstrumentation::CSectionBitmapAllocator<110592,432>::Allocate(i[4]);
    if ( v4 )
    {
      break;
    }
  }
  if ( i == (__int64 *)*a1 )
  {
    goto LABEL_15;
  }
  NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v16);
  v9 = (unsigned __int64 *)a1[2];
  GreEnterCriticalRegionAndAcquirePushLockExclusive(v9);
  v10 = (__int64 *)*i;
  if ( *(__int64 **)(*i + 8) != i
    || (v11 = (__int64 **)i[1], *v11 != i)
    || (*v11 = v10, v10[1] = (__int64)v11, v12 = *a1, *(__int64 **)(*a1 + 8) != a1) )
  {
LABEL_9:
    __fastfail(3u);
  }
  *i = v12;
  i[1] = (__int64)a1;
  *(_QWORD *)(v12 + 8) = i;
  *a1 = (__int64)i;
  W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v9);
LABEL_15:
  NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v16);
  return v4;
}
