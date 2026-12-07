/*
 * XREFs of ?Allocate@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAAPEAXXZ
 * Callers:
 *     ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 * Callees:
 *     ?Allocate@?$CSectionBitmapAllocator@$0MAAA@$0MA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Create@?$CSectionEntry@$0MAAA@$0MA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Destroy@?$CSectionEntry@$0MAAA@$0MA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?GreEnterCriticalRegionAndAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?ReleaseShared@?$CAutoReleasableSharedCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAAXXZ
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memset
 *     RIMLockShared
 */

__int64 __fastcall NSInstrumentation::CTypeIsolation<49152,192>::Allocate(__int64 *a1)
{
  unsigned __int64 *v2; // rbx
  __int64 v3; // rbp
  __int64 *i; // rsi
  __int64 v5; // r14
  unsigned __int64 *v6; // rbx
  __int64 *v7; // rcx
  __int64 **v8; // rax
  __int64 v9; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  unsigned __int64 *v13; // rbx
  _QWORD *v14; // rcx
  PVOID v15; // rax
  PVOID v16; // rbx
  unsigned __int64 *v17; // [rsp+20h] [rbp-18h] BYREF
  char v18; // [rsp+28h] [rbp-10h]

  if ( *((_BYTE *)a1 + 36) )
  {
    v15 = ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)a1[3]);
    v16 = v15;
    if ( v15 )
    {
      memset(v15, 0, 0xC0uLL);
    }
    return (__int64)v16;
  }
  v2 = (unsigned __int64 *)a1[2];
  v3 = 0LL;
  v17 = v2;
  v18 = 0;
  RIMLockShared(v2);
  for ( i = (__int64 *)*a1; ; i = (__int64 *)*i )
  {
    if ( i == a1 )
    {
      W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v2);
      v11 = NSInstrumentation::CSectionEntry<49152,192>::Create();
      v12 = v11;
      if ( v11 )
      {
        v3 = NSInstrumentation::CSectionBitmapAllocator<49152,192>::Allocate(v11[4]);
        if ( v3 )
        {
          v13 = (unsigned __int64 *)a1[2];
          GreEnterCriticalRegionAndAcquirePushLockExclusive(v13);
          v14 = (_QWORD *)*a1;
          if ( *(__int64 **)(*a1 + 8) != a1 )
          {
            goto LABEL_15;
          }
          *v12 = v14;
          v12[1] = a1;
          v14[1] = v12;
          *((_DWORD *)a1 + 8) += 252;
          *a1 = (__int64)v12;
          W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v13);
        }
        else
        {
          NSInstrumentation::CSectionEntry<49152,192>::Destroy(v12);
        }
      }
      return v3;
    }
    v5 = NSInstrumentation::CSectionBitmapAllocator<49152,192>::Allocate(i[4]);
    if ( v5 )
    {
      break;
    }
  }
  if ( i == (__int64 *)*a1 )
  {
    goto LABEL_11;
  }
  NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v17);
  v6 = (unsigned __int64 *)a1[2];
  GreEnterCriticalRegionAndAcquirePushLockExclusive(v6);
  v7 = (__int64 *)*i;
  if ( *(__int64 **)(*i + 8) != i
    || (v8 = (__int64 **)i[1], *v8 != i)
    || (*v8 = v7, v7[1] = (__int64)v8, v9 = *a1, *(__int64 **)(*a1 + 8) != a1) )
  {
LABEL_15:
    __fastfail(3u);
  }
  *i = v9;
  i[1] = (__int64)a1;
  *(_QWORD *)(v9 + 8) = i;
  *a1 = (__int64)i;
  W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v6);
LABEL_11:
  NSInstrumentation::CAutoReleasableSharedCReaderWriterLock<NSInstrumentation::CPlatformReaderWriterLock>::ReleaseShared((__int64)&v17);
  return v5;
}
