/*
 * XREFs of CmpPrepareForSubtreeInvalidationWorker
 * Callers:
 *     <none>
 * Callees:
 *     CmpTryAcquireKcbIXLocks
 */

__int64 __fastcall CmpPrepareForSubtreeInvalidationWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v5; // ecx

  if ( (*(_DWORD *)(a2 + 24) & 4) != 0 || (*(_DWORD *)(a1 + 8) & 0x80u) == 0 )
  {
    v5 = CmpTryAcquireKcbIXLocks(a1, 1, a3, *(unsigned int **)(a2 + 16));
    result = 0LL;
    if ( v5 == -1073741267 )
    {
      ++*(_DWORD *)(a2 + 8);
    }
    else if ( v5 < 0 )
    {
      *(_DWORD *)a2 = v5;
      return 1LL;
    }
  }
  else
  {
    ++*(_DWORD *)(a2 + 4);
    return 0LL;
  }
  return result;
}
