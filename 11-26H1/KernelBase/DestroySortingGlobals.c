/*
 * XREFs of DestroySortingGlobals @ 0x180108024
 * Callers:
 *     BaseNlsDllInitialize @ 0x1800629F8 (BaseNlsDllInitialize.c)
 * Callees:
 *     GetSortVersionDllTableEntry @ 0x180022F5C (GetSortVersionDllTableEntry.c)
 *     CleanupSortVersionDllTableEntry @ 0x18009058C (CleanupSortVersionDllTableEntry.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char DestroySortingGlobals()
{
  __int64 v0; // rdx
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 i; // r8
  __int64 v5; // rcx
  _QWORD *v6; // rcx
  __int64 SortVersionDllTableEntry; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+24h] [rbp-24h]
  int v11; // [rsp+28h] [rbp-20h]
  __int128 v12; // [rsp+2Ch] [rbp-1Ch]
  int v13; // [rsp+3Ch] [rbp-Ch]

  v0 = 0LL;
  v1 = 0LL;
  v13 = 0;
  v2 = 0LL;
  v12 = 0LL;
  do
  {
    v3 = g_pSortHash[v2];
    g_pSortHash[v2] = 0LL;
    if ( v3 )
    {
      if ( v1 )
        *(_QWORD *)(v0 + 8) = v3;
      else
        v1 = v3;
      while ( *(_QWORD *)(v3 + 8) )
        v3 = *(_QWORD *)(v3 + 8);
      v0 = v3;
    }
    ++v2;
  }
  while ( v2 != 128 );
  for ( i = 0LL; i != 128; ++i )
  {
    v5 = g_pSortGuidHash[i];
    g_pSortGuidHash[i] = 0LL;
    if ( v5 )
    {
      v3 = v5;
      if ( v1 )
        v3 = v1;
      v1 = v3;
      do
      {
        if ( !*(_QWORD *)(v5 + 8) && v5 != v0 )
        {
          if ( v0 )
            *(_QWORD *)(v0 + 8) = v5;
          v0 = v5;
        }
        v5 = *(_QWORD *)(v5 + 192);
      }
      while ( v5 );
    }
  }
  while ( v1 )
  {
    v10 = *(_DWORD *)(v1 + 216);
    v11 = v10;
    v9 = 32;
    SortVersionDllTableEntry = GetSortVersionDllTableEntry((__int64)&v9);
    LOBYTE(v3) = (*(__int64 (__fastcall **)(__int64))(SortVersionDllTableEntry + 24))(v1);
    v1 = *(_QWORD *)(v1 + 8);
  }
  do
  {
    v6 = (_QWORD *)g_pSortVersionDlls[v1];
    if ( v6 )
    {
      LOBYTE(v3) = CleanupSortVersionDllTableEntry(v6);
      g_pSortVersionDlls[v1] = 0LL;
    }
    ++v1;
  }
  while ( v1 != 10 );
  return v3;
}
