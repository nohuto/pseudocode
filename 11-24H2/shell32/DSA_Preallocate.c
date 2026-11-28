/*
 * XREFs of DSA_Preallocate @ 0x1800F0744
 * Callers:
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x1800F052C (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     DSA_SetItem @ 0x1800F06C0 (DSA_SetItem.c)
 *     ?Initialize@CItemKeyArray@@QEAAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z @ 0x1802D36DC (-Initialize@CItemKeyArray@@QEAAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall DSA_Preallocate(__int64 a1, int a2)
{
  unsigned int v2; // edi
  signed int v4; // esi
  unsigned int v5; // ecx
  unsigned int v7; // ecx
  unsigned __int64 v8; // rbx
  void *v9; // rbp
  HANDLE ProcessHeap; // rcx
  unsigned __int128 v11; // rax
  LPVOID v12; // rax
  unsigned int v13; // eax
  unsigned int v14; // esi

  v2 = 0;
  if ( a2 < 0 )
    return 0LL;
  v4 = a2 + *(_DWORD *)a1;
  if ( v4 < 0 )
    return 0LL;
  v5 = *(_DWORD *)(a1 + 16);
  if ( v4 <= v5 )
    return 1LL;
  v7 = *(_DWORD *)(a1 + 24) + v5;
  if ( v4 <= v7 )
    v4 = v7;
  if ( v4 <= 0 || v4 >= 0x7FFFFFFFu / *(_DWORD *)(a1 + 20) )
    return 0LL;
  v8 = *(unsigned int *)(a1 + 20);
  v9 = *(void **)(a1 + 8);
  ProcessHeap = GetProcessHeap();
  v11 = v8 * (unsigned __int128)(unsigned __int64)v4;
  if ( is_mul_ok(v8, v4) )
  {
    v12 = v9 ? HeapReAlloc(ProcessHeap, DWORD2(v11), v9, v8 * v4) : HeapAlloc(ProcessHeap, DWORD2(v11), v8 * v4);
    if ( v12 )
    {
      *(_QWORD *)(a1 + 8) = v12;
      v2 = 1;
      v13 = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 16) = v4;
      v14 = (unsigned int)v4 >> 2;
      if ( v13 <= v14 )
        v13 = v14;
      *(_DWORD *)(a1 + 24) = v13;
    }
  }
  return v2;
}
