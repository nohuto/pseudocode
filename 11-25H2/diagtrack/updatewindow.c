/*
 * XREFs of updatewindow @ 0x1801267E4
 * Callers:
 *     inflate @ 0x18011DBDC (inflate.c)
 * Callees:
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall updatewindow(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rbp
  char *v6; // r9
  unsigned int v7; // edi
  __int64 v8; // rcx
  unsigned int v9; // edi
  unsigned int v10; // ebp
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v15; // rax
  int v16; // ecx

  v3 = *(_QWORD *)(a1 + 40);
  v5 = a3;
  v6 = *(char **)(v3 + 64);
  if ( v6
    || (v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 48))(
                *(_QWORD *)(a1 + 64),
                (unsigned int)((1 << *(_DWORD *)(v3 + 48)) + 16),
                1LL),
        *(_QWORD *)(v3 + 64) = v15,
        (v6 = (char *)v15) != 0LL) )
  {
    v7 = *(_DWORD *)(v3 + 52);
    if ( !v7 )
    {
      v16 = *(_DWORD *)(v3 + 48);
      *(_DWORD *)(v3 + 60) = 0;
      v7 = 1 << v16;
      *(_QWORD *)(v3 + 52) = (unsigned int)(1 << v16);
    }
    if ( (unsigned int)v5 >= v7 )
    {
      memcpy_0(v6, (const void *)(a2 - v7), v7);
      *(_DWORD *)(v3 + 60) = 0;
    }
    else
    {
      v8 = *(unsigned int *)(v3 + 60);
      v9 = v7 - v8;
      if ( v9 > (unsigned int)v5 )
        v9 = v5;
      memcpy_0(&v6[v8], (const void *)(a2 - v5), v9);
      v10 = v5 - v9;
      if ( !v10 )
      {
        *(_DWORD *)(v3 + 60) += v9;
        v11 = *(_DWORD *)(v3 + 52);
        if ( *(_DWORD *)(v3 + 60) == v11 )
          *(_DWORD *)(v3 + 60) = 0;
        v12 = *(_DWORD *)(v3 + 56);
        if ( v12 >= v11 )
          return 0LL;
        v13 = v9 + v12;
LABEL_12:
        *(_DWORD *)(v3 + 56) = v13;
        return 0LL;
      }
      memcpy_0(*(void **)(v3 + 64), (const void *)(a2 - v10), v10);
      *(_DWORD *)(v3 + 60) = v10;
    }
    v13 = *(_DWORD *)(v3 + 52);
    goto LABEL_12;
  }
  return 1LL;
}
