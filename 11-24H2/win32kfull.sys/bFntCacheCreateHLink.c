/*
 * XREFs of bFntCacheCreateHLink
 * Callers:
 *     SearchFntCacheNewLink
 * Callees:
 *     <none>
 */

__int64 __fastcall bFntCacheCreateHLink(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 *v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edx
  __int64 v11; // rcx

  v4 = a1;
  v5 = *(__int64 **)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 96) + 19600LL);
  v6 = *v5;
  v7 = v4 % 0x3D;
  v8 = *(unsigned int *)(*v5 + 4 * v7 + 72);
  if ( (_DWORD)v8 == -1 )
  {
    *(_DWORD *)(v6 + 4 * v7 + 72) = *((_DWORD *)v5 + 2);
  }
  else
  {
    v9 = *(_DWORD *)(v6 + 16);
    if ( (unsigned int)v8 > v9 )
    {
      return 0LL;
    }
    while ( 1 )
    {
      v11 = v6 + 80 * (v8 + 4);
      v8 = *(unsigned int *)(v11 + 8);
      if ( (_DWORD)v8 == -1 )
      {
        break;
      }
      if ( (unsigned int)v8 > v9 )
      {
        *((_DWORD *)v5 + 4) |= 2u;
        return 0LL;
      }
    }
    *(_DWORD *)(v11 + 8) = *((_DWORD *)v5 + 2);
  }
  return 1LL;
}
