/*
 * XREFs of NtfsDeleteReservedBitmap @ 0x14025EA90
 * Callers:
 *     NtfsReplaceAttribute @ 0x14013D588 (NtfsReplaceAttribute.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     NtfsSetCompression @ 0x14021EBC4 (NtfsSetCompression.c)
 *     NtfsSetSparse @ 0x14025BA14 (NtfsSetSparse.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteReservedBitmap(__int64 a1)
{
  __int64 **v1; // rsi
  _QWORD *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  signed __int64 v9; // r8
  signed __int64 v10; // rcx
  signed __int64 v11; // rax
  signed __int64 v12; // r9
  signed __int64 v13; // rax
  __int64 *v14; // rbx
  __int64 v15; // rcx
  __int64 **v16; // rax
  void *v17; // rcx
  void *v18; // rcx

  v1 = *(__int64 ***)(a1 + 616);
  v3 = (_QWORD *)(a1 + 576);
  if ( *v3 && (*(_DWORD *)(a1 + 512) & 0x2000) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 192);
    v5 = (__int64)(*v3 + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 720));
    *(_QWORD *)(*(_QWORD *)(a1 + 192) + 328LL) -= v5;
    v6 = *(_QWORD *)(a1 + 192);
    v7 = *(_QWORD *)(v6 + 328);
    if ( v7 < *(_QWORD *)(v6 + 8312) )
      *(_QWORD *)(v6 + 8312) = v7;
    v8 = *(_QWORD *)(a1 + 192);
    v9 = *(_QWORD *)(v8 + 304) - *(_QWORD *)(v8 + 6368) - (*(__int64 *)(v8 + 328) >> 8) - *(_QWORD *)(v8 + 328);
    if ( v9 <= 0 )
      v9 = 0LL;
    do
    {
      v10 = *(_QWORD *)(v8 + 8344);
      v11 = v10;
      if ( v9 < v10 )
      {
        v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v9, v10);
        v8 = *(_QWORD *)(a1 + 192);
      }
    }
    while ( v11 != v10 );
    do
    {
      v12 = *(_QWORD *)(v8 + 8352);
      v13 = v12;
      if ( v9 > v12 )
      {
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v9, v12);
        v8 = *(_QWORD *)(a1 + 192);
      }
    }
    while ( v13 != v12 );
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
    v3 = (_QWORD *)(a1 + 576);
  }
  *v3 = 0LL;
  if ( *v1 )
  {
    do
    {
      v14 = *v1;
      v15 = **v1;
      if ( *(__int64 **)(v15 + 8) != *v1 || (v16 = (__int64 **)v14[1], *v16 != v14) )
        __fastfail(3u);
      *v16 = (__int64 *)v15;
      *(_QWORD *)(v15 + 8) = v16;
      v17 = (void *)v14[3];
      if ( v17 )
        ExFreePoolWithTag(v17, 0);
      v18 = (void *)v14[4];
      if ( v18 )
        ExFreePoolWithTag(v18, 0);
      ExFreePoolWithTag(v14, 0);
    }
    while ( v14 != (__int64 *)v1 );
  }
  else
  {
    ExFreePoolWithTag(v1, 0);
  }
  *(_QWORD *)(a1 + 616) = 0LL;
}
