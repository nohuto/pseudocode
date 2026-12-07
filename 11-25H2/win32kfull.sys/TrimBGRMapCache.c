/*
 * XREFs of TrimBGRMapCache
 * Callers:
 *     AddBGRMapCache
 *     FindBGRMapCache
 * Callees:
 *     memmove
 */

__int64 TrimBGRMapCache()
{
  unsigned int v0; // esi
  __int64 v1; // rbx
  unsigned __int64 v2; // rdi
  _OWORD *v3; // rbp
  unsigned int v4; // r14d
  int v5; // r8d

  v0 = 0;
  v1 = *(_QWORD *)(W32GetSessionState() + 112);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v1 + 24));
  if ( *(int *)(v1 + 56) > 5 && *(_DWORD *)(v1 + 64) )
  {
    v2 = *(_QWORD *)(v1 + 48);
    v0 = *(_DWORD *)(v1 + 56);
    v3 = (_OWORD *)v2;
    v4 = v0;
    do
    {
      --v4;
      if ( *(int *)(v1 + 56) <= 5 )
      {
        break;
      }
      if ( *(_DWORD *)(v2 + 8) )
      {
        if ( v3 != (_OWORD *)v2 )
        {
          *v3 = *(_OWORD *)v2;
        }
        ++v3;
      }
      else
      {
        EngFreeMem(*(PVOID *)v2);
        --*(_DWORD *)(v1 + 56);
        --*(_DWORD *)(v1 + 64);
      }
      v2 += 16LL;
    }
    while ( v4 );
    if ( v0 != *(_DWORD *)(v1 + 56) )
    {
      if ( v2 > (unsigned __int64)v3 )
      {
        v5 = *(_DWORD *)(v1 + 48) + 16 * v0 - v2;
        if ( v5 > 0 )
        {
          memmove(v3, (const void *)v2, v5);
        }
      }
      v0 -= *(_DWORD *)(v1 + 56);
    }
  }
  EngReleaseSemaphore(*(HSEMAPHORE *)(v1 + 24));
  return v0;
}
