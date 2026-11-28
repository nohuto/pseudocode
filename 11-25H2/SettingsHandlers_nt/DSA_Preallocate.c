/*
 * XREFs of DSA_Preallocate @ 0x18028D498
 * Callers:
 *     DSA_InsertItem @ 0x18028D410 (DSA_InsertItem.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z @ 0x18028CD58 (--$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z.c)
 */

__int64 __fastcall DSA_Preallocate(__int64 a1)
{
  unsigned int v1; // ebp
  signed int v2; // edi
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // r14d
  __int64 v7; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v9; // ecx
  __int64 v10; // rax
  unsigned int v11; // edi
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v2 = *(_DWORD *)a1 + 1;
  if ( v2 < 0 )
    return 0LL;
  v4 = *(_DWORD *)(a1 + 16);
  if ( v2 <= v4 )
    return 1LL;
  v5 = *(_DWORD *)(a1 + 24) + v4;
  if ( v2 <= v5 )
    v2 = v5;
  if ( v2 <= 0 )
    return 0LL;
  v6 = *(_DWORD *)(a1 + 20);
  if ( v2 >= 0x7FFFFFFF / v6 )
    return 0LL;
  v7 = *(_QWORD *)(a1 + 8);
  v13 = 0LL;
  ProcessHeap = GetProcessHeap();
  if ( (int)CCv6s_HeapReallocArray<void>((__int64)ProcessHeap, (__int64)&v13, v7, v6, v2, &v13) >= 0 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    v1 = 1;
    v10 = v13;
    *(_DWORD *)(a1 + 16) = v2;
    v11 = (unsigned int)v2 >> 2;
    *(_QWORD *)(a1 + 8) = v10;
    if ( v9 <= v11 )
      v9 = v11;
    *(_DWORD *)(a1 + 24) = v9;
  }
  return v1;
}
