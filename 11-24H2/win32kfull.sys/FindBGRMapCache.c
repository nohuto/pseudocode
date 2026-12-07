/*
 * XREFs of FindBGRMapCache
 * Callers:
 *     AAHalftoneBitmap
 *     CreateDyesColorMappingTable
 * Callees:
 *     memmove
 *     TrimBGRMapCache
 */

__int64 __fastcall FindBGRMapCache(__int64 a1, int a2)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  int v9; // esi
  _DWORD *v10; // rdi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int128 v14; // xmm6

  v4 = 0LL;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2) + 112);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v5 + 24));
  v8 = *(_QWORD *)(v5 + 48);
  if ( v8 )
  {
    v9 = *(_DWORD *)(v5 + 56);
    if ( v9 )
    {
      v10 = (_DWORD *)(v8 + 16LL * (v9 - 1));
      do
      {
        if ( v4 )
        {
          break;
        }
        if ( a1 == *(_QWORD *)v10 )
        {
          v11 = v10[2];
          v4 = a1;
          if ( v11 )
          {
            v12 = v11 - 1;
            v10[2] = v12;
            if ( !v12 )
            {
              ++*(_DWORD *)(v5 + 64);
            }
          }
        }
        else if ( v10[3] == a2 )
        {
          v7 = v10[2];
          v4 = *(_QWORD *)v10;
          v10[2] = v7 + 1;
          if ( !v7 )
          {
            --*(_DWORD *)(v5 + 64);
          }
          v13 = *(_DWORD *)(v5 + 56);
          if ( v9 < v13 )
          {
            v14 = *(_OWORD *)v10;
            memmove(v10, v10 + 4, 16LL * (v13 - v9));
            v7 = 2 * *(_DWORD *)(v5 + 56);
            *(_OWORD *)(*(_QWORD *)(v5 + 48) + 16LL * *(int *)(v5 + 56) - 16) = v14;
          }
        }
        v10 -= 4;
        --v9;
      }
      while ( v9 );
    }
  }
  if ( *(int *)(v5 + 56) > 5 && *(_DWORD *)(v5 + 64) )
  {
    TrimBGRMapCache(v7, v6);
  }
  EngReleaseSemaphore(*(HSEMAPHORE *)(v5 + 24));
  return v4;
}
