/*
 * XREFs of AddBGRMapCache
 * Callers:
 *     CreateDyesColorMappingTable
 * Callees:
 *     memmove
 *     TrimBGRMapCache
 */

__int64 __fastcall AddBGRMapCache(__int64 a1, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  int v6; // edx
  int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // esi
  unsigned __int64 v10; // rdx
  PVOID v11; // rax
  PVOID v12; // rbp
  const void *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax

  v4 = 1;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2) + 112);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v5 + 24));
  if ( *(int *)(v5 + 56) > 5 && *(_DWORD *)(v5 + 64) )
  {
    TrimBGRMapCache(v7, v6);
  }
  v8 = *(_DWORD *)(v5 + 60);
  if ( *(_DWORD *)(v5 + 56) >= (signed int)v8 )
  {
    v9 = v8 + 10;
    if ( v8 + 10 >= v8 )
    {
      v10 = 16LL * v9;
      if ( v10 <= 0xFFFFFFFF )
      {
        v11 = EngAllocMem(1u, v10, 0x30365448u);
        v12 = v11;
        if ( v11 )
        {
          v13 = *(const void **)(v5 + 48);
          if ( v13 )
          {
            memmove(v11, v13, 16LL * *(int *)(v5 + 56));
            EngFreeMem(*(PVOID *)(v5 + 48));
          }
          *(_QWORD *)(v5 + 48) = v12;
          *(_DWORD *)(v5 + 60) = v9;
        }
      }
    }
  }
  v14 = *(_QWORD *)(v5 + 48);
  if ( v14 && (v15 = *(int *)(v5 + 56), (int)v15 < *(_DWORD *)(v5 + 60)) )
  {
    v16 = 2 * v15;
    *(_QWORD *)(v14 + 8 * v16) = a1;
    *(_DWORD *)(v14 + 8 * v16 + 12) = a2;
    *(_DWORD *)(v14 + 8 * v16 + 8) = 1;
    ++*(_DWORD *)(v5 + 56);
  }
  else
  {
    v4 = 0;
  }
  EngReleaseSemaphore(*(HSEMAPHORE *)(v5 + 24));
  return v4;
}
