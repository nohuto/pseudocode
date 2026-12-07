/*
 * XREFs of NtfsNavigateDownLcb
 * Callers:
 *     NtfsGetNextScb
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsNavigateDownLcb(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rcx
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rbx
  int v8; // eax

  v3 = *(_QWORD *)(a2 + 48);
  if ( (*(_DWORD *)(v3 + 4) & 1) == 0 )
  {
    if ( (*(_DWORD *)(v3 + 176) & 0x10000000) != 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) & 3) == 2 )
      {
        v5 = 0LL;
        while ( 1 )
        {
          v6 = *(_QWORD *)(a2 + 48);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
          if ( *(_QWORD *)(v6 + 48) != v6 + 48 )
          {
            while ( 1 )
            {
              if ( v5 )
              {
                v7 = *(_QWORD *)(v5 + 56);
                if ( v7 == v6 + 48 )
                {
                  break;
                }
              }
              else
              {
                v7 = *(_QWORD *)(v6 + 48);
              }
              v8 = *(_DWORD *)(v7 - 52);
              v5 = v7 - 56;
              if ( (v8 & 2) == 0 )
              {
                goto LABEL_15;
              }
            }
          }
          v5 = 0LL;
LABEL_15:
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
          if ( !v5 )
          {
            break;
          }
          if ( (*(_BYTE *)(*(_QWORD *)(v5 + 192) + 65LL) & 3) == 1 )
          {
            return 0LL;
          }
        }
      }
      return 1LL;
    }
    if ( !a3 || *(_DWORD *)(a2 + 188) )
    {
      return 1LL;
    }
  }
  return 0LL;
}
