/*
 * XREFs of NtfsContinueIndexEnumeration @ 0x140145C70
 * Callers:
 *     NtfsQueryDirectory @ 0x1401DF6A0 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsGetQueryFileName @ 0x140027430 (NtfsGetQueryFileName.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     TxfFilterDirectoryQuery @ 0x140143910 (TxfFilterDirectoryQuery.c)
 *     NtfsRestartIndexEnumeration @ 0x1401440C0 (NtfsRestartIndexEnumeration.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 */

__int64 __fastcall NtfsContinueIndexEnumeration(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, __int64 a6)
{
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // rax
  int v13; // edx
  int NextIndexEntry2; // eax
  int restarted; // esi
  unsigned __int16 *v16; // rdx
  unsigned __int16 *v17; // rcx
  void *v18; // rcx
  __int64 QueryFileName; // rax
  ULONG NextFlag; // edx
  char v21; // r8
  char v22; // r9
  bool v23; // di
  __int64 v25; // rax
  _BYTE v26[15]; // [rsp+61h] [rbp-57h] BYREF
  __int64 v27; // [rsp+70h] [rbp-48h] BYREF

  v27 = 0LL;
  *(_QWORD *)&v26[3] = 3221226021LL;
  v26[0] = 0;
  v10 = *(_QWORD *)(a2 + 168);
  if ( !v10 || !*(_WORD *)(v10 + 8) )
    return 3221226021LL;
  v11 = *(_QWORD *)(a2 + 136);
  *(_DWORD *)&v26[7] = 0;
  while ( 1 )
  {
    v26[1] = 0;
    if ( a4 )
    {
      v12 = *(_QWORD *)(a2 + 80);
      if ( v12 )
      {
        a4 = *(_BYTE *)(v12 + 48);
        v26[1] = *(_BYTE *)(v12 + 49);
      }
    }
    *(_DWORD *)&v26[3] = -1073741275;
    v26[0] = 1;
    NtfsGetQueryFileName(a2);
    NextIndexEntry2 = FindNextIndexEntry2(a1, a3, v13, (__int64)v26);
    restarted = NextIndexEntry2;
    *(_DWORD *)&v26[3] = NextIndexEntry2;
    if ( NextIndexEntry2 == -1073741536 )
      break;
    if ( NextIndexEntry2 < 0 && v26[0] )
    {
      restarted = NtfsRestartIndexEnumeration(a1, a2, a3, *(_QWORD *)(a2 + 168) + 16LL, 0, a4, a5, 0LL, a6);
      *(_DWORD *)&v26[3] = restarted;
      break;
    }
    v16 = 0LL;
    v27 = 0LL;
    if ( NextIndexEntry2 >= 0 )
    {
      v16 = *(unsigned __int16 **)(*(_QWORD *)(v11 + 304) + 24LL);
      v27 = (__int64)v16;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
      QueryFileName = NtfsGetQueryFileName(a2);
      v23 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 392),
              *(_QWORD *)(a3 + 528),
              a2,
              QueryFileName,
              v21,
              v22,
              NextFlag,
              (__int64 **)&v27,
              &v26[7],
              a6);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
      restarted = 0;
      if ( !v23 )
        restarted = -1073741275;
      *(_DWORD *)&v26[3] = restarted;
      v16 = (unsigned __int16 *)v27;
    }
    a4 = 1;
    if ( !*(_DWORD *)&v26[7] )
    {
      if ( restarted >= 0 )
      {
        if ( *(_DWORD *)(a2 + 160) < (unsigned int)v16[4] )
        {
          v18 = *(void **)(a2 + 168);
          if ( v18 )
          {
            ExFreePoolWithTag(v18, 0);
            *(_QWORD *)(a2 + 168) = 0LL;
            *(_DWORD *)(a2 + 160) = 0;
            v16 = (unsigned __int16 *)v27;
          }
          *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v16[4] + 16LL, 0x4946744Eu);
          v16 = (unsigned __int16 *)v27;
          *(_DWORD *)(a2 + 160) = *(unsigned __int16 *)(v27 + 8) + 16;
        }
        v17 = *(unsigned __int16 **)(a2 + 168);
        if ( v16 != v17 )
        {
          memmove(v17, v16, v16[4]);
          *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
        }
        *a5 = *(_QWORD *)(a2 + 168);
      }
      break;
    }
  }
  if ( restarted < 0 )
  {
    v25 = *(_QWORD *)(a2 + 168);
    if ( v25 )
      *(_WORD *)(v25 + 8) = 0;
  }
  return (unsigned int)restarted;
}
