/*
 * XREFs of NtfsFastQueryStdInfo @ 0x14016EF50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingShared @ 0x14016E4F0 (NtfsAcquirePagingShared.c)
 *     NtfsFillStandardInfo @ 0x14016F340 (NtfsFillStandardInfo.c)
 */

__int64 __fastcall NtfsFastQueryStdInfo(__int64 a1, BOOLEAN a2, __int64 a3, __int64 a4)
{
  char v4; // si
  char v5; // r14
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rdi
  int v9; // r15d
  __int64 v10; // rcx
  unsigned __int8 v11; // r12
  struct _ERESOURCE *v12; // rcx

  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 32);
    v8 = *(_QWORD *)(v6 + 184);
    if ( v7 )
      v9 = *(unsigned __int8 *)(v7 + 88);
    else
      v9 = 5;
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 1;
  }
  KeEnterCriticalRegion();
  if ( v9 != 5 && (unsigned int)(v9 - 2) >= 2 )
    goto LABEL_18;
  if ( *(_QWORD *)(v6 + 16) )
  {
    NtfsAcquirePagingShared(0LL, v6, 1u, 0LL);
    v5 = 1;
  }
  v10 = *(_WORD *)v8 == 1794 ? v8 : *(_QWORD *)(v8 + 184);
  if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v10 + 104) + 64LL), a2)
    && (v4 = 1, (*(_DWORD *)(v8 + 4) & 1) == 0)
    && (*(_DWORD *)(v6 + 512) & 0x1010000) == 0
    && !*(_QWORD *)(*(_QWORD *)(v6 + 184) + 328LL)
    && (*(_DWORD *)(v6 + 200) & 0x20) != 0
    && (unsigned __int8)NtfsFillStandardInfo(0, v7) )
  {
    *(_QWORD *)(a4 + 8) = 24LL;
    *(_DWORD *)a4 = 0;
    v11 = 1;
  }
  else
  {
LABEL_18:
    v11 = 0;
  }
  if ( v4 )
  {
    if ( *(_WORD *)v8 == 1794 )
      v12 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
    else
      v12 = *(struct _ERESOURCE **)(v8 + 8);
    ExReleaseResourceLite(v12);
  }
  if ( v5 )
  {
    if ( *(_WORD *)v6 != 1794 )
      v6 = *(_QWORD *)(v6 + 184);
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
  }
  KeLeaveCriticalRegion();
  return v11;
}
