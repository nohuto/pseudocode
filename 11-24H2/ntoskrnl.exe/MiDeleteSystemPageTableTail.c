/*
 * XREFs of MiDeleteSystemPageTableTail
 * Callers:
 *     <none>
 * Callees:
 *     MiFlushTbList
 *     MiFreeUnmappedPageTables
 *     MiReleaseProcessorFlushList
 *     MiReturnSystemCharges
 */

__int64 __fastcall MiDeleteSystemPageTableTail(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+30h] [rbp-38h]
  __int128 v7; // [rsp+40h] [rbp-28h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 184);
  v5 = 0LL;
  v8 = 0LL;
  v3 = *(_QWORD *)(v1 + 32);
  v6 = 0LL;
  v7 = 0LL;
  if ( v3 )
  {
    MiFlushTbList(v3);
    MiReleaseProcessorFlushList();
    *(_QWORD *)(v1 + 32) = 0LL;
  }
  if ( *(_QWORD *)(v1 + 24) )
  {
    MiFreeUnmappedPageTables(v1 + 8, &v5);
    if ( *((_QWORD *)&v6 + 1) )
    {
      if ( qword_140E3DA18 )
      {
        MiReturnSystemCharges(
          *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 174LL)),
          *((unsigned __int64 *)&v6 + 1),
          *((_QWORD *)&v6 + 1) - *((_QWORD *)&v5 + 1),
          *(_DWORD *)v1);
      }
    }
  }
  return 0LL;
}
