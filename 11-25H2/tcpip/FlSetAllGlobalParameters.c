/*
 * XREFs of FlSetAllGlobalParameters @ 0x140199A00
 * Callers:
 *     <none>
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlSetAllGlobalParameters(__int64 a1)
{
  bool v1; // zf
  _BYTE *v2; // rbx
  __int64 v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // rbp
  KIRQL v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48) == 2;
  v7 = 0;
  if ( !v1 )
    return 3221225485LL;
  v2 = *(_BYTE **)(a1 + 32);
  if ( !v2 || *(_DWORD *)(a1 + 40) < 2u )
    return 3221225485LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( !*(_QWORD *)(v3 + 624) )
    return 3221225659LL;
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 440), &v7);
  *(_BYTE *)(v3 + 640) = *v2;
  *(_BYTE *)(v3 + 641) = v2[1];
  v5 = *(_QWORD *)(v3 + 472);
  while ( v5 != v3 + 464 )
  {
    v6 = v5 - 16;
    if ( (*(_DWORD *)(v5 - 16 + 976) & 1) != 0
      && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 80), 1u) )
    {
      RtlReleaseReadLock(v3 + 440, v7);
      (*(void (__fastcall **)(__int64, __int64))(v3 + 632))(v5 - 16, 4LL);
      RtlAcquireReadLock((volatile signed __int32 *)(v3 + 440), &v7);
      v5 = *(_QWORD *)(v5 + 8);
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 80), 1u);
    }
    else
    {
      v5 = *(_QWORD *)(v5 + 8);
    }
  }
  RtlReleaseReadLock(v3 + 440, v7);
  return 0LL;
}
