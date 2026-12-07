/*
 * XREFs of NtfsContinueIndexEnumeration
 * Callers:
 *     NtfsQueryDirectory
 * Callees:
 *     FindNextIndexEntry2
 *     memmove
 *     NtfsGetQueryFileName
 *     NtfsRestartIndexEnumeration
 *     TxfFilterDirectoryQuery
 */

__int64 __fastcall NtfsContinueIndexEnumeration(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, __int64 a6)
{
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 QueryFileName; // rax
  char v14; // dl
  int NextIndexEntry2; // eax
  int restarted; // esi
  unsigned __int16 *v17; // rdx
  unsigned __int16 *v18; // rcx
  void *v19; // rcx
  __int64 v20; // rax
  ULONG NextFlag; // edx
  char v22; // r8
  char v23; // r9
  bool v24; // di
  __int64 v26; // rax
  _BYTE v27[11]; // [rsp+61h] [rbp-57h] BYREF
  __int64 v28; // [rsp+70h] [rbp-48h] BYREF

  v28 = 0LL;
  *(_QWORD *)&v27[3] = 3221226021LL;
  v27[0] = 0;
  v10 = *(_QWORD *)(a2 + 168);
  if ( !v10 || !*(_WORD *)(v10 + 8) )
  {
    return 3221226021LL;
  }
  v11 = *(_QWORD *)(a2 + 136);
  *(_DWORD *)&v27[7] = 0;
  while ( 1 )
  {
    v27[1] = 0;
    if ( a4 )
    {
      v12 = *(_QWORD *)(a2 + 80);
      if ( v12 )
      {
        a4 = *(_BYTE *)(v12 + 48);
        v27[1] = *(_BYTE *)(v12 + 49);
      }
    }
    *(_DWORD *)&v27[3] = -1073741275;
    v27[0] = 1;
    QueryFileName = NtfsGetQueryFileName(a2);
    NextIndexEntry2 = FindNextIndexEntry2((_LIST_ENTRY *)a1, a3, QueryFileName, v11, v14, (__int64 *)v27);
    restarted = NextIndexEntry2;
    *(_DWORD *)&v27[3] = NextIndexEntry2;
    if ( NextIndexEntry2 == -1073741536 )
    {
      break;
    }
    if ( NextIndexEntry2 < 0 && v27[0] )
    {
      restarted = NtfsRestartIndexEnumeration(
                    (_LIST_ENTRY *)a1,
                    a2,
                    a3,
                    *(_QWORD *)(a2 + 168) + 16LL,
                    0,
                    a4,
                    a5,
                    0LL,
                    a6);
      *(_DWORD *)&v27[3] = restarted;
      break;
    }
    v17 = 0LL;
    v28 = 0LL;
    if ( NextIndexEntry2 >= 0 )
    {
      v17 = *(unsigned __int16 **)(*(_QWORD *)(v11 + 304) + 24LL);
      v28 = (__int64)v17;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
      v20 = NtfsGetQueryFileName(a2);
      v24 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 392),
              *(_QWORD *)(a3 + 528),
              a2,
              v20,
              v22,
              v23,
              NextFlag,
              (__int64 **)&v28,
              &v27[7],
              a6);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
      restarted = 0;
      if ( !v24 )
      {
        restarted = -1073741275;
      }
      *(_DWORD *)&v27[3] = restarted;
      v17 = (unsigned __int16 *)v28;
    }
    a4 = 1;
    if ( !*(_DWORD *)&v27[7] )
    {
      if ( restarted >= 0 )
      {
        if ( *(_DWORD *)(a2 + 160) < (unsigned int)v17[4] )
        {
          v19 = *(void **)(a2 + 168);
          if ( v19 )
          {
            ExFreePoolWithTag(v19, 0);
            *(_QWORD *)(a2 + 168) = 0LL;
            *(_DWORD *)(a2 + 160) = 0;
            v17 = (unsigned __int16 *)v28;
          }
          *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v17[4] + 16LL, 'IFtN');
          v17 = (unsigned __int16 *)v28;
          *(_DWORD *)(a2 + 160) = *(unsigned __int16 *)(v28 + 8) + 16;
        }
        v18 = *(unsigned __int16 **)(a2 + 168);
        if ( v17 != v18 )
        {
          memmove(v18, v17, v17[4]);
          *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
        }
        *a5 = *(_QWORD *)(a2 + 168);
      }
      break;
    }
  }
  if ( restarted < 0 )
  {
    v26 = *(_QWORD *)(a2 + 168);
    if ( v26 )
    {
      *(_WORD *)(v26 + 8) = 0;
    }
  }
  return (unsigned int)restarted;
}
