/*
 * XREFs of DestroySortingGlobals @ 0x180104C20
 * Callers:
 *     BaseNlsDllInitialize @ 0x1800EAC40 (BaseNlsDllInitialize.c)
 * Callees:
 *     GetSortVersionDllTableEntry @ 0x180097388 (GetSortVersionDllTableEntry.c)
 *     CleanupSortVersionDllTableEntry @ 0x1800973C4 (CleanupSortVersionDllTableEntry.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char DestroySortingGlobals()
{
  __int64 v0; // rbx
  __int64 *v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 *v6; // r8
  __int64 v7; // rcx
  _QWORD **v8; // rbx
  __int64 v9; // rdi
  __int64 (__fastcall **SortVersionDllTableEntry)(__int64); // rax
  int v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+24h] [rbp-24h]
  int v14; // [rsp+28h] [rbp-20h]
  __int128 v15; // [rsp+2Ch] [rbp-1Ch]
  int v16; // [rsp+3Ch] [rbp-Ch]

  v0 = 0LL;
  v1 = g_pSortHash;
  v2 = 0LL;
  v16 = 0;
  v3 = 128LL;
  v15 = 0LL;
  v4 = 128LL;
  do
  {
    v5 = *v1;
    *v1 = 0LL;
    if ( v5 )
    {
      if ( v0 )
        *(_QWORD *)(v2 + 8) = v5;
      else
        v0 = v5;
      while ( *(_QWORD *)(v5 + 8) )
        v5 = *(_QWORD *)(v5 + 8);
      v2 = v5;
    }
    ++v1;
    --v4;
  }
  while ( v4 );
  v6 = g_pSortGuidHash;
  do
  {
    v7 = *v6;
    *v6 = 0LL;
    if ( v7 )
    {
      v5 = v7;
      if ( v0 )
        v5 = v0;
      v0 = v5;
      do
      {
        if ( !*(_QWORD *)(v7 + 8) && v7 != v2 )
        {
          if ( v2 )
            *(_QWORD *)(v2 + 8) = v7;
          v2 = v7;
        }
        v7 = *(_QWORD *)(v7 + 192);
      }
      while ( v7 );
    }
    ++v6;
    --v3;
  }
  while ( v3 );
  while ( v0 )
  {
    v13 = *(_DWORD *)(v0 + 216);
    v14 = v13;
    v12 = 32;
    SortVersionDllTableEntry = (__int64 (__fastcall **)(__int64))GetSortVersionDllTableEntry((__int64)&v12);
    LOBYTE(v5) = SortVersionDllTableEntry[3](v0);
    v0 = *(_QWORD *)(v0 + 8);
  }
  v8 = (_QWORD **)g_pSortVersionDlls;
  v9 = 10LL;
  do
  {
    if ( *v8 )
    {
      LOBYTE(v5) = CleanupSortVersionDllTableEntry(*v8);
      *v8 = 0LL;
    }
    ++v8;
    --v9;
  }
  while ( v9 );
  return v5;
}
